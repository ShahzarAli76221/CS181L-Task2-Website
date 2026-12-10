#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

double calculatePercentage(int marks[], int count, int maxPerSubject = 100) {
    int totalObtained = 0;
    for (int i = 0; i < count; i++) {
        totalObtained += marks[i];
    }
    int totalMaximum = count * maxPerSubject;
    return (static_cast<double>(totalObtained) / totalMaximum) * 100.0;
}

int main() {
    string subjects[3] = {"ICT", "Programming", "Calculus"};
    int scores[3] = {82, 76, 88};
    int total = scores[0] + scores[1] + scores[2];

    double percentage = calculatePercentage(scores, 3);

    cout << "Subjects: " << subjects[0] << ", " << subjects[1] << ", " << subjects[2] << endl;
    cout << "Total Marks: " << total << "/300" << endl;
    cout << fixed << setprecision(2);
    cout << "Percentage: " << percentage << "%" << endl;

    return 0;
}