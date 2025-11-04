#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct studentType{
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void getData(studentType s[], int n);
void assignGrade(studentType s[], int n);
int findHighest(studentType s[], int n);
void printResult(studentType s[], int n, int highest);

int main(){
    const int NUM = 20;
    studentType studentList[NUM];
    int highest;

    getData(studentList, NUM);
    assignGrade(studentList, NUM);
    highest = findHighest(studentList, NUM);
    printResult(studentList, NUM, highest);

    return 0;
}

void getData(studentType s[], int n){
    for (int i = 0; i < n; i++)
        cin >> s[i].studentFName >> s[i].studentLName >> s[i].testScore;
}

void assignGrade(studentType s[], int n){
    for (int i = 0; i < n; i++) {
        if (s[i].testScore >= 90) s[i].grade = 'A';
        else if (s[i].testScore >= 80) s[i].grade = 'B';
        else if (s[i].testScore >= 70) s[i].grade = 'C';
        else if (s[i].testScore >= 60) s[i].grade = 'D';
        else s[i].grade = 'F';
    }
}

int findHighest(studentType s[], int n){
    int max = s[0].testScore;
    for (int i = 1; i < n; i++)
        if (s[i].testScore > max)
            max = s[i].testScore;
    return max;
}

void printResult(studentType s[], int n, int highest){
    cout << left << setw(20) << "Name"
         << setw(10) << "Score"
         << "Grade" << endl;

    for (int i = 0; i < n; i++){
        cout << left << setw(20)
             << (s[i].studentLName + ", " + s[i].studentFName)
             << setw(10) << s[i].testScore
             << s[i].grade << endl;
    }

    cout << "\nHighest Score: " << highest << endl;
    cout << "Students with the highest score:\n";
    for (int i = 0; i < n; i++)
        if (s[i].testScore == highest)
            cout << s[i].studentLName << ", " << s[i].studentFName << endl;
}
