#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int usage(char *args);

int main(int argc, char **argv){

float r = 0.05;
float k = 50;
float dt=5;
float dN,v,scale;

for (float t=0; t <= 100; t+=dt){
for (float N=1; N <= 100; N+=dt){
v = r*N*(1-N/k);
dN = v*dt;
scale = sqrt(dt*dt + dN*dN)/5.0; // scale the arrows
fprintf(stdout,"%f %f %f %f\n",t,N,dt/scale,dN/scale);
}
}
return 0;
}
