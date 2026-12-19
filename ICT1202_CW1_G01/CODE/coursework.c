#include <stdio.h>

int main(void) 
{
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
if (scanf("%d", &distance) != 1 || distance < MIN_DISTANCE_KM || distance > MAX_DISTANCE_KM) 
{
    printf("Rejected: Distance must be a whole number from %d to %d km. No slip is printed.\n",
           MIN_DISTANCE_KM, MAX_DISTANCE_KM);
    return 1;
}

/* Hour of the trip (24-hour clock) */
printf("Enter hour of the trip (%d to %d, 24-hour clock): ", MIN_HOUR, MAX_HOUR);
if (scanf("%d", &hour) != 1 || hour < MIN_HOUR || hour > MAX_HOUR) 
{
    printf("Rejected: Hour of the trip (24-hour clock) must be a whole number from %d to %d. No slip is printed.\n",
           MIN_HOUR, MAX_HOUR);
    return 1;
}

/* distance fare and band label */
if (distance <= SHORT_MAX_KM) {
    distanceFare = SHORT_FARE;
    bandLabel = "Short (1-5 km)";
} else if (distance <= MEDIUM_MAX_KM) {
    distanceFare = MEDIUM_FARE;
    bandLabel = "Medium (6-15 km)";
} else {
    distanceFare = LONG_FARE;
    bandLabel = "Long (16-50 km)";
}

/* night surcharge (21:00 to 05:59) and tariff label */
if (hour >= NIGHT_START_HOUR || hour <= NIGHT_END_HOUR) {
    nightSurcharge = NIGHT_SURCHARGE;
    tariffLabel = "Night Tariff (21:00-05:59)";
} else {
    nightSurcharge = 0;
    tariffLabel = "Day Tariff (06:00-20:59)";
}

totalFare = distanceFare + nightSurcharge;

/* Print itemized fare slip with Receipt Reference Number and Tariff/Band */
printf("\n------------------ FARE SLIP ---------------------\n");
printf("Receipt Ref:      NLM-G01-%02d%02d\n", distance, hour);
printf("Stage:            Nakasero Lower Market Boda Stage\n");
printf("Distance:         %d km\n", distance);
printf("Distance band:    %s\n", bandLabel);
printf("Hour of trip:     %02d:00\n", hour);
printf("Tariff period:    %s\n", tariffLabel);
printf("--------------------------------------------------\n");
printf("Distance fare:    UGX %d\n", distanceFare);
printf("Night surcharge:  UGX %d\n", nightSurcharge);
printf("--------------------------------------------------\n");
printf("Total fare:       UGX %d\n", totalFare);
printf("==================================================\n");

return 0;
}
