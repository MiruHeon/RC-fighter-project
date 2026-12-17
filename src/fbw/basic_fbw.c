#include<stdio.h>

void control_aoa(double* aoa, double angle){
    *aoa = angle;
}

void control_speed(double* speed, double add_speed){
    *speed = add_speed;
}

void fbw_aos(double* aoa, double* speed){
    while(*speed < 200.0){
        *speed += 1.0;
    }
    while(*aoa > 20.0){
        *aoa -= 1.0;
    }
}

int main(void){
    double aoa, flap, elevator, speed = 0.0;
    
    control_aoa(&aoa, 90.0);
    control_speed(&speed, 90.0);
    
    fbw_aos(&aoa, &speed);
    
    printf("AoA: %f\nSpeed: %f", aoa, speed);
    
    return 0;
}
