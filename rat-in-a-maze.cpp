#include <iostream>
using namespace std;

bool isSafe(int** maze, int x, int y, int n) {
    return (x >= 0 && x < n && y >= 0 && y < n && maze[x][y] == 1);
}

bool solveMazeUtil(int** maze, int x, int y, int** solution, int n) {
    if (x == n - 1 && y == n - 1) {
        solution[x][y] = 1;
        return true;
    }

    if (isSafe(maze, x, y, n)) {
        solution[x][y] = 1;

        if (solveMazeUtil(maze, x + 1, y, solution, n)) return true;
        if (solveMazeUtil(maze, x, y + 1, solution, n)) return true;

        solution[x][y] = 0;
        return false;
    }

    return false;
}

bool solveMaze(int** maze, int n) {
    int** solution = new int*[n];
    for (int i = 0; i < n; i++) {
        solution[i] = new int[n]();
    }

    if (!solveMazeUtil(maze, 0, 0, solution, n)) {
        cout << "No solution exists" << endl;
        return false;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << solution[i][j] << " ";
        }
        cout << endl;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    int** maze = new int*[n];
    for (int i = 0; i < n; i++) {
        maze[i] = new int[n];
        for (int j = 0; j < n; j++) {
            cin >> maze[i][j];
        }
    }

    solveMaze(maze, n);
    return 0;
}
