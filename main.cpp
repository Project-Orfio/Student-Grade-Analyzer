// ============================================================================
// STUDENT GRADE ANALYZER
// CF117 - Introduction to Programming Project
// ============================================================================

// [SECTION 1 - SHARED HEADERS & CONSTANTS]
#include <iostream>
#include <iomanip>
using namespace std;

const int MAX_SUBJECTS = 15;
const int PASS_MARK = 50;

// [SECTION 2 - FUNCTION PROTOTYPES]
int inputGrades(double grades[]);
double calculateAverage(double grades[], int count);
char getLetterGrade(double average);
int countFailed(double grades[], int count);
void printFailedSubjects(double grades[], int count);
void printStatus(int failedCount, int count);
void printSummary(double grades[], int count);

// ============================================================================
// [SECTION 3 - MAIN FUNCTION & MENU]
// Ammar Ibrahim Mohamed Ibrahim (26030155)
// Topics: variables, arrays, cin/cout, switch, do-while, function calls.
// ============================================================================

int main()
{
    double grades[MAX_SUBJECTS];
    int count = 0;
    int choice = 0;

    cout << "\n[ =============== Welcome to the Student Grade Analyzer! =============== ]\n";
    do
    {
        cout << "\nPlease select an option from the menu:\n";
        cout << "1. Enter Grades.\n";
        cout << "2. Show Summary.\n";
        cout << "3. Show Failed Subjects.\n";
        cout << "4. Exit.\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            count = inputGrades(grades);
            cout << "Entered " << count << " Grades Successfully!\n";
            break;
        case 2:
            if (count > 0)
            {
                printSummary(grades, count);
            }
            else
            {
                cout << "Enter grades first.\n";
            }
            break;
        case 3:
            if (count > 0)
            {
                printFailedSubjects(grades, count);
            }
            else
            {
                cout << "Enter grades first.\n";
            }
            break;
        case 4:
            cout << "Goodbye, Thank you for using the Student Grade Analyzer!\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}

// ============================================================================
// [SECTION 4 - INPUT & VALIDATION]
// Omar Mohamed Abdelrahman Abdoelrahman Elshekh (26030289)
// Topics: cin/cout, arrays, for, while, do-while, if, logical OR (||), return.
// ============================================================================

int inputGrades(double grades[])
{
    int subjectCount;
    double grade;

    do
    {
        cout << "How Many Subjects Do You Have?\nEnter from 1 to " << MAX_SUBJECTS << "\n";
        cout << "Subjects Number: ";
        cin >> subjectCount;
        if (subjectCount < 1 || subjectCount > MAX_SUBJECTS)
        {
            cout << "Invalid Subject Count Entered\nPlease make sure to enter from 1 to " << MAX_SUBJECTS << "\n";
            cout << "Try again...\n";
        }
    } while (subjectCount < 1 || subjectCount > MAX_SUBJECTS);

    for (int i = 0; i < subjectCount; i++)
    {
        cout << "Enter Grade " << i + 1 << ": ";
        cin >> grade;
        while (grade > 100 || grade < 0)
        {
            cout << "Invalid Grade, Please Enter Grade " << i + 1 << " Again: ";
            cin >> grade;
        }
        grades[i] = grade;
    }
    return subjectCount;
}

// ============================================================================
// [SECTION 5 - AVERAGE CALCULATION]
// Yousef Mohamed Shokry Adbdelhalem (26030301)
// Topics: for loop, addition, division, double, return.
// ============================================================================

double calculateAverage(double grades[], int count)
{
    double sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum += grades[i];
    }
    double average = sum / count;
    return average;
}

// ============================================================================
// [SECTION 6 - LETTER GRADE]
// Abdelrahman Salem Abdelrahman Yousef Mohamed (26030204)
// Topics: if, else if, else, comparisons, logical AND (&&), char, return.
// ============================================================================

char getLetterGrade(double average)
{
    if (average >= 85 && average <= 100)
    {
        return 'A';
    }
    else if (average >= 75 && average < 85)
    {
        return 'B';
    }
    else if (average >= 65 && average < 75)
    {
        return 'C';
    }
    else if (average >= 50 && average < 65)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }
}

// ============================================================================
// [SECTION 7 - FAILED SUBJECTS & STATUS]
// Ammar Ibrahim Mohamed Ibrahim (26030155)
// Topics: arrays, for loops, counters, if/else, nested if, void, return.
// ============================================================================

int countFailed(double grades[], int count)
{
    int failedCount = 0;

    for (int i = 0; i < count; i++)
    {
        if (grades[i] < PASS_MARK)
        {
            failedCount++;
        }
    }
    return failedCount;
}

void printFailedSubjects(double grades[], int count)
{

    int failedCount = countFailed(grades, count);
    if (failedCount == 0)
    {
        cout << "No failed subjects\n";
    }
    else
    {
        cout << "You failed in " << failedCount << " Subjects.\n";
        for (int i = 0; i < count; i++)
        {
            if (grades[i] < PASS_MARK)
            {
                // Display subject numbers starting at 1, not index 0.
                int subjectNumber = i + 1;
                cout << "Subject " << subjectNumber << ": " << grades[i] << "/100\n";
            }
        }
    }
}

void printStatus(int failedCount, int count)
{
    if (failedCount > 0)
    {
        if (failedCount == count)
        {
            cout << "All subjects failed\n";
        }
        else
        {
            cout << "Some subjects failed\n";
        }
    }
    else
    {
        cout << "All subjects passed\n";
    }
}

// ============================================================================
// [SECTION 8 - SUMMARY REPORT]
// Abdelrahman Essam Ahmed Mahmoud Elsayed (26030284)
// Topics: function calls, arithmetic, type conversion, decimal formatting.
// ============================================================================

void printSummary(double grades[], int count)
{
    double average = calculateAverage(grades, count);
    char letterGrade = getLetterGrade(average);
    int failedCount = countFailed(grades, count);
    int passedCount = count - failedCount;
    // Convert to double to avoid integer division in the pass rate.
    double passRate = (static_cast<double>(passedCount) / count) * 100.0;

    cout << "Summary Report:\n";
    cout << "Average: " << fixed << setprecision(2) << average << "\n";
    cout << "Grade: " << letterGrade << "\n";
    cout << "Passed Subjects: " << passedCount << "\n";
    cout << "Failed Subjects: " << failedCount << "\n";
    cout << "Pass Rate: " << fixed << setprecision(2) << passRate << "% \n";

    printStatus(failedCount, count);
}
