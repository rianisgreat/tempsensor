#include <iostream>

using namespace std;

int calculateAverageTemperature(int aTemperatures) {
    int temp;
    int sum = 0;
    for (int i = 1; i <= aTemperatures; i++) {
        cout << "Temperature " << i << ": "; 
        cin >> temp;
        sum += temp;
    }
    return sum / aTemperatures;
}

int main() {
    int numTemperatures = 3; 
    cout << "Enter " << numTemperatures << " temperatures:" << endl;
    int average = calculateAverageTemperature(numTemperatures);
    cout << "The average temperature is: " << average << endl;
    if (average > 140) {
        cout << "Too much Carbon." << endl;
    } else {
        cout << "Too much Nitrogen." << endl;
    }
}