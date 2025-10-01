#include <iostream>
using namespace std;

#define group_1_threshold 18
#define group_2_threshold 60

#define group_1_name "Group A"
#define group_2_name "Group B"
#define group_3_name "Group C"

string GetGroup(int age);

string GetGroup(int age) {
    if (age <= group_1_threshold) {
        return group_1_name;
    } else if (age <= group_2_threshold) {
        return group_2_name;
    } else {
        return group_3_name;
    }
}

int main() {
    string name = "";
    int age = 0;
    string group = "";
    cout << "Please enter your names: " << endl;
    getline(cin, name);
    cout << "Please enter your age: " << endl;
    cin >> age;
    group = GetGroup(age);
    cout << "Hello " << name << ", you are " << age << " years old, and you are in the " << group << endl;
    return 0;
}



// Solo para copiar en la terminal: g++ T05.cpp -o T05.exe