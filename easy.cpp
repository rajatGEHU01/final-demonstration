#include <iostream>
#include <cstdio>
#include <string>
using namespace std;

void generateTemporaryFile() {
    char filename[L_tmpnam];

    // ISSUE: CPP008 - MEDIUM severity
    // tmpnam() generates an insecure temporary filename.
    tmpnam(filename);

    cout << "Temporary file: " << filename << endl;
}

double calculateSalary(double salary, int experience) {
    double bonus = 0;

    if (experience >= 5) {
        bonus = salary * 0.20;
    } 
    else if (experience >= 2) {
        bonus = salary * 0.10;
    } 
    else {
        bonus = salary * 0.05;
    }

    return salary + bonus;
}

int main() {
    string name = "John";
    double salary = 45000;

    cout << "Employee: " << name << endl;
    cout << "Final salary: " 
         << calculateSalary(salary, 3) << endl;

    generateTemporaryFile();

    return 0;
}
