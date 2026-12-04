#include <iostream>
#include <vector>


int main() {
    std::vector<std::vector<int>> numbers = {{1, 2, 3, 4, 5}};




    std::cout << "C++ environment is working! Vector size: " << numbers[0].size() << std::endl;
    return 0;
}

// function created to make and fill map tiles
std::vector<std::vector<char>> creating2dMatrix(int width, int height, char tile){

    // creating a row preset to create matrix
    std::vector<char> row;
    for (int i = 0; i < width; i++){
        row.push_back(tile);
    }

    std::vector<std::vector<char>> matrix;
    // filling matrix variable with row
    for (int i = 0; i < height; i++){
        matrix.push_back(row);
    }

    // return results
    return matrix;
}

// prints out a matrix(a 2d vector out to the user) 
void printMatrix(std::vector<std::vector<char>> matrix) {
    for (int i = 0; i < matrix.size(); i++){
        for (int j = 0; j < matrix[i].size(); j++) {
            std::cout << matrix[i][j];
        }
        std::cout << "\n";
    }
}