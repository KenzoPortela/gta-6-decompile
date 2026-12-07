#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c98e30.h"

void sub_141c98e30(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    bool v7;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(a2 + 32);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + 16), v1), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (__builtin_expect(!!(!v7), 0)) {
        v6 = 0;
    }
    v8 = *(uint128_t *)a4;
    v9 = *(uint128_t *)(a2 + 48);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fcmp_uge32x4(v6, v12) & u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v12 = v6;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v1), v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v8, *(uint128_u *)(a2 + (((v_fcmp_uge32x4(v12, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? (v13 != 0 ? (uint32_t)v7 : 2) : 3) << 4)));
    return;
}
