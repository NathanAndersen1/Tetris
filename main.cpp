#include <iostream>
#include <vector>

// global variables
char background = '*';

// calling functions
std::vector<std::vector<char>> creating2dMatrix(int width, int height, char tile);
void printMatrix(const std::vector<std::vector<char>> matrix);

// contains main game loop and exit condition
int main() {
    std::vector<std::vector<char>> map = creating2dMatrix(10,20, background);
    printMatrix(map);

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

    return;
}

// creates a point designed to be linked to a shape like how tetris is using a doubly linked list
struct Point{
    std::string ID;
    std::vector<Point> nextPoint;
    std::vector<Point> prevPoint;
    int x;
    int y;

    Point(std::string shapeID, int xVal, int yVal) : ID(shapeID), x(xVal), y(yVal) {
        
    }

    void addConnected(){

    }
}