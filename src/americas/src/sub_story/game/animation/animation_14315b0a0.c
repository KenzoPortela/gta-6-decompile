#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315b0a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffd530.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14315b0a0(struct s_14315b0a0_0 *a1)
{
    uint32_t v1;
    struct s_14315b0a0_32 *v2;
    uint64_t local_18;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_145171f20(v1) == 0) {
        return;
    }
    sub_144eda870(&local_18, a1->f0x8_32, 1);
    v2 = (struct s_14315b0a0_32 *)local_18;
    if (v2 == NULL) {
        sub_141ffd530(v2);
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            v2 = NULL;
            sub_141ffd530(v2);
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) == 0) {
        v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
        sub_141ffd530(v2);
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    v2 = NULL;
    sub_141ffd530(v2);
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
}
