#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524bf50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void *sub_14524bf50(void *a1, struct class_1463cdd30 *a2)
{
    struct s_14524bf50_32 *v1, *v2, *v3;
    uint64_t local_20;

    *(uint64_u *)a1 = 0;
    sub_144eda870(&local_20, a2->f0x8_32, 1);
    v1 = (struct s_14524bf50_32 *)local_20;
    if (v1 != NULL) {
        if ((uint8_t)sub_14524c060() != 0) {
            v1 = (uint8_t)sub_14524c030(v1->f0x48_32) != 0 ? NULL : v1;
        }
    }
    v2 = *(ptr_u *)a1;
    if (v2 != NULL) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    }
    *(ptr_u *)a1 = v1;
    if (v1 != NULL) {
        sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        v3 = *(ptr_u *)a1;
        if ((v3->f0x49_8 & 0x18) != 0) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40);
            *(uint64_u *)a1 = 0;
        } else {
            v3->f0xe48_32 = (uint32_t)sub_145228e90(v3->f0x497_8);
        }
    }
    return a1;
}
