#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <windows.h>
using namespace std;

struct Point {
    int x;
    string ch;
    int y;
};

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    ifstream infile("M08_F_P_InputData.txt");
    
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    if (!infile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    vector<Point> points;
    string line;
    int maxX = 0;
    int maxY = 0;

    while (getline(infile, line)) {
        if (line.empty()) {
            continue;
        }

        stringstream ss(line);
        Point p;

        ss >> p.x >> p.ch >> p.y;

        if (ss.fail()) {
            continue;
        }

        points.push_back(p);

        if (p.x > maxX) {
            maxX = p.x;
        }
        if (p.y > maxY) {
            maxY = p.y;
        }
    }

    infile.close();

    cout << "Points read: " << points.size() << endl;
    cout << "Max X: " << maxX << endl;
    cout << "Max Y: " << maxY << endl;

    int rows = maxY + 1;
    int cols = maxX + 1;

    vector<vector<string>> grid(rows, vector<string>(cols, " "));

    for (int i = 0; i < points.size(); i++) {
        grid[points[i].y][points[i].x] = points[i].ch;
    }

    cout << endl;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cout << grid[r][c];
        }
        cout << endl;
    }

    return 0;
}