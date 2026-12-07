#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14415d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"

void sub_14415d5e0(void *a1, struct s_14415d5e0_1 *a2, struct s_14415d5e0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9;
    float v7;

    *(uint128_t *)a2 = 0;
    v1 = a3->f0x4_32;
    v2 = a3->f0x0_32;
    v3 = a3->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 64), v_fmuladd32x4(*(uint128_t *)(a1 + 80), v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x3f80000000000000, 0x0))));
    v5 = (uint32_t)v4;
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(a1 + 160), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a1 + 128), v_fmuladd32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), *(uint128_u *)(a1 + 176), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(a1 + 144)))));
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
    if (as_f32(as_u32(v7) & 0x7fffffff) > 1e-6f) {
        v8 = (uint128_t)as_u32(0.5f / v7);
        v9 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6);
        a2->f0x0_64 = v_shuffle32x4(v_fadd32x4(v9, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9), 0, 5, 2, 3);
    }
    a2->f0x8_f32 = v7;
    return;
}
