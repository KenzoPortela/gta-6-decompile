#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e50d50.h"

void sub_144e50d50(void *a1, void *a2)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    float v3;
    uint32_t v5;

    v1 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = 1.0f - (as_f32((uint32_t)v2) + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7)));
    v4 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), insert128(0x3f800000, as_u32(v3), 0, 32), 0, 1, 4, 3);
    if (-1.0f > v3) {
        v5 = 0x3f800000;
    } else {
        v5 = as_u32(v3) ^ 0x80000000;
    }
    v6 = ~(int32_t)-(int32_t)(0.0f < v3) & v5;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_select32x4(v_fcmp_ole32x4(0, v1), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 1, -1, 4), v4);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a1 = v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    return;
}
