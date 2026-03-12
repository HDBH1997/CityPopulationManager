#include <iostream>
using namespace std;

struct City {
string name;
int population;
float area;
float ratio;
};

City cities[205];

int main() {
int n;

cout << "How many cities do you want to enter (maximum 205)? ";  
cin >> n;  

if (n <= 0 || n > 205) {  
    cout << "Invalid number. Please enter between 1 and 205." << endl;  
    return 0;  
}  

for (int i = 0; i < n; i++) {  
    cout << "\n--- City " << i + 1 << " ---" << endl;  
    cout << "Name of city " << i + 1 << ": ";  
    cin >> cities[i].name;  
    cout << "Population of city " << i + 1 << ": ";  
    cin >> cities[i].population;  
    cout << "Area of city " << i + 1 << ": ";  
    cin >> cities[i].area;  

    if (cities[i].area <= 0) {  
        cities[i].ratio = 0;  
    } else {  
        cities[i].ratio = cities[i].population / cities[i].area;  
    }  
}  

cout << "\n--- City Information Summary ---" << endl;  

for (int i = 0; i < n; i++) {  
    cout << "\nCity " << i + 1 << ":" << endl;  
    cout << "Name: " << cities[i].name << endl;  
    cout << "Population: " << cities[i].population << endl;  
    cout << "Area: " << cities[i].area << " sq.km" << endl;  
    cout << "Population/Area Ratio: " << cities[i].ratio << endl;  
}  

return 0;

}
