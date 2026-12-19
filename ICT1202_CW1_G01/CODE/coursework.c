#include <stdio.h>

int main(void) {
/* constants */
const int MIN_DISTANCE_KM = 1;
const int SHORT_MAX_KM = 5;
const int MEDIUM_MAX_KM = 15;
const int MAX_DISTANCE_KM = 50;

const int SHORT_FARE = 3000;
const int MEDIUM_FARE = 6000;
const int LONG_FARE = 10000;

const int MIN_HOUR = 0;
const int MAX_HOUR = 23;
const int NIGHT_START_HOUR = 21;
const int NIGHT_END_HOUR = 5;
const int NIGHT_SURCHARGE = 1000;

int distance = 0;
int hour = 0;
int distanceFare = 0;
int nightSurcharge = 0;
int totalFare = 0;

const char *bandLabel = "";
const char *tariffLabel = "";

printf("==================================================\n");
printf("   BODA-BODA FARE CALCULATOR (CASE 1, VERSION A)  \n");
printf("   Stage: Nakasero Lower Market Boda Stage        \n");
printf("   Group: G01 (Day Cohort)                        \n");
printf("==================================================\n\n");

/* Distance (km) */
printf("Enter distance in km (%d to %d): ", MIN_DISTANCE_KM, MAX_DISTANCE_KM);
if (scanf("%d", &distance) != 1 || distance < MIN_DISTANCE_KM || distance > MAX_DISTANCE_KM) {
    printf("Rejected: Distance must be a whole number from %d to %d km. No slip is printed.\n",
           MIN_DISTANCE_KM, MAX_DISTANCE_KM);
    return 1;
}


return 0;



}
