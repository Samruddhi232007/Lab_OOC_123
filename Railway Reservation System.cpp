#include <iostream> 
#include <vector>
#include <string> 
#include <fstream>
#include <iomanip>
#include <algorithm> 
using namespace std;
 class Passenger {
private: string name; 
int age;
char gender;
public: 
// Default Constructor 
Passenger() { 
  name = "Unknown"; 
  age = 0;
  gender = 'U';
} 
// Parameterized Constructor
Passenger(string n, int a, char g) {
  name = n;
  age = a;
  gender = g;
}
// Destructor
~Passenger() 
{ }
// Setter functions 
void setName(string n)
{ 
  name = n; 
}
void setAge(int a)
{ 
  age = a;
}
void setGender(char g) { 
  gender = g;
}
// Getter functions 
string getName() const {
  return name; 
}
int getAge() const { 
  return age;
}
char getGender() const {
  return gender;
}
// Display passenger 
void displayPassenger() const { 
  cout << left << setw(20) << name << setw(8) << age << setw(8) << gender << endl; 
} };
// ===================================================== // CLASS: Train // ===================================================== 
class Train { 
private: 
int trainNumber;
string trainName;
string source;
string destination; 
int totalSeats;
int availableSeats;
double fare;
public:
// Default Constructor
Train()
{
  trainNumber = 0; 
  trainName = ""; 
  source = "";
  destination = "";
  totalSeats = 0;
  availableSeats = 0;
  fare = 0;
}
// Parameterized Constructor 
Train(int number, string name, string src, string dest, int seats, double ticketFare) 
{
  trainNumber = number; 
  trainName = name;
  source = src;
  destination = dest;
  totalSeats = seats;
  availableSeats = seats;
  fare = ticketFare;
}
// Destructor 
~Train() 
{ }
// Getter functions 
int getTrainNumber() const {
  return trainNumber; 
}
string getTrainName() const {
  return trainName;
}
string getSource() const {
  return source;
}
string getDestination() const { 
  return destination; 
}
int getAvailableSeats() const { 
  return availableSeats;
}
double getFare() const {
  return fare;
} 
// Book one seat bool
bookSeat() {
  if (availableSeats > 0)
  {
    availableSeats--; return true; 
  } 
  return false;
}
// Cancel one seat
void cancelSeat() {
  if (availableSeats < totalSeats)
  { availableSeats++; } }
// Display train 
void displayTrain() const {
  cout << left << setw(10) << trainNumber << setw(25) << trainName << setw(18) << source << setw(18) << destination << setw(12) << availableSeats << setw(12) << fare << endl; } }; 
