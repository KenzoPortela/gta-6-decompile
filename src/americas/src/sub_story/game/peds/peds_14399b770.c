#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

float sub_14399b770(struct s_140083970_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6;
    float v3;
    uint128_t local_28;

    if (a3 < 11) {
        v1 = 0x3f800000;
    } else {
        local_28 = *(uint128_t *)a2;
        v2 = sub_140083970(a1, &local_28, 1);
        if (as_f32((uint32_t)v2) >= 900.0f) {
            v1 = 0x3f800000;
        } else {
            v3 = f32_sqrt(as_f32((uint32_t)v2));
            v4 = v_fmuladd32x4(v_shuffle32x4(insert128(v2, as_u32(v3), 0, 32), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)a3), 0, 32), 0, 4, 2, 3), 0x3d0888893d4ccccd, 0xbeaaaaabbf000000);
            v5 = v_select32x4(v_fcmp_olt32x4(v4, 0), 0x3f000000, v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 0x3f80000000000000, v_shuffle32x4(v4, insert128(0xbccccccd, as_u32(f32_fma(v3, -0.025f, 0.75f)), 0, 32), 4, 1, 2, 3)));
            v6 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
            v1 = as_u32(f32_fma(-as_f32((uint32_t)v5), as_f32((uint32_t)v6), 1.0f));
        }
    }
    return as_f32(v1);
}
