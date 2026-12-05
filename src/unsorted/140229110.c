#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140229110.h"
#include "unsorted/140034db0.h"
#include "unsorted/140075a70.h"
#include "unsorted/140118050.h"
#include "unsorted/1401ce7c0.h"

void sub_140229110(struct s_140229110_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140229110_33 *v2;
    struct s_140229110_32 *v3;
    void *v4;
    uint32_t v5, v7;
    uint64_t v6, v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;

    v1 = a6;
    v2 = (struct s_140229110_33 *)a5;
    v3 = (struct s_140229110_32 *)a1->f0x8_64;
    v4 = (void *)v3->f0x0_64;
    v5 = v3->f0x30_32;
    v6 = sub_1401cfe60(v4, v5, a2, a4);
    if (v6 == 0) {
        if (v1 == 0) {
            return;
        }
        v7 = v5;
    } else {
        *(uint128_t *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v6 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = *(uint128_t *)((void *)v2 + 48);
        v4 = (void *)v3->f0x0_64;
        v7 = v3->f0x30_32;
    }
    v8 = sub_1401cfe60(v4, v7, a3, a4);
    if (v8 == 0) {
        return;
    }
    v9 = *(uint128_t *)v2;
    v10 = *(uint128_t *)((void *)v2 + 16);
    v11 = *(uint128_t *)((void *)v2 + 32);
    v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v18 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
    v20 = v_fadd32x4(v17, v19);
    v21 = v_fsub32x4(v17, v19);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v2->f0x28_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
    v26 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
    v27 = (uint32_t)v22;
    v28 = v2->f0x0_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v2->f0x14_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = (uint32_t)v_fcmp_olt32x4(0, v14);
    *(uint128_t *)(a1->f0x0_64 + ((uint64_t)*(uint16_u *)(v4 + (uint64_t)((uint32_t)((v8 - (uint64_t)v4) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v24) & v_fcmp_olt32x4(v31, v24), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
    return;
}
