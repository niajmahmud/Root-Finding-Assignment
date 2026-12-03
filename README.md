# Numerical Methods Assignment

## Overview
This project implements three numerical methods in C++ to find approximate roots of nonlinear equations.

The methods used are:
1. **Bisection Method**
2. **False Position Method**
3. **Newton-Raphson Method**

## Problems
The program solves the following equations:

- **Problem 1:** \(x^3-x-2=0\)
- **Problem 2:** \(x^2-4x-10=0\)
- **Problem 3:** \(x^3-2x-5=0\)

## Program Features
- Implements each numerical method separately.
- Uses the initial intervals and guesses specified in the assignment.
- Uses a tolerance of \(10^{-6}\).
- Displays iteration numbers and root approximations.
- Displays function values at each iteration.
- Displays updated intervals for Bisection and False Position.
- Displays current and next approximations for Newton-Raphson.
- Shows the final approximate root, error estimate, and number of iterations.

## Requirements
- C++ compiler (G++, MinGW, or equivalent).
- C++ development environment.

## How to Compile and Run

Compile the program using:

```bash
g++ main.cpp -o numerical_methods
```

Run the program:

```bash
./numerical_methods
```

On Windows, run:

```bash
numerical_methods.exe
```

## Notes
- Bisection and False Position require an interval with a sign change.
- For Problem 2, the interval [4, 5] does not contain a sign change, so these two methods cannot be applied to that interval.
- Newton-Raphson uses the initial guesses specified in the assignment.
- Some methods may reach the maximum iteration limit before meeting the required tolerance.

## Author
Numerical Methods Assignment — C++ Implementation
