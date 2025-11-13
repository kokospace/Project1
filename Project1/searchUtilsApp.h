#include <iostream>
#include <vector>
#include <cstdlib>  
#include <ctime>    

int linearSearch(std::vector<int>& arr, int key, int& comparisons);
int binarySearch(const std::vector<int>& arr, int key, int& comparisons);
std::vector<int> generateSortedVector(int n);

int main() {
    int n;
    std::cout << "Enter the size of the vector: ";
    std::cin >> n;

    auto arr = generateSortedVector(n);

    int linComp, binComp;
    int key;

   
    key = n + 1;

    int linIndex = linearSearch(arr, key, linComp);
    int binIndex = binarySearch(arr, key, binComp);

    std::cout << "Linear search: vector size = " << n
        << ", comparisons = " << linComp
        << ", index = " << linIndex << "\n";

    std::cout << "Binary search: vector size = " << n
        << ", comparisons = " << binComp
        << ", index = " << binIndex << "\n";

    return 0;
}
