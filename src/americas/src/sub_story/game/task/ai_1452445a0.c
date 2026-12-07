#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"

void sub_1452445a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v7)), 0)) {
        v4 = v_fmuladd32x4(v2, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v3, 0x3f800000));
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v10 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v10 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = rsqrtps(v7);
    v12 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v4);
    *(uint128_t *)a1 = v12;
    *(uint128_t *)(a1 + 16) = v1;
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v3));
    return;
}
