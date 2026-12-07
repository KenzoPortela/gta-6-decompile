#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144216b70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403567c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216bf0.h"

float class_1466481f0::sub_144216b70(uint32_t a2, void *a3)
{
    struct class_146648c30 *v1;
    uint32_t v2;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[32];

    local_38 = (uint64_t)&local_3c;
    *(ptr_u *)local_30 = &local_38;
    local_3c = 0;
    *(ptr_u *)&local_30[8] = (void *)sub_144216bf0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct class_146648c30 *)this->f0x8_64;
    sub_1403567c0(a2, a3, v1->f0x8_32, v1->f0xc_32, ((uint64_t)(local_30)));
    v2 = local_3c;
    this->f0x10_32 = v2;
    return as_f32(v2);
}
