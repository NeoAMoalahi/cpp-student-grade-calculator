# Student Grade Calculator

A beginner-friendly C++ console application that calculates a student's total marks, average mark, percentage, and grade for three tests.

This project was created to practise fundamental C++ concepts, including user input, variables, arithmetic operations, conditional statements, and input validation.

## Features

- Accepts a student's name.
- Accepts marks for three tests, each out of 100.
- Checks that each mark is between 0 and 100.
- Calculates the total marks out of 300.
- Calculates the average mark and percentage.
- Assigns a grade based on the student's percentage.
- Displays the results in a formatted report.

## Grade Scale

| Percentage | Grade |
|---|---|
| 90–100% | A+ |
| 80–89% | A |
| 70–79% | B |
| 60–69% | C |
| 50–59% | D |
| 40–49% | E |
| Below 40% | FAIL |

## Example Output

```text
=============================================================
Name of student is : Alex
=============================================================
First test mark : 76/100
Second test mark : 82/100
Third test mark : 69/100
=============================================================
Total mark is : 227/300
Test average mark : 75.67
Average percentage : 75.67%
=============================================================
Grade : B
```

## Concepts Practised

- Variables and data types
- `cin`, `cout`, and `getline()`
- Arithmetic calculations
- `if` and `else if` statements
- Logical operators (`||` and `&&`)
- Input validation
- Output formatting with `iomanip`, `fixed`, and `setprecision()`

## How to Run

1. Download or clone this repository.
2. Open the `.cpp` file in a C++ IDE or editor.
3. Compile the program using a C++ compiler.
4. Run the program and enter the student's name and three test marks when prompted.

## Future Improvements

- Allow the user to re-enter an invalid mark instead of ending the program.
- Improve the alignment and layout of the report.
- Add an academic status message such as `PASS` or `FAIL`.
- Support a variable number of tests.

## About This Project

This is a learning project developed while studying C++ programming fundamentals. It is part of my journey toward building practical programming projects and strengthening my problem-solving skills. 
