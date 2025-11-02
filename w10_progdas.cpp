#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int NUM_STUDENTS = 20;

struct studentType {
    string studentFName;
    string studentLName;
    int    testScore;
    char   grade;
};

void getData(studentType list[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Masukkan: firstName lastName score  --> ";
        cin  >> list[i].studentFName
             >> list[i].studentLName
             >> list[i].testScore;
    }
}

void assignGrade(studentType list[], int size) {
    for (int i = 0; i < size; i++) {
        int s = list[i].testScore;
        if      (s >= 90) list[i].grade = 'A';
        else if (s >= 80) list[i].grade = 'B';
        else if (s >= 70) list[i].grade = 'C';
        else if (s >= 60) list[i].grade = 'D';
        else              list[i].grade = 'F';
    }
}

int highestScore(const studentType list[], int size) {
    int high = list[0].testScore;
    for (int i = 1; i < size; i++)
        if (list[i].testScore > high) high = list[i].testScore;
    return high;
}

void printHighest(const studentType list[], int size, int high) {
    cout << "\nSiswa dengan skor tertinggi (" << high << "):\n";
    for (int i = 0; i < size; i++)
        if (list[i].testScore == high)
            cout << left << setw(12) << list[i].studentLName
                 << ", " << setw(12) << list[i].studentFName << '\n';
}

int main() {
    studentType studentList[NUM_STUDENTS];
    getData(studentList, NUM_STUDENTS);
    assignGrade(studentList, NUM_STUDENTS);

    cout << "\nRekap nilai:\n";
    for (int i = 0; i < NUM_STUDENTS; i++) {
        cout << left  << setw(12) << studentList[i].studentLName
             << ", "  << setw(12) << studentList[i].studentFName
             << right << setw(4)  << studentList[i].testScore << "  "
             << studentList[i].grade << '\n';
    }

    int high = highestScore(studentList, NUM_STUDENTS);
    printHighest(studentList, NUM_STUDENTS, high);
    return 0;
}
