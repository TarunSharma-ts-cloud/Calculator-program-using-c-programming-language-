# Calculator in C

A simple command-line calculator written in **C** that performs basic arithmetic operations using the `switch` statement. The program takes two integer inputs from the user and performs the selected mathematical operation.

## Features

* Addition (`+`)
* Subtraction (`-`)
* Multiplication (`*`)
* Division (`/`)
* Modulus (`%`)
* Invalid operator handling

## Technologies Used

* C Programming Language
* Standard C Library (`stdio.h`)

## How It Works

1. The program prompts the user to enter two integer values.
2. The user selects an arithmetic operator:

   * `+`
   * `-`
   * `*`
   * `/`
   * `%`
3. The program uses a `switch` statement to perform the selected operation.
4. The result is displayed on the console.

## Example

```text
Enter the first number: 10
Enter the second number: 5
Enter an operator: (+,-,*,/,%) *

Multiplication of two numbers is: 50
```

## Compilation and Execution

Compile the program using GCC:

```bash
gcc calculator.c -o calculator
```

Run the executable:

```bash
./calculator
```

## Project Structure

```text
calculator.c    # Source code for the calculator program
```

## Learning Concepts

This project demonstrates:

* User input using `scanf()`
* Output using `printf()`
* `switch` statement
* Arithmetic operators
* Basic program flow in C

## Limitations

* Works only with integer values.
* Does not check for division by zero.

This project is open-source and available for learning and educational purposes.
