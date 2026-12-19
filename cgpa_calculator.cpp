#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

int main()
{
    int numCourses, totalCredits = 0, credithoures, numsemesters, overallcredits = 0;
    double Gradevalue, totalGradePoints = 0;
    double overallpoints = 0;

    cout << fixed << setprecision(2);
    cout << "=== CodeAlpha CGPA Calculator ===" << endl;
    cout << "Enter the total number of semesters: ";
    cin >> numsemesters;

    while (numsemesters <= 0)
    {
        cout << "Invalid input! Semesters must be at least 1. Enter again: ";
        cin >> numsemesters;
    }

    for (int s = 1; s <= numsemesters; s++)
    {
        totalCredits = 0;
        totalGradePoints = 0;

        vector<double> courseGrades;
        vector<int> courseCredits;

        cout << "\n--- Semester " << s << " ---" << endl;
        cout << "Enter the number of courses taken: ";
        cin >> numCourses;

        while (numCourses <= 0)
        {
            cout << "Invalid input! Courses must be at least 1. Enter again: ";
            cin >> numCourses;
        }

        for (int i = 1; i <= numCourses; i++)
        {
            cout << "\nCourse #" << i << " details:" << endl;

            cout << "Enter the Grade Value (0.0 - 4.0): ";
            cin >> Gradevalue;
            while (Gradevalue < 0.0 || Gradevalue > 4.0)
            {
                cout << "Invalid grade! Enter between 0.0 and 4.0: ";
                cin >> Gradevalue;
            }

            cout << "Enter the Credit Hours: ";
            cin >> credithoures;
            while (credithoures <= 0)
            {
                cout << "Invalid credits! Must be greater than 0: ";
                cin >> credithoures;
            }

            totalGradePoints += Gradevalue * credithoures;
            totalCredits += credithoures;

            courseGrades.push_back(Gradevalue);
            courseCredits.push_back(credithoures);
        }

        cout << "\n--- Semester " << s << " Course Summary ---" << endl;
        for (int i = 0; i < numCourses; i++)
        {
            cout << "Course #" << (i + 1) << " | Grade: " << courseGrades[i]
                 << " | Credit Hours: " << courseCredits[i] << endl;
        }

        if (totalCredits > 0)
        {
            double gpa = totalGradePoints / totalCredits;
            cout << "Semester " << s << " GPA: " << gpa << endl;
        }

        overallpoints += totalGradePoints;
        overallcredits += totalCredits;
    }

    if (overallcredits > 0)
    {
        double cgpa = overallpoints / overallcredits;
        cout << "\n===============================" << endl;
        cout << "Final CGPA: " << cgpa << endl;
        cout << "===============================" << endl;
    }

    return 0;
}
