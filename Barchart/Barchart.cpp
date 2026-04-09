

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile;
    int population;
    int year = 1900;

    inputFile.open("People.txt");

    if (!inputFile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    cout << "PRAIRIEVILLE POPULATION GROWTH" << endl;
    cout << "(each * represents 1,000 people)" << endl << endl;

    while (inputFile >> population) {
        cout << year << " ";

        for (int i = 0; i < population / 1000; i++) {
            cout << "*";
        }

        cout << endl;
        year += 20;
    }

    inputFile.close();

    return 0;
}
