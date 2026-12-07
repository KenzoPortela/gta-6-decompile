#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ccb990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/task/ai_142ccbeb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t class_146350040__vf18(uint64_t a1, struct s_142ccb990_1 *a2)
{
    struct s_142ccb990_32 *v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = (struct s_142ccb990_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_142ccb990_32 *)sub_141aadbe0(v1->f0x650_64);
        if (v1 != NULL) {
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_142ccbeb0;
            local_28 = (uint64_t)v1;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            v1 = (struct s_142ccb990_32 *)sub_1402e5b80(4, local_20);
        }
    }
    return (uint64_t)v1;
}
