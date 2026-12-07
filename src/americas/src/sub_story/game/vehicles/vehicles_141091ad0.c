#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141091ad0(struct s_141091bb0_1 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v6, v7, v8, v9;
    float v4, v5;
    uint128_t local_38;

    sub_141091bb0(&local_38, a1);
    *(uint128_t *)a2 = local_38;
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 464));
    *(uint128_t *)a3 = v1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    *(uint32_u *)a4 = (uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4);
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6);
    return;
}

void *sub_141091bb0(void *a1, struct s_141091bb0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    if ((a2->f0x230_8 & 0x10) != 0) {
        return sub_1406b8080((void *)a2 + 576, a1);
    }
    v1 = (void *)a2->f0x228_64;
    if (v1 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 464);
    } else {
        local_18 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_18, a1);
    }
    return a1;
}
