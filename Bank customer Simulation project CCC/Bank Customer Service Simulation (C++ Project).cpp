#include <iostream>
#include <queue>
using namespace std;

struct Customer {
    int id;
    int arrivalTime;
    int serviceTime;
};

int main() {
    queue<Customer> bankQueue;

    int n;
    cout << "Enter number of customers: ";
    cin >> n;

    // Input customers
    for (int i = 1; i <= n; i++) {
        Customer c;
        c.id = i;

        cout << "\nEnter arrival time for Customer " << i << ": ";
        cin >> c.arrivalTime;

        cout << "Enter service time for Customer " << i << ": ";
        cin >> c.serviceTime;

        bankQueue.push(c);     
    }

    int currentTime = 0;
    float totalWaitingTime = 0;

    cout << "\n----- Simulation Start -----\n";

    while (!bankQueue.empty()) {
        Customer c = bankQueue.front();   
        bankQueue.pop();                  

        if (currentTime < c.arrivalTime)
            currentTime = c.arrivalTime;

        int waitingTime = currentTime - c.arrivalTime;
        totalWaitingTime += waitingTime;

        cout << "\nCustomer " << c.id << " arrived at " << c.arrivalTime;
        cout << "\nCustomer " << c.id << " started at " << currentTime;
        cout << "\nCustomer " << c.id << " waited for " << waitingTime << " units";

        currentTime += c.serviceTime;
        cout << "\nCustomer " << c.id << " finished at " << currentTime << "\n";
    }

    cout << "\n----- Simulation End -----\n";
    cout << "\nAverage Waiting Time = " << (totalWaitingTime / n) << " units\n";

    return 0;
}

