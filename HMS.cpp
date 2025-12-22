#include <iostream>
#include <string>
using namespace std;


template <typename T>
void show(T msg) {
    cout << msg << endl;
}


struct Doctor {
    int id;
    string name;
    string specialization;
    bool isActive = true;
};

struct Patient {
    int id;
    string name;
    string disease;
    int age;
    bool isActive = true;
};

struct Appointment {
    int id;
    string patientName;
    string doctorName;
    string date;
    bool isActive = true;
};


Doctor doctors[50];
Patient patients[50];
Appointment appointments[50];

int dCount = 0, pCount = 0, aCount = 0;

bool doctorExists(int id) {
    for(int i = 0; i < dCount; i++)
        if(doctors[i].id == id && doctors[i].isActive)
            return true;
    return false;
}

bool patientExists(int id) {
    for(int i = 0; i < pCount; i++)
        if(patients[i].id == id && patients[i].isActive)
            return true;
    return false;
}

bool appointmentExists(int id) {
    for(int i = 0; i < aCount; i++)
        if(appointments[i].id == id && appointments[i].isActive)
            return true;
    return false;
}


void addDoctor();
void viewDoctors();
void searchDoctor();
void updateDoctor();
void deleteDoctor();

void addPatient();
void viewPatients();
void searchPatient();
void updatePatient();
void deletePatient();

void addAppointment();
void viewAppointments();
void searchAppointment();
void updateAppointment();
void deleteAppointment();


int main() {
    int choice;

    do {
    show("\n===== HOSPITAL MANAGEMENT SYSTEM =====");
    show("1. Doctor Management");
    show("2. Patient Management");
    show("3. Appointment Management");
    show("0. Exit");

    cout << "Enter choice: ";
    cin >> choice;
    cin.ignore();

    switch(choice) {

    case 1: {
    int ch;
    do {
    show("\n--- Doctor Management ---");
    show("1. Add Doctor");
    show("2. View Doctors");
    show("3. Search Doctor");
    show("4. Update Doctor");
    show("5. Delete Doctor");
    show("0. Back");

    cin >> ch;
    cin.ignore();

    if(ch == 1) addDoctor();
    else if(ch == 2) viewDoctors();
    else if(ch == 3) searchDoctor();
    else if(ch == 4) updateDoctor();
    else if(ch == 5) deleteDoctor();
    } while(ch != 0);
    break;
    }

    case 2: {
    int ch;
    do {
    show("\n--- Patient Management ---");
    show("1. Add Patient");
    show("2. View Patients");
    show("3. Search Patient");
    show("4. Update Patient");
    show("5. Delete Patient");
    show("0. Back");
    cin >> ch;
    cin.ignore();

    if(ch == 1) addPatient();
    else if(ch == 2) viewPatients();
    else if(ch == 3) searchPatient();
    else if(ch == 4) updatePatient();
    else if(ch == 5) deletePatient();
    } while(ch != 0);
    break;
    }
    case 3: {
    int ch;
    do {
    show("\n--- Appointment Management ---");
    show("1. Add Appointment");
    show("2. View Appointments");
    show("3. Search Appointment");
    show("4. Update Appointment");
    show("5. Delete Appointment");
    show("0. Back");
    cin >> ch;
    cin.ignore();
    if(ch == 1) addAppointment();
    else if(ch == 2) viewAppointments();
    else if(ch == 3) searchAppointment();
    else if(ch == 4) updateAppointment();
    else if(ch == 5) deleteAppointment();
    } while(ch != 0);
    break;
    }

    }

    } while(choice != 0);

    show("Thank you for using the system!");
    return 0;
}


void addDoctor() {
    if(dCount >= 50) {
    show("Doctor limit reached!");
    return;
    }

    int id;
    cout << "Enter ID: ";
    cin >> id;
    cin.ignore();

    if(doctorExists(id)) {
    show("Error: Doctor ID already exists!");
    return;
    }

    doctors[dCount].id = id;
    cout << "Enter Name: ";
    getline(cin, doctors[dCount].name);
    cout << "Enter Specialization: ";
    getline(cin, doctors[dCount].specialization);

    dCount++;
    show("Doctor added successfully!");
}

void viewDoctors() {
    bool found = false;
    for(int i = 0; i < dCount; i++) {
    if(doctors[i].isActive) {
    found = true;
    cout << "\nID: " << doctors[i].id
    << "\nName: " << doctors[i].name
    << "\nSpecialization: " << doctors[i].specialization << endl;
    }
    }
    if(!found) show("No active doctors found!");
}

void searchDoctor() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    for(int i = 0; i < dCount; i++) {
    if(doctors[i].id == id && doctors[i].isActive) {
    cout << "Doctor Found: " << doctors[i].name
    << " (" << doctors[i].specialization << ")" << endl;
    return;
        }
    }
    show("Doctor not found!");
}

