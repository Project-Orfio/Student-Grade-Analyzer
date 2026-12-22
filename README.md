# Student Grade Analyzer

A C++ console application that analyzes a student's subject marks. This is a first-year, first-semester team project for **CF117 - Introduction to Programming** at the Faculty of Computers and Information Technology (FCIT), Innovation University.

## Features

- Enter or replace grades for 1 to 15 subjects.
- Accept numeric marks between 0 and 100, including decimal marks.
- Reject out-of-range subject counts, marks, and menu choices.
- Calculate the average, letter grade, passed and failed subject counts, and pass rate.
- Display the number and mark of each failed subject.
- Show a status message indicating whether all, some, or none of the subjects passed.
- Keep the menu running until the user selects Exit.

## How to run

### Requirements

- Microsoft Visual Studio with the **Desktop development with C++** workload, or another C++ compiler such as GCC (`g++`).
- The `main.cpp` file from this repository.
- No third-party libraries are required. The program uses the standard `<iostream>` and `<iomanip>` headers.

### Option 1: Microsoft Visual Studio (Windows)

1. Download or clone this repository.
2. Open Visual Studio and create a new **Empty Project** for C++.
3. In Solution Explorer, right-click **Source Files**, select **Add > Existing Item**, and choose `main.cpp`.
4. Select **Build > Build Solution** (`Ctrl+Shift+B`).
5. Select **Debug > Start Without Debugging** (`Ctrl+F5`) to run the console application.

### Option 2: Terminal (Linux or Windows with GCC installed)

Open a terminal in the repository directory and compile:

```bash
g++ -std=c++11 main.cpp -o grade_analyzer
```

Run on Linux:

```bash
./grade_analyzer
```

Run on Windows with GCC using PowerShell:

```powershell
.\grade_analyzer.exe
```

## Using the program

| Option | Operation |
| --- | --- |
| 1. Enter Grades | Enter the subject count and marks, replacing any previous grades. |
| 2. Show Summary | Display the calculated results and the student's subject status. |
| 3. Show Failed Subjects | Display the subject numbers and marks below 50. |
| 4. Exit | Close the application. |

Enter grades before using options 2 or 3. Use numeric input only.

## Grading rules

The program assigns a letter grade based on the average mark:

| Average (%) | Letter grade |
| --- | --- |
| 85-100 | A |
| 75 to below 85 | B |
| 65 to below 75 | C |
| 50 to below 65 | D |
| Below 50 | F |

A subject passes at 50 or above. The pass rate is the number of passed subjects divided by the total number of subjects, multiplied by 100.

## Example output

For four subjects with marks of `90`, `80`, `60`, and `30`, option 2 displays:

```text
Summary Report:
Average: 65.00
Grade: C
Passed Subjects: 3
Failed Subjects: 1
Pass Rate: 75.00% 
Some subjects failed
```

Option 3 then displays:

```text
You failed in 1 Subjects.
Subject 4: 30.00/100
```

## Programming concepts

| Concept | Where it is used |
| --- | --- |
| Variables, constants, and arrays | Store marks, subject counts, menu choices, and the pass mark. |
| Functions | Separate data entry, calculations, grading, status, and reporting. |
| Arithmetic | Calculate the average and pass rate. |
| `if`, `else if`, and `else` | Validate numeric ranges and determine the letter grade. |
| Logical operators | Check ranges using logical OR (`\|\|`) and logical AND (`&&`). |
| Nested `if` | Distinguish between all subjects failed, some failed, and all passed. |
| `switch`, `case`, `break`, `default` | Process the menu choices. |
| `do-while`, `while`, and `for` | Repeat the menu, retry invalid values, and process marks. |
| `fixed` and `setprecision` | Display the average and pass rate to two decimal places. |

## Test cases

| Grades | Expected average | Grade | Failed | Pass rate |
| --- | ---: | :---: | ---: | ---: |
| 90, 95, 100 | 95.00 | A | 0 | 100% |
| 90, 80, 60, 30 | 65.00 | C | 1 | 75% |
| 0, 50, 85, 100 | 58.75 | D | 1 | 75% |

The input checks reject subject counts outside 1-15 and marks outside 0-100. Options 2 and 3 require grades to be entered first.

## Project team

| Student | Assigned area |
| --- | --- |
| Ammar Ibrahim Mohamed Ibrahim | Section 3 - Main Function & Menu; Section 7 - Failed Subjects & Status; integration |
| Omar Mohamed Abdelrahman Abdelrahman Elsheikh | Section 4 - Input & Validation |
| Abdelrahman Essam Ahmed Mahmoud Elsayed | Section 8 - Summary Report |
| Abdelrahman Salem Abdelrahman Yousef Mohamed | Section 6 - Letter Grade |
| Yousef Mohamed Shokry Adbdelhalem | Section 5 - Average Calculation |

## Repository contents

```text
main.cpp   C++ source code
README.md  Project description and running instructions
```
