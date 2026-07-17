#include <iostream>
using namespace std;

int standard_temperature = 500;  // in degree Celsius
int standard_pressure = 10; // in atm
float standard_pH = 7; 
int standard_flowrate = 45; // in kg/s


int start(){
    int option;
    cout << "Enter 1 to update temperature" << endl;
    cout << "Enter 2 to update pressure" << endl;
    cout << "Enter 3 to update pH" << endl;
    cout << "Enter 4 to update flowrate" << endl;
    cout << "Enter 5 to check plant conditions" << endl;
    cout << "Enter 6 to exit" << endl;
    cout << "Kindly choose any of the following: ";    
    cin >> option;
    
    return option;
}

void update_temperature(){
    cout << "You have entered the section of updating the process's temperature." << endl;
    cout << "Enter the updated temperature of the process: ";
    cin >> standard_temperature;
}

void update_pressure(){
    cout << "You have entered the section of updating the process's pressure." << endl;
    cout << "Enter the updated pressure of the process: ";
    cin >> standard_pressure;
}

void update_pH(){
    cout << "You have entered the section of updating the process's pH." << endl;
    cout << "Enter the updated pH of the process: ";
    cin >> standard_pH;
}

void update_flowrate(){
    cout << "You have entered the section of updating the process's flowrate." << endl;
    cout << "Enter the updated flowrate of the process: ";
    cin >> standard_flowrate;
}

