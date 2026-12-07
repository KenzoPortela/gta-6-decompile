#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b3b90.h"
#include "americas/src/sub_story/game/camera/camera_143695ca0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"

int32_t class_1464b27a0::vf74(void *a2)
{
    uint8_t local_5;
    uint8_t local_4[4];

    local_5 = 0;
    *(uint16_u *)local_4 = this->f0x2e8_16;
    *(uint8_t *)&local_4[2] = this->f0x2ea_8;
    *(uint8_t *)&local_4[3] = 0;
    return sub_1436b1b40(a2, ((struct s_140143bb0_42 *)(local_4)), ((struct s_1436b2050_1 *)(((char *)((void *)this)) + 2432)), &local_5);
}
