#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

struct Transport {
    int id;
    char type[20];     // e.g., Bus, Truck, Taxi
    char route[50];    // e.g., City A to City B
    int seats;
    int booked;
};

struct Transport fleet[MAX];
int count = 0;

void addTransport() {
    if (count >= MAX) {
        printf("Fleet is full!\n");
        return;
    }
    fleet[count].id = count + 1;
    printf("Enter transport type: ");
    scanf("%s", fleet[count].type);
    printf("Enter route: ");
    scanf(" %[^\n]", fleet[count].route);
    printf("Enter total seats: ");
    scanf("%d", &fleet[count].seats);
    fleet[count].booked = 0;
    count++;
    printf("Transport added successfully!\n");
}

void bookSeat() {
    int id;
    printf("Enter transport ID to book: ");
    scanf("%d", &id);
    if (id <= 0 || id > count) {
        printf("Invalid ID!\n");
        return;
    }
    if (fleet[id-1].booked < fleet[id-1].seats) {
        fleet[id-1].booked++;
        printf("Seat booked successfully!\n");
    } else {
        printf("No seats available!\n");
    }
}

void displayFleet() {
    printf("\n--- Transport Fleet ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Type: %s | Route: %s | Seats: %d | Booked: %d\n",
               fleet[i].id, fleet[i].type, fleet[i].route,
               fleet[i].seats, fleet[i].booked);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n--- Transport Management System ---\n");
        printf("1. Add Transport\n");
        printf("2. Book Seat\n");
        printf("3. Display Fleet\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addTransport(); break;
            case 2: bookSeat(); break;
            case 3: displayFleet(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
