#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141072730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141072730_0 *sub_141072730(struct s_141072730_0 *a1, struct s_141072730_1 *a2, struct s_141072730_2 *a3)
{
    uint64_t v1;
    float v2;
    uint32_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    if (!(a2->f0x8_f32 > 0.0f)) {
        v1 = 0;
    } else {
        if (*(int32_u *)&g_147894c08 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147894c08);
            if (*(uint32_u *)&g_147894c08 == -1) {
                *(float_u *)&g_147894c04 = 1.0f / *(float_u *)(a1->f0x8_64 + 8);
                sub_1455db934(&g_147894c08);
            }
        }
        v2 = *(float_u *)&g_147894c04;
        v1 = (int32_t)f32_to_i32_trunc(v2 * a3->f0x4_f32) + ((uint64_t)f32_to_i32_trunc(v2 * a3->f0x0_f32) << 32);
        a1->f0x0_64 = v1;
    }
    v3 = a3->f0x14_32;
    if (v3 != 0) {
        a1->f0x0_64 = v1 ^ v3;
    }
    return a1;
}
