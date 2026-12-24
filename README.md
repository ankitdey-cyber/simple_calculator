# Simple Calculator

A C++ console calculator that does +, −, ×, ÷ and % on two numbers, rejects bad input and division by zero, and has comments explaining each part.

## Features

- Addition, subtraction, multiplication, division and remainder (`%`, works on decimals too)
- Asks again when you type something that isn't a number or a valid operator
- Shows a clear error for division or remainder by zero
- Lets you do several calculations in a row

## Technologies Used

- **Language:** C++ (C++11 or later)
- **Standard libraries:** `<iostream>`, `<limits>`, `<cmath>`, `<iomanip>`
- **Compiler:** g++ (MinGW on Windows, GCC on Linux) or any standard C++ compiler

## Setup Instructions

1. **Install a C++ compiler** (if you don't have one):
   - Windows: install [MinGW-w64](https://www.mingw-w64.org/) and add its `bin` folder to your PATH
   - Linux: `sudo apt install g++`
   - macOS: `xcode-select --install`

2. **Clone the repository:**
   ```bash
   git clone https://github.com/ankitdey-cyber/simple_calculator.git
   cd simple_calculator
   ```

3. **Compile:**
   ```bash
   g++ -Wall -o calculator calculator.cpp
   ```

4. **Run:**
   - Windows: `.\calculator.exe`
   - Linux / macOS: `./calculator`

## Example

```
==============================
       Simple Calculator
==============================
Enter the first number:  10
Enter an operator (+, -, *, /, %): /
Enter the second number: 0

Error: Division by zero is not allowed.

Do another calculation? (y/n): y

Enter the first number:  7.5
Enter an operator (+, -, *, /, %): *
Enter the second number: 2

Result: 7.5 * 2 = 15

Do another calculation? (y/n): n

Goodbye!
```

## GitHub Repository

https://github.com/ankitdey-cyber/simple_calculator
