# Quadratic Equation Solver (C)

A mathematical utility program that calculates the roots of a quadratic equation in the form $ax^2 + bx + c = 0$. The program intelligently determines the nature of the roots (real, equal, or complex) based on the coefficients provided by the user.

## 🧮 How it Works

The program uses the **Discriminant Method** ($D = b^2 - 4ac$) to solve the equation:

* **Case 1: $D > 0$** – The program calculates two distinct real roots using the quadratic formula.
* **Case 2: $D = 0$** – The program calculates a single "repeated" real root.
* **Case 3: $D < 0$** – The program handles complex numbers, splitting the result into real and imaginary parts ($a + bi$).

## 🚀 Features

* **Mathematical Accuracy:** Uses the `sqrt()` function from `math.h` for precise calculations.
* **Complex Number Support:** Unlike basic solvers, this version handles negative discriminants and displays complex roots in standard mathematical notation.
* **Formatted Output:** Results are rounded to one decimal place for clean, readable output.

## 🛠️ Technical Overview

* **Language:** C.
* **Libraries:** `stdio.h` for I/O and `math.h` for square root functions.
* **Data Types:** Uses `int` for input coefficients and `float` for high-precision root calculations.

## 📋 How to Run

1.  **Compile the code:**
    (Note: On some systems, you must link the math library using `-lm`)
    ```bash
    gcc main.c -o solver -lm
    ```
2.  **Run the executable:**
    ```bash
    ./solver
    ```

## 📝 Example Output

```text
Enter values for a, b and c: 1 -5 6
Two real roots: x1 = 3.0 and x2 = 2.0

Enter values for a, b and c: 1 2 5
Complex roots: x1 = -1.0 + 2.0i and x2 = -1.0 - 2.0i
