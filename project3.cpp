#include <iostream>
using namespace std;

class AgricultureSystem
{
private:
    float soilMoisture;
    float waterAvailable;
    float fertilizer;
    float temperature;
    string crop;

public:
    void getDetails()
    {
        cout << "Enter Crop Name: ";
        cin >> crop;

        cout << "Enter Soil Moisture (%): ";
        cin >> soilMoisture;

        cout << "Enter Water Available (Litres): ";
        cin >> waterAvailable;

        cout << "Enter Fertilizer (Kg): ";
        cin >> fertilizer;

        cout << "Enter Temperature: ";
        cin >> temperature;
    }

    void checkResources()
    {
        cout << "\n--- Agriculture Report ---\n";
        cout << "Crop: " << crop << endl;
        cout << "Soil Moisture: " << soilMoisture << "%" << endl;
        cout << "Water Available: " << waterAvailable << " Litres" << endl;
        cout << "Fertilizer: " << fertilizer << " Kg" << endl;
        cout << "Temperature: " << temperature << " C" << endl;

        if (soilMoisture < 30)
            cout << "Alert: Soil needs water!\n";
        else
            cout << "Soil moisture is sufficient.\n";

        if (waterAvailable < 50)
            cout << "Alert: Low water availability!\n";
        else
            cout << "Water availability is sufficient.\n";

        if (fertilizer < 5)
            cout << "Alert: Fertilizer is low!\n";
        else
            cout << "Fertilizer is sufficient.\n";
    }
};

int main()
{
    AgricultureSystem a1;

    a1.getDetails();
    a1.checkResources();

    return 0;
}