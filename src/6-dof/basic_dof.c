#include<stdio.h>

#define roll 0.0
#define pitch 0.0
#define yaw 0.0
#define x 0.0
#define y 0.0
#define z 0.0

typedef struct{
    double roll_angle, pitch_angle, yaw_angle, x_position, y_position, z_position;
}Dof;

void dof_init(Dof* dof){
    dof->roll_angle = roll;
    dof->pitch_angle = pitch;
    dof->yaw_angle = yaw;
    dof->x_position = x;
    dof->y_position = y;
    dof->z_position = z;
}

void dof_print(Dof* dof){
    printf("roll %.3f°\npitch %.3f°\nyaw %.3f°\nx %.3f°\ny %.3f°\nz %.3f°\n", dof->roll_angle, dof->pitch_angle, dof->yaw_angle, dof->x_position, dof->y_position, dof->z_position);
}

int main(void){
    Dof dof;
    dof_init(&dof);
    
    dof.roll_angle = 30;
    dof.pitch_angle = 50;
    dof_print(&dof);
}
