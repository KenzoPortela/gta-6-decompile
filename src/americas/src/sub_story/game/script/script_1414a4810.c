#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a4810.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_1414a4810(struct s_1414a4810_0 *a1)
{
    uint32_t v1;
    struct s_1414a4810_32 *v2;
    uint64_t local_18;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_145171f20(v1) != 0) {
        sub_144eda870(&local_18, a1->f0x8_32, 1);
        v2 = (struct s_1414a4810_32 *)local_18;
        sub_14524c060();
        sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
        if ((v2->f0x49_8 & 0x18) != 0) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
            __trap("bp");
        }
        v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
        sub_1414a48c0(v2);
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
    }
    return;
}

void sub_1414a48c0(struct s_1414a48c0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x58_8 == 0), 1)) {
        v1 = atomic_add32((uint64_t)&a1->f0x54_32, 1);
        a1->f0x58_8 = 1;
    }
    return;
}
