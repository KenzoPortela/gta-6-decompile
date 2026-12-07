#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_141fff5d0(struct class_1463cdd30 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141fff5d0_32 *v2;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v2 = (struct s_141fff5d0_32 *)local_38;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40);
    if ((v2->f0x49_8 & 0x18) == 0) {
        v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
        sub_1413c74d0(v2, a2, a3, a4, 0, v1);
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40); return;
}
