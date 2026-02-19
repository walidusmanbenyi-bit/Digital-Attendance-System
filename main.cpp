#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerStudent() {
    string name, index;

    ofstream file("students.txt", ios::app);

    cout << "Enter student name: ";
    cin.ignore();
    getline(cin, name);

    cout << "Enter index number: ";
    getline(cin, index);

    file << name << "," << index << endl;
    file.close();

    cout << "Student registered successfully!\n\n";
}

void viewStudents() {
    ifstream file("students.txt");
    string line;

    cout << "\n--- Registered Students ---\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
    cout << endl;
}

void searchStudent() {
    ifstream file("students.txt");
    string line, searchIndex;
    bool found = false;

    cout << "Enter index number to search: ";
    cin.ignore();
    getline(cin, searchIndex);

    while (getline(file, line)) {
        if (line.find(searchIndex) != string::npos) {
            cout << "Student Found: " << line << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Student not found.\n";
    }

    file.close();
    cout << endl;
}

void markAttendance() {
    string index, status;

    ofstream file("attendance.txt", ios::app);

    cout << "Enter student index number: ";
    cin.ignore();
    getline(cin, index);

    cout << "Enter status (Present/Absent/Late): ";
    getline(cin, status);

    file << index << "," << status << endl;
    file.close();

    cout << "Attendance marked successfully!\n\n";
}

void viewAttendance() {
    ifstream file("attendance.txt");
    string line;

    cout << "\n--- Attendance Records ---\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "====== DIGITAL ATTENDANCE SYSTEM ======\n";
        cout << "1. Register Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Mark Attendance\n";
        cout << "5. View Attendance\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                markAttendance();
                break;
            case 5:
                viewAttendance();
                break;
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n\n";
        }

    } while (choice != 6);

    return 0;
}g