#include <stdio.h>
#include <string.h>
#include <unistd.h>


#define ROWS 5
#define COLS 4

enum BusType
{
    AC=1,
    NON_AC,
    SLEEPER
};

struct Passsenger
{
    char name[30];
    int age,row,col;
};

void DisplaySeats(int seats[ROWS][COLS])
{
    int *ptr=&seats[0][0];
    printf("\nSeat Layout -> [0]:Available [1]:Booked\n");

    for(int i=0;i<ROWS;i++)
    {
        for(int j=0;j<COLS;j++)
        {
            printf("%d ", *(ptr+i*COLS+j));
        }
        printf("\n");
    }

    sleep(2);
}

void BookSeat(int seats[ROWS][COLS],struct Passsenger *p)
{
    printf("Enter passenger name: ");
    scanf("%s",p->name);

    printf("Enter age: ");
    scanf("%d",&p->age);

    printf("Enter seat row (0-4): ");
    scanf("%d",&p->row);

    printf("Enter seat col (0-3): ");
    scanf("%d",&p->col);

    if(seats[p->row][p->col]==0)
    {
        seats[p->row][p->col]=1;
        printf("\n");
        printf("Seat booked successfully!\n");
    }
    else
    {
        printf("\n");
        printf("Seat already booked\n");
    }
    sleep(2);

}

void CancelSeat(int seats[ROWS][COLS])
{
    int row,col;
    printf("Enter desired seat row number: ");
    scanf("%d", &row);
    printf("Enter desired seat column number: ");
    scanf("%d", &col);

    if(seats[row][col]==1)
    {
        seats[row][col]=0;
        printf("\n");
        printf("Seat cancelled successfully\n");
    }
    else
    {
        printf("\n");
        printf("Seat is already empty\n");
    }
    sleep(2);
}

int main()
{
    int seats[ROWS][COLS] = {0};
    struct Passsenger passenger;
    int choice, busChoice;

    printf("Select Bus Type:\n");
    printf("1. AC\n2. NON-AC\n3. SLEEPER\n");
    printf("Enter bus type: ");
    scanf("%d", &busChoice);

    enum BusType bus = busChoice;

    do
    {
        printf("\nBUS RESERVATION MENU\n");
        printf("1. Display Seats\n");
        printf("2. Book Seat\n");
        printf("3. Cancel Seat\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            DisplaySeats(seats);
            break;

        case 2:
            BookSeat(seats, &passenger);
            break;

        case 3:
            CancelSeat(seats);
            break;

        case 4:
            printf("Thank you for using the system!\n");
            sleep(2);
            break;

        default:
            printf("Invalid choice!\n");
            sleep(2);
        }
    } while (choice != 4);

    return 0;
}










