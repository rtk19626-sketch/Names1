#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ifstream inputFile("LineUp.txt");
    vector<string> names;
    string name;

    // Check if file opened
    if (!inputFile) {
        cout << "Error: Could not open file.\n";
        return 1;
    }

    // Read all names into vector
    while (inputFile >> name) {
        names.push_back(name);
    }

    inputFile.close();

    // Check if file was empty
    if (names.empty()) {
        cout << "No data in file.\n";
        return 1;
    }

    // Sort names alphabetically
    sort(names.begin(), names.end());

    // Output results
    cout << "Number of students: " << names.size() << endl;
    cout << "First in line: " << names.front() << endl;
    cout << "Last in line: " << names.back() << endl;

    cout << "\nFull lineup:\n";
    for (int i = 0; i < names.size(); i++) {
        cout << i + 1 << ". " << names[i] << endl;
    }

    return 0;
}