#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142670830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/physics/physics_1426707d0.h"
#include "americas/src/sub_story/game/task/ai_142670930.h"
#include "americas/src/sub_story/game/physics/physics_145495c10.h"

void sub_142670830(struct s_142670830_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    v256_t v1;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[32];
    uint8_t local_20[32];

    local_70 = a2;
    if (a1->f0x20_64 == 0 || a1->f0x110_64 == 0) {
        *(v256_u *)local_68 = *(v256_u *)a3;
        sub_1426707d0(a1, a2, local_68, 0);
    } else {
        v1 = *(v256_u *)a3;
        *(ptr_u *)local_20 = &local_70;
        *(ptr_u *)&local_20[8] = (void *)sub_142670930;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        *(v256_u *)local_48 = v1;
        sub_145495c10(a1, local_20, local_48, a4);
    }
    return;
}
