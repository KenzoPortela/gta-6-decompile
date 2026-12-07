#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"

void sub_14074b810(struct s_14074b810_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;

    v1 = a1->f0x1d0_32;
    v2 = (uint32_t)a3 - v1;
    if (__builtin_expect(!!((int32_t)a3 >= v1), 0)) {
        v3 = (void *)a1 + 416;
        a3 = v2;
    } else {
        v3 = (void *)(a1->f0x18_64 + 48);
    }
    v4 = *(uint64_u *)v3 + ((int64_t)(int32_t)a3 << 6);
    v5 = *(uint128_t *)(v4 + 32);
    v6 = *(uint128_t *)v4;
    v7 = *(uint128_t *)(v4 + 16);
    v8 = v_shuffle32x4(v_shuffle32x4(v5, 0, 0, 1, 2, 7), v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v11 = (uint32_t)v_fcmp_olt32x4(0, v10);
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v6, v5, 1, 1, 4, 7), v7, 0, 6, 2, -1);
    v15 = v_shuffle32x4(v_shuffle32x4(v6, v5, 2, 1, 5, 7), v_shuffle32x4(v6, v7, 0, 4, 1, 5), 2, 0, 5, 4);
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v17 = v_fadd32x4(v15, v16);
    v18 = v_fsub32x4(v15, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = *(uint32_u *)(v4 + 40);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v24 = (uint32_t)v19;
    v25 = *(uint32_u *)v4;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint32_u *)(v4 + 20);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
    return;
}
