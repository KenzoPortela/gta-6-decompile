#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1430a5720.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

int8_t sub_1430a5720(struct s_1430a5720_0 *a1, void *a2)
{
    float v1;
    uint32_t local_3c;

    v1 = a1->f0x720_f32;
    if (!(0.0f >= v1)) {
        local_3c = 0;
        sub_1404c8fd0(a1->f0x280_64, 0xc5b1be76, &local_3c, 0);
        *(float_u *)a2 = (1.0f - as_f32(local_3c)) * v1;
    }
    return !(0.0f >= v1);
}
