#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Student {
private:
    string name;
    vector<string> courses;

public:
    Student(string studentName) {
        name = studentName;
    }

    string getName() {
        return name;
    }

    void addCourse(string courseName) {
        for (int i = 0; i < (int)courses.size(); i++) {
            if (courses[i] == courseName) {
                cout << "Course \"" << courseName << "\" is already enrolled for " << name << "." << endl;
                return;
            }
        }
        courses.push_back(courseName);
        cout << "Course \"" << courseName << "\" added to " << name << "." << endl;
    }

    void deleteCourse(string courseName) {
        for (int i = 0; i < (int)courses.size(); i++) {
            if (courses[i] == courseName) {
                courses.erase(courses.begin() + i);
                cout << "Course \"" << courseName << "\" removed from " << name << "." << endl;
                return;
            }
        }
        cout << "Course \"" << courseName << "\" not found for " << name << "." << endl;
    }

    void display() {
        cout << "Student: " << name << endl;
        cout << "  Courses: ";
        if (courses.empty()) {
            cout << "None";
        } else {
            for (int i = 0; i < (int)courses.size(); i++) {
                cout << courses[i];
                if (i + 1 < (int)courses.size()) {
                    cout << ", ";
                }
            }
        }
        cout << endl;
    }
};

int findStudentIndex(vector<Student>& students, string name) {
    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].getName() == name) {
            return i;
        }
    }
    return -1;
}

int main() {
    vector<Student> students;
    int choice;
    string name, course;

    do {
        cout << "\n=== Student Management System ===" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Delete Student" << endl;
        cout << "3. Add Course to Student" << endl;
        cout << "4. Delete Course from Student" << endl;
        cout << "5. Display All Students" << endl;
        cout << "6. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter student name (no spaces): ";
            cin >> name;

            if (findStudentIndex(students, name) != -1) {
                cout << "Student \"" << name << "\" already exists." << endl;
            } else {
                students.push_back(Student(name));
                cout << "Student \"" << name << "\" added." << endl;
            }
        }
        else if (choice == 2) {
            cout << "Enter student name (no spaces): ";
            cin >> name;

            int idx = findStudentIndex(students, name);
            if (idx == -1) {
                cout << "Student \"" << name << "\" not found." << endl;
            } else {
                students.erase(students.begin() + idx);
                cout << "Student \"" << name << "\" deleted." << endl;
            }
        }
        else if (choice == 3) {
            cout << "Enter student name (no spaces): ";
            cin >> name;

            int idx = findStudentIndex(students, name);
            if (idx == -1) {
                cout << "Student \"" << name << "\" not found." << endl;
            } else {
                cout << "Enter course name (no spaces): ";
                cin >> course;
                students[idx].addCourse(course);
            }
        }
        else if (choice == 4) {
            cout << "Enter student name (no spaces): ";
            cin >> name;

            int idx = findStudentIndex(students, name);
            if (idx == -1) {
                cout << "Student \"" << name << "\" not found." << endl;
            } else {
                cout << "Enter course name (no spaces): ";
                cin >> course;
                students[idx].deleteCourse(course);
            }
        }
        else if (choice == 5) {
            if (students.empty()) {
                cout << "No students in the system." << endl;
            } else {
                for (int i = 0; i < (int)students.size(); i++) {
                    students[i].display();
                }
            }
        }
        else if (choice == 6) {
            cout << "Goodbye!" << endl;
        }
        else {
            cout << "Invalid option! Please choose from 1 to 6." << endl;
        }

    } while (choice != 6);

    return 0;
}
