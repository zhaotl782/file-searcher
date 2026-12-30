#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::cout << "File searcher" << '\n';
    std::ifstream file("test.txt");
    if (!file) { // if the file failed to open
        // std::cout << "File failed to open." << std::endl; 
        // when writing error messages in C++, use std::cerr for convention
        std::cerr << "File failed to open.\n";
        return 1;
    }
    std::string line;
    while (std::getline(file,line)) {
        std::cout << line << '\n'; // use \n for performance, dont need to flush buffer every time just for new lines
    }
    return 0;

}
