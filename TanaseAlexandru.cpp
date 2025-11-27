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

    const char* getNume(){
        return this->nume;
    }

    void afisare(){
        cout << "Nume: " << this->nume << endl;
        cout << "Cantitate: " << this->cantitate << endl;
        cout << "Zile valabilitate ramase: " << this->zileValabilitate << endl;
    }
    
};

// class Produs {
//     const char* denumire;
//     float* pret;
//    // bool zi[7];


//     int getPret(){
//         return this->pret;
//     }

//     void setPret(float pret){
//         if (pret =! nullptr && pret > 0){
//             this->pret = pret;
//         }
//     }

// };
int main(){
    Ingredient Rosie;
    // Rosie.setNume("Rosie");
    // Rosie.getNume();
    cout << Rosie.getNume() << endl;

    // Produs produs1[2];

    // produs1[0].denumire = "cartofi";
    // produs1[0].pret=5;
    // produs1[0].
    // produs1[1].denumire="vita";
}