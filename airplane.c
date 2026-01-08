#include<stdio.h>

int main()
{
    int p[10] = {0}; // 0 means free , 1 means reserved
    int seat_no;
    int reserved = 0;

        printf("Welcome to CyberAir Inc. Seat Booking System!\n");

    while (reserved < 10){
        printf("current seat status:\n");
        printf("Press 0 to exit\n");
        for(int i= 0; i < 10; i++){
            if (p[i] == 0){
            
                printf("seat %d: free\n",i+1);
            }else {
                printf("seat %d: reserved\n",i+1);

            }
        }
        printf("\nWhich seat do you want to reserve?(1-10):");
        scanf("%d",&seat_no);
        printf("Press 0 to exit.\n");
    

        if(seat_no == 0){
            printf("Exiting the booking system. Thank you!\n");
            break;
        }

        if(seat_no < 1 || seat_no > 10){
        printf("\nInvalid seat number. Please choose between 1 and 10.\n");
        continue;
        }
             int index = seat_no -1;
             if(p[index] == 1){
                printf("sorry,that seat is already reseserved. Try another.\n");
            
             }else{
                p[index] = 1;
                reserved++;
                printf("Seat %d has been sucessfully reserved.\n",seat_no);
            
             }
    }

    printf("\nAll seats are reserved. Plane  is taking off!\n");

    return 0;
}
