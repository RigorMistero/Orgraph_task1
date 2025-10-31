#include <iostream>
#include <fstream>

int main() {
    std::ifstream input("input.txt");

    if (!input.is_open()) 
    {
        std::cout << "Cannot open file" << std::endl;
        return 1;
    }

    int N;
    input >> N;

    //memmory for adjacency matrix
    int** matrix = new int* [N];
    for (int i = 0; i < N; i++) 
    {
        matrix[i] = new int[N];
    }

    
    for (int i = 0; i < N; i++) 
    {
        for (int j = 0; j < N; j++) 
        {
            input >> matrix[i][j];
        }
    }

    input.close();

    for (int i = 0; i < N; i++) 
    {
        std::cout << i + 1 << " -> ";

        bool hasEdges = false;
       
        for (int j = 0; j < N; j++) 
        {
            if (matrix[i][j] == 1) 
            {
                if (hasEdges) 
                {
                    std::cout << " ";
                }
                std::cout << j + 1;
                hasEdges = true;
            }
        }

        if (!hasEdges) 
        {
            std::cout << "No";
        }

        std::cout << std::endl;
    }

    
    for (int i = 0; i < N; i++) 
    {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}