#include <iostream>
#include <fstream>

void dfs(int current_vertex, int n, int** matrix, bool* visited) {
    visited[current_vertex] = true;
    std::cout << current_vertex + 1 << " ";

    for (int i = 0; i < n; ++i) {
        if (matrix[current_vertex][i] == 1 && !visited[i]) {
            dfs(i, n, matrix, visited);
        }
    }
}

int main() {
    std::ifstream input_file("input.txt");

    if (!input_file.is_open()) {
        std::cerr << "Failed to open input.txt" << std::endl;
        return 1;
    }

    int n = 0;
    input_file >> n;

    int** matrix = new int* [n];
    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[n];
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            input_file >> matrix[i][j];
        }
    }
    input_file.close();

    bool* visited = new bool[n];
    for (int i = 0; i < n; ++i) {
        visited[i] = false;
    }

    std::cout << "Order of vertex traversal: ";
    dfs(0, n, matrix, visited);
    std::cout << std::endl;

    delete[] visited;
    for (int i = 0; i < n; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}
