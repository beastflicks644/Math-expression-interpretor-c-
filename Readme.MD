# Math Expression Interpreter in C++

This C++ program allows users to input and evaluate complex mathematical expressions, supporting variables, functions, and standard mathematical operations. It's designed to be interactive, informative, and user-friendly with a colorful command-line interface.

## Features ✅

* **Complex Mathematical Expressions**
    * Example Usage:
       
        2^3 + sqrt(16)
        sin(3.14/2)
        x = 5 + 2
        
    * Supports standard operators:
        * Addition (+)
        * Subtraction (-)
        * Multiplication (*)
        * Division (/)
        * Modulo (%)
        * Exponentiation (^)

* **Advanced Math Functions**
    * Trigonometric Functions: sin(), cos(), tan()
    * Logarithmic and Exponential Functions: log(), exp()
    * Square Root: sqrt()
    * Example:
       
        sin(3.14/2) → Result: 0.999999
        log(exp(1)) → Result: 1
        

* **Variables and Assignments**
    * Assign values to variables:
       
        x = 2^3 + sqrt(16)
        
    * Use variables in further expressions:
       
        y = x + 10
        

* **Order of Operations**
    * Follows the standard mathematical order of operations:
        * Parentheses ()
        * Exponents ^
        * Multiplication/Division \*, /, %
        * Addition/Subtraction +, -

* **Scientific Notation Support**
    * Handles inputs like 1.2e3, which means 1.2 × 10^3.

* **Error Handling and Flexibility**
    * Color-coded error messages for:
        * Unmatched parentheses
        * Division by zero
        * Undefined variables
    * Case insensitive: SIN, sin, and Sin all work.
    * Example Usage
       
        Enhanced Interpreter (Type 'exit' to quit)
        x = 2^3 + sqrt(16)
        x = 12
        y = x + 10
        y = 22
        sin(3.14/2)
        Result: 0.999999
        exit
        

## How It Works

1.  **Introduction and User Interaction**
    * Displays an introduction with examples.
    * To exit, type `exit`.

2.  **Input Handling**
    * Checks if input is an assignment (e.g., `x = 5 + 2`).
        * If yes:
            * Evaluates the expression.
            * Stores the result in a symbol table (map).
        * If not an assignment:
            * Directly evaluates the mathematical expression.

3.  **Parsing and Evaluation**
    * Uses Recursive Descent Parsing with the following rules:
        * `expr()` – Handles addition and subtraction (+, -).
        * `term()` – Handles multiplication, division, and modulo (\*, /, %).
        * `power()` – Handles exponentiation (^).
        * `factor()` – Handles:
            * Numbers
            * Variables
            * Functions like sin(), cos(), sqrt().

4.  **Variable Storage**
    * Stores variables in a symbol table using a map.
    * Example:
       
        x = 10
        y = x + 5 → y = 15
        

## Getting Started

### Prerequisites

* C++ Compiler (e.g., g++)
* VSCode (or any other C++ compatible IDE)

### Installation

1.  Clone the repository:
    
    git clone [https://github.com/ezanand/math-expression-interpreter.git](https://github.com/ezanand/math-expression-interpreter.git)
    cd math-expression-interpreter
    

2.  Compile the code:
    
    g++ interpreter.cpp -o interpreter -std=c++11 -lm
    

3.  Run the program:
    
    ./interpreter
    

### Running in VSCode

1.  Open the project folder in VSCode.
2.  Make sure you have the C++ Extension installed.
3.  Use the terminal to compile and run the program:
    
    g++ interpreter.cpp -o interpreter -std=c++11 -lm && ./interpreter
    

## Technologies Used

* C++ – Core programming language.
* Standard Library (`iostream`, `string`, `map`, `cmath`) for:
    * Mathematical functions
    * Error handling
    * String manipulation

## Contributing

Contributions are welcome! Here's how:

1.  Fork the repository.
2.  Create a new branch:
    
    git checkout -b feature-branch
    
3.  Make your changes and commit:
    
    git commit -m "Add some feature"
    
4.  Push to the branch:
    
    git push origin feature-branch
    
5.  Create a Pull Request.

## License

This project is licensed under the MIT License - see the `LICENSE` file for details.

## To-Do and Future Improvements

* Add more mathematical functions (e.g., hyperbolic functions).
* Implement support for complex numbers.
* Enhance the error handling system.
* Improve performance with optimizations in parsing.

## Acknowledgments

Inspired by various math interpreters and compilers.

Special thanks to online C++ communities for guidance and support.