void plant_conditions(){
    if (standard_temperature > 500){
        cout << "Critical Temperature has been reached." << endl;
        cout << "Kindly reduce the temperature." << endl;
        char option;
        cout << "Would you like to turn on the cooling systems?" << endl;
        cout << "Enter Y for Yes and N for No: ";
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The cooling systems have been turned on." << endl;
                cout << "Reducing the temperature of the process." << endl;
                cout << "The temperature is now stable and is curretly at " << (standard_temperature -= 200) << " degree celcius\n" << endl;
                break;
                
            case 'N':
                cout << "The cooling systems are turned off." << endl;
                cout << "Kindly turn on the coolers to reduce the temperature of the process.\n" << endl;
                break;
                
            default:
                cout << "The cooling systems have been turned on." << endl;
                cout << "Reducing the temperature of the process." << endl;
                cout << "The temperature is now stable and is curretly at " << (standard_temperature -= 200) << " degree celcius\n" << endl;
        }
    }
    
    else if (standard_temperature < 300){
        cout << "Critical Temperature has been reached." << endl;
        cout << "Kindly increase the temperature." << endl;
        char option;
        cout << "Would you like to turn on the heating systems?" << endl;
        cout << "Enter Y for Yes and N for No: ";
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The heating systems have been turned on." << endl;
                cout << "Increasing the temperature of the process." << endl;
                cout << "The temperature is now stable and is curretly at " << (standard_temperature += 100) << " degree celcius\n" << endl;
                break;
                
            case 'N':
                cout << "The heating systems are turned off." << endl;
                cout << "Kindly turn on the heaters to increase the temperature of the process.\n" << endl;
                break;
                
            default:
                cout << "The heating systems have been turned on." << endl;
                cout << "Increasing the temperature of the process." << endl;
                cout << "The temperature is now stable and is curretly at " << (standard_temperature += 100) << " degree celcius\n" << endl;
        }
    }
    
    else{
        cout << "The process temperature is " << standard_temperature << " degree Celcius" << endl;
        cout << "Process safe from temperature hazards\n" << endl;
    }
    
    if (standard_pressure > 10){
        cout << "Critical Pressure has been reached." << endl;
        cout << "Kindly reduce the pressure.\n" << endl;
        char option;
        cout << "Would you like to turn on the pressure reducing systems?" << endl;
        cout << "Enter Y for Yes and N for No: ";
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The pressure reducing systems have been turned on." << endl;
                cout << "Reducing the pressure of the process." << endl;
                cout << "The presssure is now stable and is curretly at " << (standard_pressure -=  8) << "atm\n" << endl;
                break;
                
            case 'N':
                cout << "The pressure reducing systems are turned off." << endl;
                cout << "Kindly turn on the pressure reducing systems to reduce the pressure of the process.\n" << endl;
                break;
                
            default:
                cout << "The pressure reducing systems have been turned on." << endl;
                cout << "Reducing the pressure of the process." << endl;
                cout << "The presssure is now stable and is curretly at " << (standard_pressure -= 8) << "atm\n" << endl;
        }
    }
    
    else if (standard_pressure < 5){
        cout << "Critical Pressure has been reached." << endl;
        cout << "Kindly increase the pressure." << endl;
        char option;
        cout << "Would you like to turn on the pressure increasing systems?" << endl;
        cout << "Enter Y for Yes and N for No" << endl;
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The pressure increasing systems have been turned on." << endl;
                cout << "Increasing the pressure of the process." << endl;
                cout << "The presssure is now stable and is curretly at " << (standard_pressure += 4) << " atm\n" << endl;
                break;
                
            case 'N':
                cout << "The pressure increasing systems are turned off." << endl;
                cout << "Kindly turn on the  pressure increasing systems to increase the pressure of the process.\n" << endl;
                break;
                
            default:
                cout << "The pressure increasing systems have been turned on." << endl;
                cout << "Increasing the pressure of the process." << endl;
                cout << "The pressure is now stable and is curretly at " << (standard_pressure += 4) << " atm\n" << endl;
        }
    }
    else{
        cout << "The process pressure is " << standard_pressure << " atm" << endl;
        cout << "Process safe from pressure hazards\n" << endl;
    }
    
    if (standard_pH > 10){
        cout << "Critical pH has been reached." << endl;
        cout << "Kindly reduce the pH." << endl;
        char option;
        cout << "Would you like to turn on the pH reducing systems?" << endl;
        cout << "Enter Y for Yes and N for No" << endl;
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The pH reducing systems have been turned on." << endl;
                cout << "Reducing the pH of the process." << endl;
                cout << "The pH is now stable and is curretly at " << (standard_pH -= 4) << "atm\n" << endl;
                break;
                
            case 'N':
                cout << "The pH reducing systems are turned off." << endl;
                cout << "Kindly turn on the pH reducing systems to reduce the pH of the process. \n" << endl;
                break;
                
            default:
                cout << "The pH reducing systems have been turned on." << endl;
                cout << "Reducing the pH of the process." << endl;
                cout << "The pH is now stable and is curretly at " << (standard_pH -= 4) << "\n" << endl;
        }
    }
    
    else if (standard_pH < 4.5){
        cout << "Critical pH has been reached." << endl;
        cout << "Kindly increase the pH." << endl;
        char option;
        cout << "Would you like to turn on the pH increasing systems?" << endl;
        cout << "Enter Y for Yes and N for No" << endl;
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The pH increasing systems have been turned on." << endl;
                cout << "Increasing the pH of the process." << endl;
                cout << "The pH is now stable and is curretly at " << (standard_pH += 3) << "\n" << endl;
                break;
                
            case 'N':
                cout << "The pH increasing systems are turned off." << endl;
                cout << "Kindly turn on the  pH increasing systems to increase the pH of the process.\n" << endl;
                break;
                
            default:
                cout << "The pH increasing systems have been turned on." << endl;
                cout << "Increasing the pH of the process." << endl;
                cout << "The pH is now stable and is curretly at " << (standard_pH += 3) << "\n" << endl;
        }
    }
    else{
        cout << "The process pH is " << standard_pH << endl;
        cout << "Process safe from pH hazards\n" << endl;
    }
    
    if (standard_flowrate > 50) {
        cout << "Critical flowrate has been reached." << endl;
        cout << "Kindly reduce the flowrate." << endl;
        char option;
        cout << "Would you like to turn on the flowrate reducing systems?" << endl;
        cout << "Enter Y for Yes and N for No: ";
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The flowrate reducing systems have been turned on." << endl;
                cout << "Reducing the flowrate of the process." << endl;
                cout << "The flowrate is now stable and is curretly at " << (standard_flowrate -= 20) << " kg/s\n" << endl;
                break;
                
            case 'N':
                cout << "The flowrate reducing systems are turned off." << endl;
                cout << "Kindly turn on the flowrate reducing systems to reduce the flowrate of the process.\n" << endl;
                break;
                
            default:
                cout << "The flowrate reducing systems have been turned on." << endl;
                cout << "Reducing the flowrate of the process." << endl;
                cout << "The flowrate is now stable and is curretly at " << (standard_flowrate -= 20) << " kg/s\n" << endl;
        }
    }
    
    else if (standard_flowrate < 35){
        cout << "Critical flowrate has been reached." << endl;
        cout << "Kindly increase the flowrate." << endl;
        char option;
        cout << "Would you like to turn on the flowrate increasing systems?" << endl;
        cout << "Enter Y for Yes and N for No: ";
        cin >> option;
        switch(option){
            case 'Y':
                cout << "The flowrate increasing systems have been turned on." << endl;
                cout << "Increasing the flowrate of the process." << endl;
                cout << "The pH is now stable and is curretly at " << (standard_flowrate += 10) << " kg/s\n"  << endl;
                break;
                
            case 'N':
                cout << "The flowrate increasing systems are turned off." << endl;
                cout << "Kindly turn on the flowrate increasing systems to increase the flowrate of the process.\n" << endl;
                break;
                
            default:
                cout << "The flowrate increasing systems have been turned on." << endl;
                cout << "Increasing the flowrate of the process." << endl;
                cout << "The flowrate is now stable and is curretly at " << (standard_flowrate += 10)  << " kg/s\n" << endl;
        }
    }
    else{
        cout << "The process flowrate is " << standard_flowrate << endl;
        cout << "Process safe from flowrate hazards\n" << endl;
    }
    
    if ((standard_temperature >= 475 && standard_temperature <= 520) && (standard_pressure >= 7 && standard_pressure <= 12) && (standard_pH >= 5 && standard_pH <= 9) && (standard_flowrate >= 35 && standard_flowrate <= 60)){
        cout << "Process is Stable" << endl;
        
        cout << "=================== Process Status =============== \n" << endl;
        cout << "Temperature = " << standard_temperature << " degree Celcius" << endl;
        cout << "Pressure = " << standard_pressure << " atm"<< endl;
        cout << "pH = " << standard_pH << endl;
        cout << "Flowrate = " <<  standard_flowrate << " kg/s\n" << endl;
        cout << "==================================================" << endl;
        cout << "\n\n\n\n" << endl;
        
    }
    
    else{
        cout << "=============== WARNING ! WARNING ! ===============" << endl;
        cout << "Process is Unstable" << endl;
        
        cout << "=================== Process Status =============== \n" << endl;
        cout << "Temperature = " << standard_temperature << " degree Celcius" << endl;
        cout << "Pressure = " << standard_pressure << " atm"<< endl;
        cout << "pH = " << standard_pH << endl;
        cout << "Flowrate = " <<  standard_flowrate << " kg/s\n" << endl;  
        cout << "==================================================\n\n\n" << endl;


    }
}

void current_plant_conditions(){
        
        cout << "=================== Current Process Status =============== \n" << endl;
        cout << "Temperature = " << standard_temperature << " degree Celcius" << endl;
        cout << "Pressure = " << standard_pressure << " atm"<< endl;
        cout << "pH = " << standard_pH << endl;
        cout << "Flowrate = " <<  standard_flowrate << " kg/s\n" << endl;  
        cout << "==================================================\n\n\n" << endl;

}

int main(){
    
    while (1){
        cout << "This is a Process Monitoring Station" << endl;
        current_plant_conditions();
        
        int choose;
        choose = start();
        switch(choose){
            case 1:
                update_temperature();
                break;
            
            case 2:
                update_pressure();
                break;
            
            case 3:
                update_pH();
                break;
            
            case 4:
                update_flowrate();
                break;
                
            case 5:
                plant_conditions();
                break;
                
            case 6:
                exit(0);
            
            default:
                cout << "Invalid selection made" << endl;
        }
    }
    return 0;
}