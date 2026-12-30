
#include <iostream>
#include <cmath>
#include <string>
using namespace std;
struct main_neaded
{
    int age;
    string driver_lesanse;
    string name;
    string health_state;
    enum gender{male, female};
    gender m;
    enum power_source{Diesel,electric,hydrolic };
    power_source h;
};
// المطلبات المشتركة
struct matrial_handling 
{
    //معدات المناولة والمخازن
};
struct earthmoving_equpment 
{
    //معدات تحريك التربة والحفر 
};
struct hevyequipment {
    short int vehicleL_weigt;
    enum operating_system{Automatic=1,Manual=2};
    operating_system operator_type;
    enum power_sorce{Diesel=1, Electric = 2, Hydrolic = 3 };
    power_sorce carfood;
    string speciliced_license;
    bool OSHA;
    int minimum_experince;
    string medical_Requirment;
};
struct hevycar{
    string Driverlisen;
    int whightof_truck;
    string Driversmate_Name;
    float Driver_salary;
    bool Gps;
    int car_whieght;
};
struct ordinarycar {
    string forwhat;
    bool isfor_familly;
    float month_payment;
};
struct formla1 {
    string racername;
    string year_graduate;
    int sallary;
};
struct traks {
    string Brand;
    string model;
    int year;
    formla1 racer;
    ordinarycar ordinary;
    hevycar truck;
    hevyequipment::power_sorce h;
};

int main()
{





}