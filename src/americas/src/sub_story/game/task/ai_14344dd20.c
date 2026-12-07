#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344dd20.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

int8_t sub_14344dd20(struct s_14344dd20_0 *a1)
{
    void *v1;
    float v2, v7, v8, v9;
    uint32_t v3, v4;
    uint128_t v5, v6;
    uint8_t local_64[9];
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x4_f32 * 1000.0f;
    *(uint32_u *)local_64 = a1->f0x0_32;
    *(uint32_u *)&local_64[4] = f32_to_i32_trunc(v2);
    *(uint8_t *)&local_64[8] = 128;
    v3 = a1->f0x8_8 != 0 ? (uint32_t)46 : 174;
    if (*(uint8_t *)(a1->f0x10_64 + 14) == 1) {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 0x40);
    } else {
        local_48 = *(uint128_t *)(a1->f0x18_64 + 112);
        sub_144dc3790(&local_48, local_58);
        v5 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)(v1 + 848));
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7)) * 0.06666667f, 0.0f), 1.0f), 0.79999995f, 0.1f);
        if (!(v9 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)))) {
            v4 = v3;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 | 0x40);
        }
    }
    *(uint64_u *)local_58 = sub_140379cb0(local_64, v4);
    return sub_1412129f0(a1->f0x28_64, local_58);
}
