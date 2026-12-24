// Simple Calculator
// A console program that performs basic arithmetic operations
// (+, -, *, /, %) on two numbers, with input validation.

#include <iostream>  // for std::cin and std::cout
#include <limits>    // for std::numeric_limits (used to clear bad input)
#include <cmath>     // for std::fmod (remainder of decimal numbers)
#include <iomanip>   // for std::setprecision

using namespace std;

// Reads a number from the user.
// Keeps asking until the user enters a valid number.
double readNumber(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            return value;  // valid number entered
        }
        // Input was not a number: reset the error state and
        // throw away the rest of the bad line, then ask again.
        cout << "  Invalid input. Please enter a number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Reads an operator from the user.
// Keeps asking until it is one of + - * / %
char readOperator() {
    char op;
    while (true) {
        cout << "Enter an operator (+, -, *, /, %): ";
        cin >> op;
        if (op == '+' || op == '-' || op == '*' || op == '/' || op == '%') {
            return op;
        }
        cout << "  Invalid operator. Please try again.\n";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Performs the calculation.
// Returns true on success and stores the answer in 'result'.
// Returns false if the operation is not allowed (division by zero).
bool calculate(double a, double b, char op, double& result) {
    switch (op) {
        case '+':
            result = a + b;
            return true;
        case '-':
            result = a - b;
            return true;
        case '*':
            result = a * b;
            return true;
        case '/':
            if (b == 0) return false;  // cannot divide by zero
            result = a / b;
            return true;
        case '%':
            if (b == 0) return false;  // remainder by zero is undefined
            result = fmod(a, b);
            return true;
    }
    return false;  // never reached: readOperator only allows valid operators
}

int main() {
    cout << "==============================\n";
    cout << "       Simple Calculator      \n";
    cout << "==============================\n";

    char again = 'y';

    // Main loop: lets the user do several calculations in a row.
    while (again == 'y' || again == 'Y') {
        // 1. Get input
        double first  = readNumber("Enter the first number:  ");
        char   op     = readOperator();
        double second = readNumber("Enter the second number: ");

        // 2. Calculate and display the result
        double result;
        if (calculate(first, second, op, result)) {
            cout << setprecision(10)
                 << "\nResult: " << first << " " << op << " " << second
                 << " = " << result << "\n\n";
        } else {
            cout << "\nError: Division by zero is not allowed.\n\n";
        }

        // 3. Ask whether to continue
        cout << "Do another calculation? (y/n): ";
        cin >> again;
        cout << "\n";
    }

    cout << "Goodbye!\n";
    return 0;
}
