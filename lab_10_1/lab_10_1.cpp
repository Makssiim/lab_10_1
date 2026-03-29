#include <iostream>
#include <fstream>
#include <string>

using namespace std;

bool hasFourSame(const string& line) {
    for (int i = 0; i < line.length() - 3; i++) {
        if (line[i] == line[i + 1] &&
            line[i] == line[i + 2] &&
            line[i] == line[i + 3]) {
            return true;
        }
    }
    return false;
}

bool checkFile(const string& filename) {
    ifstream file(filename);
    string line;

    if (!file.is_open()) {
        cout << "Error opening file!" << endl;
        return false;
    }

    while (getline(file, line)) {
        if (hasFourSame(line)) {
            file.close();
            return true;
        }
    }

    file.close();
    return false;
}

int main() {
    string filename = "C:\\Users\\maksi\\source\\repos\\lab_10_1\\x64\\Debug\\text.txt";

    if (checkFile(filename)) {
        cout << "YES: Є 4 однакові символи підряд" << endl;
    }
    else {
        cout << "NO: Немає 4 однакових символів підряд" << endl;
    }

    return 0;
}