void updateDoctor() {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;
    cin.ignore();

    for(int i = 0; i < dCount; i++) {
    if(doctors[i].id == id && doctors[i].isActive) {
    cout << "New Name: ";
    getline(cin, doctors[i].name);
    cout << "New Specialization: ";
    getline(cin, doctors[i].specialization);
    show("Doctor updated successfully!");
    return;
        }
    }
    show("Doctor not found!");
}

void deleteDoctor() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    for(int i = 0; i < dCount; i++) {
    if(doctors[i].id == id && doctors[i].isActive) {
    doctors[i].isActive = false;
    show("Doctor deleted successfully!");
    return;
    }
    }
    show("Doctor not found!");
}


void addPatient() {
    if(pCount >= 50) {
    show("Patient limit reached!");
    return;
    }

    int id;
    cout << "Enter ID: ";
    cin >> id;
    cin.ignore();

    if(patientExists(id)) {
    show("Error: Patient ID already exists!");
    return;
    }

    patients[pCount].id = id;
    cout << "Enter Name: ";
    getline(cin, patients[pCount].name);
    cout << "Enter Disease: ";
    getline(cin, patients[pCount].disease);
    cout << "Enter Age: ";
    cin >> patients[pCount].age;
    cin.ignore();

    pCount++;
    show("Patient added successfully!");
}

void viewPatients() {
    bool found = false;
    for(int i = 0; i < pCount; i++) {
    if(patients[i].isActive) {
    found = true;
    cout << "\nID: " << patients[i].id
    << "\nName: " << patients[i].name
    << "\nDisease: " << patients[i].disease
    << "\nAge: " << patients[i].age << endl;
    }
    }
    if(!found) show("No active patients found!");
}

void searchPatient() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    for(int i = 0; i < pCount; i++) {
    if(patients[i].id == id && patients[i].isActive) {
    cout << "Patient Found: " << patients[i].name
    << " (Disease: " << patients[i].disease << ")" << endl;
    return;
    }
    }
    show("Patient not found!");
}

void updatePatient() {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;
    cin.ignore();

    for(int i = 0; i < pCount; i++) {
    if(patients[i].id == id && patients[i].isActive) {
    cout << "New Name: ";
    getline(cin, patients[i].name);
    cout << "New Disease: ";
    getline(cin, patients[i].disease);
    cout << "New Age: ";
    cin >> patients[i].age;
    cin.ignore();
    show("Patient updated successfully!");
    return;
    }
    }
    show("Patient not found!");
}

void deletePatient() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    for(int i = 0; i < pCount; i++) {
    if(patients[i].id == id && patients[i].isActive) {
    patients[i].isActive = false;
    show("Patient deleted successfully!");
    return;
    }
    }
    show("Patient not found!");
}


void addAppointment() {
    if(aCount >= 50) {
    show("Appointment limit reached!");
    return;
    }

    int id;
    cout << "Enter ID: ";
    cin >> id;
    cin.ignore();

    if(appointmentExists(id)) {
    show("Error: Appointment ID already exists!");
    return;
    }

    appointments[aCount].id = id;
    cout << "Enter Patient Name: ";
    getline(cin, appointments[aCount].patientName);
    cout << "Enter Doctor Name: ";
    getline(cin, appointments[aCount].doctorName);
    cout << "Enter Date (DD/MM/YYYY): ";
    getline(cin, appointments[aCount].date);

    aCount++;
    show("Appointment added successfully!");
}

void viewAppointments() {
    bool found = false;
    for(int i = 0; i < aCount; i++) {
    if(appointments[i].isActive) {
    found = true;
    cout << "\nID: " << appointments[i].id
    << "\nPatient: " << appointments[i].patientName
    << "\nDoctor: " << appointments[i].doctorName
    << "\nDate: " << appointments[i].date << endl;
        }
    }
    if(!found) show("No active appointments found!");
}

void searchAppointment() {
    int id;
    cout << "Enter ID to search: ";
    cin >> id;

    for(int i = 0; i < aCount; i++) {
    if(appointments[i].id == id && appointments[i].isActive) {
    cout << "Appointment Found: Patient "
    << appointments[i].patientName
    << " with Doctor "
    << appointments[i].doctorName
    << " on " << appointments[i].date << endl;
    return;
    }
    }
    show("Appointment not found!");
}

void updateAppointment() {
    int id;
    cout << "Enter ID to update: ";
    cin >> id;
    cin.ignore();

    for(int i = 0; i < aCount; i++) {
    if(appointments[i].id == id && appointments[i].isActive) {
    cout << "New Date (DD/MM/YYYY): ";
    getline(cin, appointments[i].date);
    show("Appointment updated successfully!");
    return;
    }
    }
    show("Appointment not found!");
}

void deleteAppointment() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    for(int i = 0; i < aCount; i++) {
    if(appointments[i].id == id && appointments[i].isActive) {
    appointments[i].isActive = false;
    show("Appointment deleted successfully!");
     return;
    }
    }
    show("Appointment not found!");
}
