#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457507b0.h"

int8_t sub_1457507b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14;
    float v9;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_u *)(a3 + 28);
    v3 = v_fsub32x4(v1, *(uint128_u *)a2);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmul32x4(v3, v2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = (uint128_t)as_u32(v9 + 0.999f);
    v11 = (uint128_t)as_u32(v9 + -0.999f);
    v12 = v_fcmp_ole32x4(0, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    if ((~(v_fcmp_ole32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0) & v12) & v_eq32x4(v12, v12)) != 0) {
        return 0;
    }
    v13 = v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)(a3 + 20)), v2);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
