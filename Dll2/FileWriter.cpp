#include "FileWriter.h"
#include <fstream>
using namespace std;

void saveToFile(const char* name, const char* surname, int age)
{
    std::ofstream file("test.txt", ios::app);

    if (file.is_open()) {
        file << "Name: " << name
            << ", Surname: " << surname
            << ", Age: " << age
            << endl;

        file.close();
    }
}