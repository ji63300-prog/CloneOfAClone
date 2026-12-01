
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Person{
private:
    string name;
    double height;
    int age;
    int cloneDepth;

    void deform(){
        int choice = rand() % 3;

        if (choice == 0){
            name += "(Clone)";
        } else if (choice == 1){
            height += (rand() % 21) - 10;
        } else {
            age += (rand() % 21) - 10;
            if (age < 0)
                age = 0;
        }
    }

    void checkDeformity(){
        int chance = cloneDepth * 10;

        if (chance > 100){
            chance = 100;
        }

        if ((rand() % 100) < chance) {
            deform();
        }
    }

public:
    Person(string n, double h, int a){
        name = n;
        height = h;
        age = a;
        cloneDepth = 0;
    }

    Person(const Person& other){
        name = other.name;
        height = other.height;
        age = other.age;
        cloneDepth = other.cloneDepth + 1;

        checkDeformity();
    }

    Person& operator=(const Person& other){
        
        if (this != &other){
            name = other.name;
            height = other.height;
            age = other.age;
            cloneDepth = other.cloneDepth + 1;
            checkDeformity();
        }

        return *this;
    }

    void display() const{
        cout << "Name: " << name << endl;
        cout << "Height: " << height << endl;
        cout << "Age: " << age << endl;
        cout << "Clone Depth: " << cloneDepth << endl;
    }
};

int main()
{
    srand(time(0));

    Person original("John", 6, 20);
    Person clone1 = original;
    Person clone2 = clone1;
    Person clone3 = clone2;

    original.display();
    cout << endl;

    clone1.display();
    cout << endl;

    clone2.display();
    cout << endl;

    clone3.display();
}

