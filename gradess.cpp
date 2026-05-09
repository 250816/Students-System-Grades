#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    vector<int> marks(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter mark for student " << i + 1 << ": ";
        cin >> marks[i];
    }

    double sum = 0;
    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 0; i < n; i++) {
        sum += marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    cout << "\nAverage = " << sum / n << endl;
    cout << "Highest = " << highest << endl;
    cout << "Lowest = " << lowest << endl;

    return 0;
}