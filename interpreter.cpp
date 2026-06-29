#include <iostream>
#include <cmath>
#include <map>
#include <sstream>
#include <cctype>
using namespace std;

map<string, double> symbolTable;
string expression;
size_t pos = 0;

// Forward declarations
double expr();
double term();
double power();
double factor();

// Utility Functions
void error(const string &msg)
{
    cerr << "\033[1;31mError: " << msg << "\033[0m" << endl;
}

void skipWhitespace()
{
    while (pos < expression.length() && isspace(expression[pos]))
        pos++;
}

bool match(char expected)
{
    skipWhitespace();
    if (pos < expression.length() && expression[pos] == expected)
    {
        pos++;
        return true;
    }
    return false;
}

// Parsing Functions
// Handles addition and subtraction
double expr()
{
    double result = term();
    while (true)
    {
        if (match('+'))
            result += term();
        else if (match('-'))
            result -= term();
        else
            break;
    }
    return result;
}

// Handles multiplication, division, and modulus
double term()
{
    double result = power();
    while (true)
    {
        if (match('*'))
            result *= power();
        else if (match('/'))
        {
            double divisor = power();
            if (divisor == 0)
                error("Division by zero");
            result /= divisor;
        }
        else
            break;
    }
    return result;
}

// Handles exponentiation
double power()
{
    double result = factor();
    if (match('^'))
        result = pow(result, power());
    return result;
}

// Handles numbers, variables, and functions
double factor()
{
    skipWhitespace();
    if (match('('))
    {
        double result = expr();
        if (!match(')'))
            error("Unmatched parentheses");
        return result;
    }

    if (isalpha(expression[pos]))
    {
        string name;
        while (pos < expression.length() && (isalnum(expression[pos]) || expression[pos] == '_'))
        {
            name += expression[pos++];
        }

        if (match('('))
        {
            double value = expr();
            if (!match(')'))
                error("Unmatched parentheses");

            if (name == "sin")
                return sin(value);
            if (name == "cos")
                return cos(value);
            if (name == "tan")
                return tan(value);
            if (name == "log")
                return log(value);
            if (name == "exp")
                return exp(value);
            if (name == "sqrt")
                return sqrt(value);
            error("Unknown function: " + name);
        }

        if (symbolTable.count(name))
            return symbolTable[name];
        error("Undefined variable: " + name);
    }

    if (isdigit(expression[pos]) || expression[pos] == '.')
    {
        double number;
        size_t start = pos;
        while (pos < expression.length() && (isdigit(expression[pos]) || expression[pos] == '.'))
            pos++;
        if (pos < expression.length() && (expression[pos] == 'e' || expression[pos] == 'E'))
        {
            pos++; // Skip 'e'
            if (expression[pos] == '+' || expression[pos] == '-')
                pos++; // Skip sign
            while (pos < expression.length() && isdigit(expression[pos]))
                pos++;
        }
        number = stod(expression.substr(start, pos - start));
        return number;
    }

    error("Unexpected character");
    return 0;
}

void showIntro()
{
    cout << "\033[1;34mMath Expression Interpreter\033[0m" << endl;
    cout << "Type expressions like: \033[1;32m2^3 + sqrt(16), sin(3.14/2), x = 5 + 2\033[0m" << endl;
    cout << "Supported functions: sin, cos, tan, log, exp, sqrt" << endl;
    cout << "Type \033[1;31mexit\033[0m to quit." << endl;
    cout << "----------------------------------------------------\n";
}

int main()
{
    showIntro();
    while (true)
    {
        cout << "\033[1;33m>> \033[0m";
        getline(cin, expression);
        if (expression == "exit")
            break;

        pos = 0;
        try
        {
            if (expression.find('=') != string::npos)
            {
                size_t eqPos = expression.find('=');
                string varName = expression.substr(0, eqPos);
                expression = expression.substr(eqPos + 1);
                pos = 0;
                double value = expr();
                symbolTable[varName] = value;
                cout << "\033[1;32m" << varName << " = " << value << "\033[0m" << endl;
            }
            else
            {
                double result = expr();
                cout << "\033[1;32mResult: " << result << "\033[0m" << endl;
            }
        }
        catch (const exception &e)
        {
            error(e.what());
        }
    }
    return 0;
}
