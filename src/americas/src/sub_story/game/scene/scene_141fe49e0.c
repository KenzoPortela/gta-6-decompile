#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe49e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

void sub_141fe49e0(struct s_141fe49e0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141fe49e0_32 *v2;
    uint128_t v3, v6, v8, v10, v11, v13;
    void *v4, *v5, *v7, *v12;
    float v9;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x850_32 + 1;
    a1->f0x850_32 = v1;
    local_48 = 0;
    v2 = (struct s_141fe49e0_32 *)a1->f0x800_64;
    local_58 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    sub_1408d2500(v2->f0x98_64, local_68, &local_58);
    sub_1408d2c60(v2, &local_48, local_68);
    v3 = local_48;
    v4 = (void *)a1 + 2088;
    *(uint128_u *)v4 = v_smax32x4(v3, *(uint128_u *)v4);
    v5 = (void *)a1 + 2072;
    *(uint128_u *)v5 = v_smin32x4(v3, *(uint128_u *)v5);
    v6 = v_smax32x4(v3, v_neg32x4(v3));
    v7 = (void *)a1 + 2056;
    v8 = *(uint128_u *)v7;
    *(uint128_u *)v7 = v_select32x4(v_eq32x4(v6, v_umin32x4(v6, v_smax32x4(v8, v_neg32x4(v8)))), v8, v3);
    v9 = (float)(int64_t)(uint64_t)v1;
    v10 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = (void *)a1 + 2112;
    v13 = (uint128_t)as_u32(1.0f - v9);
    *(uint128_t *)v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), *(uint128_t *)v12, *(uint128_u *)a2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11));
    return;
}
