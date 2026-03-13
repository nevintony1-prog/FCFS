#include <stdio.h>

int main() {
    int n, i;
    int t = 0;
    int AT, BT, CT, TAT, WT;

    printf("Enter no. of processes: ");
    scanf("%d", &n);

    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++) {
        printf("Enter AT and BT of P%d: ", i+1);
        scanf("%d %d", &AT, &BT);

        if(t < AT)
            t = AT;

        CT = t + BT;
        TAT = CT - AT;
        WT = TAT - BT;

       t = CT;
      

        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", i+1, AT, BT, CT, TAT, WT);
    }

    return 0;
}
