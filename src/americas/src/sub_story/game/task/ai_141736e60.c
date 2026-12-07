#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736e60.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"

void sub_141736e60(struct class_146343980 *a1, struct s_141736e60_1 *a2, uint128_t a3)
{
    uint32_t v1;
    float v2, v4;
    uint128_t v3, v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x40_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return;
        }
        v2 = a2->f0x48_f32;
        if (v2 > as_f32((uint32_t)a3)) {
            v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), -1, 4, -1, -1);
            *(uint128_t *)&a1->f0x60_32 = v3;
            return;
        }
        v4 = v2 - a2->f0x44_f32;
        if (!(as_f32((uint32_t)a3) > a1->f0x64_f32)) {
            if (!(a1->f0x60_f32 >= as_f32((uint32_t)a3))) {
                return;
            }
            v3 = v_shuffle32x4(v_shuffle32x4(a3, (uint128_t)as_u32(f32_min_x86(v4 + as_f32((uint32_t)a3), 1.0f)), 0, 4, 2, 3), a3, 0, 1, 4, 4);
            *(uint128_t *)&a1->f0x60_32 = v3;
            return;
        }
        v5 = insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3) - v4, 0.0f)), 0, 32);
        v6 = v_shuffle32x4(v5, a3, 0, 4, 2, 3);
    } else {
        v5 = (uint128_t)as_u32(a2->f0x44_f32 + -0.125f);
        v6 = v_shuffle32x4(v5, (uint128_t)a2->f0x48_32, 0, 4, 2, 3);
    }
    v3 = v_shuffle32x4(v6, v5, 0, 1, 4, 4);
    *(uint128_t *)&a1->f0x60_32 = v3;
    return;
}
