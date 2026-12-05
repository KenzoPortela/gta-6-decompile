#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c70740.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ea130.h"
#include "unsorted/140c70960.h"
#include "unsorted/140e77600.h"
#include "unsorted/142bf4840.h"
#include "unsorted/144227a00.h"

uint32_t sub_140c70740(struct s_140c70740_0 *a1, struct s_140c70740_1 *a2, void *a3, struct s_140c70740_3 *a4)
{
    uint32_t v1, v28;
    struct s_142bf4840_0 *v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26;
    float v4, v8;
    void *v5;
    uint16_t v6;
    bool v27;

    if (a1->f0x30_8 != 3 || a2->f0x0_8 != 1) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    v2 = (struct s_142bf4840_0 *)sub_140c70960(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    if ((uint8_t)sub_14422bd00(a1, v2) == 0) {
        v1 = 0;
        return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
    }
    v3 = *(uint128_t *)a3;
    v4 = a2->f0x4_f32;
    v5 = (void *)a4->f0x0_64;
    v6 = a4->f0x1e_16;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = a2->f0x8_f32;
    v1 = 0;
    do {
        v9 = v_fsub32x4(*(uint128_t *)(v5 + ((uint64_t)v1 << 6)), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3));
        v10 = v_fmul32x4(v9, v9);
        if (!(v4 * v4 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
        }
        v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = *(uint128_t *)((void *)v2 + 112);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = (uint64_t)v20;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v20), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9), 0x3f800000));
        v27 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) >= v8);
        v28 = v1 + 1 - v27;
        if (v27) {
            v1 = v28;
            return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
        }
        v1 = v28;
    } while (v1 < v6);
    v1 = v28;
    return v1 < a4->f0x1e_16 ? v1 : 0xffffffff;
}
