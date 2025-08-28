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
    }
}

// Function to display all orders
void displayOrders() {
    cout << "\n--- All Magwinya Orders ---\n";
    for (int i = 0; i < orderCount; i++) {
        if (orderIDs[i] != "0") {
            cout << "Order ID: " << orderIDs[i]
                 << ", Customer: " << customerNames[i]
                 << ", Number of Magwinyas: " << magwinyasOrdered[i]
                 << ", Total: R" << totalAmounts[i] << endl;
        }
    }
    cout << "---------------------------\n";
}

// Function to add a new order with input validation
void addOrder() {
    if (orderCount >= MAX_ORDERS) {
        cout << "Cannot add more orders. Maximum of 50 orders reached.\n";
        return;
    }

    string customer;
    int numMagwinyas;
    float total;

    cin.ignore(); // Ignore leftover newline

    // Validate customer name
    do {
        cout << "Enter Customer Name: ";
        getline(cin, customer);
        if (customer.empty()) {
            cout << "Customer name cannot be empty. Try again.\n";
        }
    } while (customer.empty());

    // Validate number of Magwinyas
    do {
        cout << "Enter Number of Magwinyas (positive integer): ";
        cin >> numMagwinyas;
        if (numMagwinyas <= 0) {
            cout << "Invalid input. Number of Magwinyas must be greater than 0.\n";
        }
    } while (numMagwinyas <= 0);

    // Validate total amount
    do {
        cout << "Enter Total Amount (positive value): ";
        cin >> total;
        if (total <= 0) {
            cout << "Invalid input. Total amount must be greater than 0.\n";
        }
    } while (total <= 0);

    // Auto-increment Order ID
    int newID = stoi(orderIDs[orderCount - 1]) + 1;

    // Store in arrays
    orderIDs[orderCount] = to_string(newID);
    customerNames[orderCount] = customer;
    magwinyasOrdered[orderCount] = numMagwinyas;
    totalAmounts[orderCount] = total;

    orderCount++;
    cout << "Order added successfully! Order ID: " << newID << "\n";
}

// Function to find an order by Order ID
void findOrderByID() {
    string searchID;
    cin.ignore();
    cout << "Enter Order ID to search: ";
    getline(cin, searchID);

    bool found = false;
    for (int i = 0; i < orderCount; i++) {
        if (orderIDs[i] == searchID) {
            cout << "Order found!\n";
            cout << "Order ID: " << orderIDs[i]
                 << ", Customer: " << customerNames[i]
                 << ", Number of Magwinyas: " << magwinyasOrdered[i]
                 << ", Total: R" << totalAmounts[i] << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Order ID " << searchID << " not found.\n";
    }
}

// Function to calculate total revenue
void calculateTotalRevenue() {
    float totalRevenue = 0.0;
    for (int i = 0; i < orderCount; i++) {
        totalRevenue += totalAmounts[i];
    }
    cout << "Total revenue from all orders: R" << totalRevenue << endl;
}

int main() {
    initializeOrders();

    int choice;
    do {
        cout << "\n--- Magwinya Magic Orders Menu ---\n";
        cout << "1. Add New Order\n";
        cout << "2. Display All Orders\n";
        cout << "3. Find Order by Order ID\n";
        cout << "4. Calculate Total Revenue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addOrder();
                break;
            case 2:
                displayOrders();
                break;
            case 3:
                findOrderByID();
                break;
            case 4:
                calculateTotalRevenue();
                break;
            case 5:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while(choice != 5);

    return 0;
}

