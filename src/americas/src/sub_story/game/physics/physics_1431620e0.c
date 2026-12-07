#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1431620e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431604c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75930.h"

void sub_1431620e0(struct s_1431620e0_0 *a1, uint32_t a2)
{
    struct s_1431620e0_32 *v1;
    struct s_1431620e0_33 *v2;
    uint64_t local_28;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_1431620e0_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if (v1->f0x43c_32 - 6 >= 4) {
        sub_1402499a0(v1, &local_28, a2, 1, 1);
        v2 = (struct s_1431620e0_33 *)local_28;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
                sub_145e75930(v2);
            }
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
