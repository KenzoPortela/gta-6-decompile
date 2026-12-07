#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

float sub_1456b5740(struct s_140083970_0 *a1, void *a2, float a3)
{
    float v1, v2, v3, v7, v8;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = as_f32((uint32_t)sub_140083970(a1, &local_28, 0));
    if (v1 > 3600.0f) {
        v2 = 30.0f;
    } else {
        if (v1 > 900.0f) {
            v3 = f32_fma(f32_sqrt(v1), 0.033333335f, -1.0f);
            v4 = insert128(0x41700000, as_u32(f32_fma(f32_min_x86(1.0f, v3), 15.0f, 15.0f)), 0, 32);
            v5 = u128(0x4170000041700000, 0x4170000041700000);
            v6 = insert128(0x3d088889, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32);
        } else if (!(v1 > 100.0f)) {
            if (!(v1 > 36.0f)) {
                return 2.0f * f32_max_x86(0.0f, 1.0f - a3);
            }
            v7 = f32_fma(f32_sqrt(v1), 0.25f, -1.5f);
            v4 = insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v7), 2.0f, 2.0f)), 0, 32);
            v5 = u128(0x4000000040000000, 0x4000000040000000);
            v6 = insert128(0x3e800000, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32);
        } else {
            v8 = f32_fma(f32_sqrt(v1), 0.05f, -0.5f);
            v4 = insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v8), 11.0f, 4.0f)), 0, 32);
            v5 = u128(0x4080000040800000, 0x4080000040800000);
            v6 = insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32);
        }
        v2 = as_f32((uint32_t)v_select32x4(v6, v5, v4));
    }
    return v2 * f32_max_x86(0.0f, 1.0f - a3);
}
