#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a35550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/peds/peds_141a35400.h"
#include "americas/src/sub_story/game/peds/peds_141a35660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_141a35550(struct s_141a35550_0 *a1, struct s_1416b2240_1 *a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5;
    uint32_t local_3c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_141a35660(&local_3c, a1->f0x28_32, a1->f0x30_32);
    v1 = sub_1416b2240(a1->f0x0_64, a2, a3, a1->f0x1c_8, local_3c, 0, (void *)a1 + 40);
    if (a1->f0x1c_8 == 0) {
        v2 = sub_1416b2da0(a2, a1->f0x0_64, a1->f0x20_64);
        v1 = (uint32_t)v1;
        if ((uint8_t)v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = f32_fma(a1->f0x18_f32, 2.0f, a1->f0x14_f32) * 0.333f;
            v3 = as_f32((uint32_t)v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v4 < 0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4) + -1.0f), 0, 32)));
        }
    } else {
        v3 = 0.0f;
    }
    v5 = as_f32((uint32_t)sub_140dd5870((uint32_t)v1)) + v3;
    return v5;
}
