#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    string name;
    vector<int> grades;
    double average = 0.0;

public:
    void enterName() {
        cout << "Enter student name: ";
        cin >> name;
    }

    void enterGrades(int count) {
        int grade;

        for (int i = 0; i < count; i++) {
            while (true) {
                cout << "Enter grade " << i + 1 << " (0-5): ";
                cin >> grade;

                if (grade >= 0 && grade <= 5) {
                    grades.push_back(grade);
                    break;
                }
                else {
                    cout << "Invalid grade. Grade must be between 0 and 5. Try again." << endl;
                }
            }
        }
    }

    void calculateAverage() {
        int sum = 0;
        for (int g : grades) {
            sum += g;
        }
        if (!grades.empty())
            average = (double)sum / grades.size();
    }

    double getAverage() const {
        return average;
    }

    string getName() const {
        return name;
    }

    void printInfo() const {
        cout << "------------------------------" << endl;
        cout << "Student Name: " << name << endl;

        cout << "Grades: ";
        for (int g : grades)
            cout << g << " ";
        cout << endl;

        cout << "Average: " << average << endl;

        if (average == 5)
            cout << "Status: Max score" << endl;
        else if (average >= 3)
            cout << "Status: Passed" << endl;
        else
            cout << "Status: Failed" << endl;
    }
};

int main() {
    vector<Student> classroom;

    while (true) {
        cout << endl;
        cout << "===== MENU =====" << endl;
        cout << "1. Add new student" << endl;
        cout << "2. List all students" << endl;
        cout << "3. Show best student" << endl;
        cout << "4. Exit" << endl;
        cout << "Choose an option: ";

        int choice;
        cin >> choice;

        if (choice == 1) {
            Student s;
            int gradeCount;

            s.enterName();

            cout << "How many grades will you enter for this student: ";
            cin >> gradeCount;

            s.enterGrades(gradeCount);
            s.calculateAverage();

            classroom.push_back(s);

            cout << "Student added successfully." << endl;
        }
        else if (choice == 2) {
            if (classroom.empty()) {
                cout << "No students found." << endl;
            }
            else {
                for (const Student& s : classroom) {
                    s.printInfo();
                }
            }
        }
        else if (choice == 3) {
            if (classroom.empty()) {
                cout << "No students found." << endl;
            }
            else {
                double bestAverage = -1;
                string bestStudent;

                for (const Student& s : classroom) {
                    if (s.getAverage() > bestAverage) {
                        bestAverage = s.getAverage();
                        bestStudent = s.getName();
                    }
                }

                cout << "Best student: " << bestStudent << endl;
                cout << "Highest average: " << bestAverage << endl;
            }
        }
        else if (choice == 4) {
            cout << "Exiting program." << endl;
            break;
        }
        else {
            cout << "Invalid choice. Try again." << endl;
        }
    }

    return 0;
}
