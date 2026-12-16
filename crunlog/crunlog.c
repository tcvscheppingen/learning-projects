#include <math.h>
#include <stdio.h>


const float  EARTH_RADIUS = 6371;

float haversine(float lat1, float lon1, float lat2, float lon2) {
  float lat1Rad = lat1 * M_PI / 180.0;
  float lat2Rad = lat2 * M_PI / 180.0;
  float latDelta = (lat2 - lat1) * M_PI / 180.0;
  float longDelta = (lon2 - lon1) * M_PI / 180.0;

  float a = sin(latDelta / 2) * sin(latDelta / 2) + cos(lat1Rad) * cos(lat2Rad) * sin(longDelta / 2) * sin(longDelta / 2);
  float c = 2 * atan2(sqrt(a), sqrt(1-a));

  return EARTH_RADIUS * c;
}

int main(void) {
  float d = haversine(50.2144, 5.4233, 55.23, 60.22);

  printf("%.6f\n", d);
  return 0;
}