// ===================================================== // CLASS: Reservation // =====================================================
class Reservation {
private: long long pnr; 
int trainNumber;
string trainName; 
string source; 
string destination; 
vector<Passenger> passengers;
vector<int> seatNumbers;
double totalFare; 
public:
// Default Constructor
Reservation()
{
  pnr = 0; 
  trainNumber = 0; 
  trainName = ""; 
  source = "";
  destination = "";
  totalFare = 0;
} // Parameterized Constructor 
Reservation(long long p, int tNumber, string tName, string src, string dest, double fare) {
  pnr = p;
  trainNumber = tNumber;
  trainName = tName; 
  source = src; 
  destination = dest;
  totalFare = fare;
} // Destructor 
~Reservation() { } // Add passenger 
void addPassenger(Passenger p, int seatNumber, double fare) { 
  passengers.push_back(p);
  seatNumbers.push_back(seatNumber); 
  totalFare += fare;
} // Get PNR long long getPNR() const { return pnr; } // Get train number int getTrainNumber() const { return trainNumber; } // Get passenger count int getPassengerCount() const { return passengers.size(); } // Display reservation void displayReservation() const { cout << "\n"; cout << "====================================================\n"; cout << " RAILWAY TICKET\n";
cout << "====================================================\n"; 
cout << "PNR Number : " << pnr << endl; cout << "Train Number : " << trainNumber << endl; 
cout << "Train Name : " << trainName << endl;
cout << "Source : " << source << endl;
cout << "Destination : " << destination << endl;
cout << "\nPassenger Details\n"; 
cout << "----------------------------------------------------\n";
cout << left << setw(20) << "Name" << setw(8) << "Age" << setw(8) << "Gender" << setw(10) << "Seat" << endl;
cout << "----------------------------------------------------\n";
for (int i = 0; i < passengers.size(); i++) 
{
  cout << left << setw(20) << passengers[i].getName() << setw(8) << passengers[i].getAge() << setw(8) << passengers[i].getGender() << setw(10) << seatNumbers[i] << endl;
}
cout << "----------------------------------------------------\n";
cout << "Number of Passengers : " << passengers.size() << endl;
cout << "Total Fare : Rs. " << fixed << setprecision(2) << totalFare << endl;
cout << "====================================================\n";
} };
// ===================================================== //
CLASS: RailwaySystem // ===================================================== 
  class RailwaySystem { 
private: vector<Train> trains;
vector<Reservation> reservations; 
long long nextPNR;
int nextSeatNumber; 
public:
// Constructor 
RailwaySystem() {
  nextPNR = 1000000001; 
  nextSeatNumber = 1;
  loadTrains(); 
}
// Destructor
~RailwaySystem() {
  saveReservations();
}
// ================================================= // ADD DEFAULT TRAINS // ================================================= 
void loadTrains() { 
  trains.push_back( Train(10101, "Deccan Express", "Pune", "Mumbai", 50, 250));
  trains.push_back( Train(10202, "Mumbai Express", "Mumbai", "Pune", 50, 250)); 
  trains.push_back( Train(10303, "Rajdhani Express", "Delhi", "Mumbai", 100, 1500)); 
  trains.push_back( Train(10404, "Chennai Express", "Chennai", "Delhi", 100, 1200)); 
  trains.push_back( Train(10505, "Karnataka Express", "Bangalore", "Delhi", 80, 1000));
}
// ================================================= // DISPLAY ALL TRAINS // ================================================= 
void displayAllTrains() const { cout << "\n"; cout << "============================================================\n"; 
                               cout << " AVAILABLE TRAINS\n";
                               cout << "============================================================\n";
                               cout << left << setw(10) << "Number" << setw(25) << "Train Name" << setw(18) << "Source" << setw(18) << "Destination" << setw(12) << "Seats" << setw(12) << "Fare" << endl; 
                               cout << "------------------------------------------------------------\n"; for (const Train &t : trains) { t.displayTrain(); } cout << "============================================================\n"; }
// ================================================= // SEARCH TRAIN // ================================================= 
void searchTrain() { string source; string destination; cin.ignore(); 
                    cout << "\nEnter Source: "; getline(cin, source); 
                    cout << "Enter Destination: "; getline(cin, destination);
                    bool found = false; cout << "\nSearch Results\n";
                    for (const Train &t : trains)
                      {
                        if (t.getSource() == source && t.getDestination() == destination) 
                        {
                          t.displayTrain(); found = true;
                        } }
                    if (!found) { cout << "\nNo train found for this route.\n";
                                } }
// ================================================= // FIND TRAIN // =================================================
int findTrain(int trainNumber) { for (int i = 0; i < trains.size(); i++) { if (trains[i].getTrainNumber() == trainNumber) { return i; } } return -1; } // ================================================= // BOOK TICKET // ================================================= void bookTicket() { displayAllTrains(); int trainNumber; cout << "\nEnter Train Number: "; cin >> trainNumber; int index = findTrain(trainNumber); if (index == -1) { cout << "\nTrain not found.\n"; return; } if (trains[index].getAvailableSeats() <= 0) { cout << "\nSorry! No seats available.\n"; return; } int numberOfPassengers; cout << "Enter Number of Passengers: "; cin >> numberOfPassengers; if (numberOfPassengers <= 0) { cout << "\nInvalid passenger count.\n"; return; } if (numberOfPassengers > trains[index].getAvailableSeats()) { cout << "\nOnly " << trains[index].getAvailableSeats() << " seats are available.\n"; return; } Reservation reservation( nextPNR, trains[index].getTrainNumber(), trains[index].getTrainName(), trains[index].getSource(), trains[index].getDestination(), 0 ); for (int i = 0; i < numberOfPassengers; i++) { string name; int age; char gender; cin.ignore(); cout << "\nPassenger " << i + 1 << endl; cout << "Enter Name: "; getline(cin, name); cout << "Enter Age: "; cin >> age; cout << "Enter Gender (M/F/O): "; cin >> gender; Passenger passenger(name, age, gender); trains[index].bookSeat(); int seat = nextSeatNumber++; double fare = trains[index].getFare(); reservation.addPassenger( passenger, seat, fare ); } reservations.push_back(reservation); nextPNR++; cout << "\nTicket booked successfully!\n"; reservation.displayReservation(); saveReservations(); } // ================================================= // SEARCH RESERVATION BY PNR // ================================================= void searchReservation() { long long pnr; cout << "\nEnter PNR Number: "; cin >> pnr; for (const Reservation &r : reservations) { if (r.getPNR() == pnr) { r.displayReservation(); return; } } cout << "\nReservation not found.\n"; } // ================================================= // CANCEL TICKET // ================================================= void cancelTicket() { long long pnr; cout << "\nEnter PNR Number: "; cin >> pnr; for (int i = 0; i < reservations.size(); i++) { if (reservations[i].getPNR() == pnr) { int trainNumber = reservations[i].getTrainNumber(); int passengerCount = reservations[i].getPassengerCount(); int trainIndex = findTrain(trainNumber); if (trainIndex != -1) { for (int j = 0; j < passengerCount; j++) { trains[trainIndex].cancelSeat(); } } reservations.erase( reservations.begin() + i ); cout << "\nTicket cancelled successfully.\n"; saveReservations(); return; } } cout << "\nPNR not found.\n"; } // ================================================= // DISPLAY ALL RESERVATIONS // ================================================= void displayAllReservations() const { if (reservations.empty()) { cout << "\nNo reservations available.\n"; return; } cout << "\n"; cout << "====================================================\n"; cout << " ALL RESERVATIONS\n"; cout << "====================================================\n"; for (const Reservation &r : reservations) { r.displayReservation(); } } // ================================================= // SAVE RESERVATIONS TO FILE // ================================================= void saveReservations() const { ofstream file("reservations.txt"); if (!file) { return; } for (const Reservation &r : reservations) { file << r.getPNR() << " " << r.getTrainNumber() << " " << r.getPassengerCount() << endl; } file.close(); } // ================================================= // MAIN MENU // ================================================= void showMenu() { int choice; do { cout << "\n\n"; cout << "====================================================\n"; cout << " RAILWAY RESERVATION SYSTEM\n"; cout << "====================================================\n"; cout << "1. Display All Trains\n"; cout << "2. Search Train\n"; cout << "3. Book Ticket\n"; cout << "4. Search Ticket by PNR\n"; cout << "5. Cancel Ticket\n"; cout << "6. Display All Reservations\n"; cout << "7. Exit\n"; cout << "====================================================\n"; cout << "Enter Your Choice: "; cin >> choice; switch (choice) { case 1: displayAllTrains(); break; case 2: searchTrain(); break; case 3: bookTicket(); break; case 4: searchReservation(); break; case 5: cancelTicket(); break; case 6: displayAllReservations(); break; case 7: cout << "\nThank you for using Railway Reservation System!\n"; break; default: cout << "\nInvalid choice!\n"; } } while (choice != 7); } }; // ===================================================== // MAIN FUNCTION // ===================================================== int main() { RailwaySystem railway; railway.showMenu(); 
return 0; }
