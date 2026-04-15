#include <stdio.h>

struct WeatherStation {
    char stationName[50];
    float temperature[7];
};

int main() {
    struct WeatherStation ws;
    float max;
    int i;

    printf("Enter Weather Station Name: ");
    scanf("%s", ws.stationName);

    printf("Enter temperature for 7 days:\n");
    for(i = 0; i < 7; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &ws.temperature[i]);
    }

    max = ws.temperature[0];

    for(i = 1; i < 7; i++) {
        if(ws.temperature[i] > max) {
            max = ws.temperature[i];
        }
    }

    printf("\nMaximum Temperature Recorded = %.2f", max);

    return 0;
}
