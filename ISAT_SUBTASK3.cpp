#include <iostream>
#include <string>
using namespace std;

const int MAX_ORDERS = 50;

// Parallel arrays
string orderIDs[MAX_ORDERS];
string customerNames[MAX_ORDERS];
int magwinyasOrdered[MAX_ORDERS];
float totalAmounts[MAX_ORDERS];

// Current number of orders
int orderCount = 10; // initialized with 10 sample orders

// Function to initialize arrays with sample data
void initializeOrders() {
    orderIDs[0] = "101"; customerNames[0] = "Thabo";    magwinyasOrdered[0] = 3; totalAmounts[0] = 15.75;
    orderIDs[1] = "102"; customerNames[1] = "Lerato";   magwinyasOrdered[1] = 5; totalAmounts[1] = 30.50;
    orderIDs[2] = "103"; customerNames[2] = "Nomvula";  magwinyasOrdered[2] = 2; totalAmounts[2] = 10.00;
    orderIDs[3] = "104"; customerNames[3] = "Sipho";    magwinyasOrdered[3] = 4; totalAmounts[3] = 22.00;
    orderIDs[4] = "105"; customerNames[4] = "Bongani";  magwinyasOrdered[4] = 6; totalAmounts[4] = 40.25;
    orderIDs[5] = "106"; customerNames[5] = "Lindiwe";  magwinyasOrdered[5] = 1; totalAmounts[5] = 5.50;
    orderIDs[6] = "107"; customerNames[6] = "Jabulani"; magwinyasOrdered[6] = 3; totalAmounts[6] = 18.00;
    orderIDs[7] = "108"; customerNames[7] = "Ayanda";   magwinyasOrdered[7] = 2; totalAmounts[7] = 12.75;
    orderIDs[8] = "109"; customerNames[8] = "Kgosi";    magwinyasOrdered[8] = 6; totalAmounts[8] = 28.00;
    orderIDs[9] = "110"; customerNames[9] = "Refilwe";  magwinyasOrdered[9] = 4; totalAmounts[9] = 24.50;

    for (int i = 10; i < MAX_ORDERS; i++) {
        orderIDs[i] = "0";
        customerNames[i] = "";
        magwinyasOrdered[i] = 0;
        totalAmounts[i] = 0.0;
