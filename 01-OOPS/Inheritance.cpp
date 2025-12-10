#include <iostream>
using namespace std;

class Car
{
protected:
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;

public:
    Car(string b, string m)
    {
        this->brand = b;
        this->model = m;
        isEngineOn = false;
        currentSpeed = 0;
    }

    void startEngine()
    {
        isEngineOn = true;
        cout << brand << " " << model << " : Engine started." << endl;
    }
    void stopEngine()
    {
        isEngineOn = false;
        cout << brand << " " << model << " : Engine stopped." << endl;
    }

    void accelerate()
    {
        if (!isEngineOn)
        {
            cout << brand << " " << model << " : cannot accelerate engine is off." << endl;
        }
        currentSpeed += 20;
        cout << brand << " " << model << ": current speed is " << currentSpeed << endl;
    }
    void brake()
    {

        currentSpeed -= 20;
        cout << brand << " " << model << ": current speed is " << currentSpeed << endl;
    }
    virtual ~Car() {}
};

class ManualCar : public Car
{
private:
    int currentGear;

public:
    ManualCar(string b, string m) : Car(b, m)
    {
        currentGear = 0;
    }
    void shiftGear(int gear)
    {
        currentGear = gear;

        cout << brand << " " << model << ":  shifted gear" << currentGear << endl;
    }
};

class ElectricCar : public Car
{
private:
    int batteryLevel;

public:
    ElectricCar(string b, string m) : Car(b, m)
    {
        batteryLevel = 100;
    }

    void chargeBattery()
    {
        batteryLevel = 100;
        cout << brand << " " << model << " Battery Level " << batteryLevel << endl;
    }
};
int main()
{
    ManualCar *myManualCar = new ManualCar("Suzuki", "WargonR");
    myManualCar->startEngine();
    myManualCar->shiftGear(1);
    myManualCar->accelerate();
    myManualCar->brake();
    delete myManualCar;

    cout << " ----------------------------- " << endl;

    ElectricCar *myElectricCar = new ElectricCar("Tesla", "Model S");
    myElectricCar->chargeBattery();
    myElectricCar->startEngine();
    myElectricCar->accelerate();
    myElectricCar->brake();
    myElectricCar->stopEngine();
    delete myElectricCar;
    return 0;
}
