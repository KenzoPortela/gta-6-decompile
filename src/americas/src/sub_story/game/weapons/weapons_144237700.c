#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144237700.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"

uint128_t sub_144237700(struct s_144237700_0 *a1)
{
    float v1, v9, v10, v11;
    uint128_t v2, v3, v4, v6, v7, v8, v12, v13;
    void *v5;

    v1 = a1->f0x50_f32;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = *(uint128_t *)((void *)a1 + 48);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a1 + 64);
    } else {
        v3 = *(uint32_u *)&g_14a958364;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (void *)a1 + 32;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)((void *)a1 + 48);
        v8 = *(uint128_t *)((void *)a1 + 16);
        v9 = f32_fma(v1 * (as_f32((uint32_t)v4) + as_f32((uint32_t)v4)), a1->f0x54_f32, 1.0f);
        v10 = v1 * v1 * as_f32((uint32_t)v4);
        v11 = v10 * as_f32((uint32_t)v4);
        v12 = (uint128_t)as_u32(1.0f / (v9 + v11));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        *(uint128_t *)v5 = v_fmul32x4(v13, v_fmuladd32x4(v_fsub32x4(v7, v8), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v6));
        v2 = v_fmul32x4(v_fmuladd32x4(v8, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fmul32x4(v6, v4))), v13);
    }
    *(uint128_t *)((void *)a1 + 16) = v2;
    return v2;
}
