#include <iostream>
#include <cstring>
using namespace std;

class Ingredient{
private:
    char* nume;
    int cantitate;
    int zileValabilitate;

public:

    Ingredient(){
        nume = new char[1];
        cantitate = 0;
        zileValabilitate = 0;
    };

    void setNume(const char* nume){
        if(nume != nullptr && strlen(nume) > 2){
            delete[] this->nume;
            this->nume = new char[strlen(nume) + 1];
            strcpy_s(this->nume, strlen(nume) + 1, nume);
        }
    }

    void afisare(){
        cout << "Nume: " << nume << endl;
    }
    
};

int main(){
    Ingredient Rosie;
    Rosie.setNume("Rosie");
    Rosie.afisare();
}