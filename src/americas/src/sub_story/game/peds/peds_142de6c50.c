#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142de6c50.h"

void sub_142de6c50(struct s_142de6c50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    float v2;
    uint128_t local_58;

    VCALL(a1, 15)(a1, &local_58);
    v1 = local_58;
    v2 = a1->f0xc0_f32;
    v3 = v_fsub32x4(*(uint128_t *)a3, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(v2 * v2 >= as_f32((uint32_t)v6))) {
        v7 = rsqrtps(v6);
        v3 = v_fmuladd32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v1);
    }
    *(uint128_t *)a2 = v3;
    return;
}
