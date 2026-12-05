#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074b810.h"
#include "unsorted/140007d30.h"

void sub_14074b810(struct s_14074b810_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;

    v1 = a1->f0x1d0_32;
    if (__builtin_expect(!!((int32_t)a3 >= v1), 0)) {
        v2 = (void *)a1 + 416;
        a3 = (uint32_t)a3 - v1;
    } else {
        v2 = (void *)(a1->f0x18_64 + 48);
    }
    v3 = *(uint64_u *)v2 + ((int64_t)(int32_t)a3 << 6);
    v4 = *(uint128_t *)(v3 + 32);
    v5 = *(uint128_t *)v3;
    v6 = *(uint128_t *)(v3 + 16);
    v7 = v_shuffle32x4(v_shuffle32x4(v4, 0, 0, 1, 2, 7), v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v10 = (uint32_t)v_fcmp_olt32x4(0, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v5, v4, 1, 1, 4, 7), v6, 0, 6, 2, -1);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v4, 2, 1, 5, 7), v_shuffle32x4(v5, v6, 0, 4, 1, 5), 2, 0, 5, 4);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v16 = v_fadd32x4(v14, v15);
    v17 = v_fsub32x4(v14, v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v19 = *(uint32_u *)(v3 + 40);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v23 = (uint32_t)v18;
    v24 = *(uint32_u *)v3;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint32_u *)(v3 + 20);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
    return;
}
