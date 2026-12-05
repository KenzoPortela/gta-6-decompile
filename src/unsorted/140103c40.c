#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140103c40.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140103a80.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/142680800.h"
#include "unsorted/1450225d0.h"
#include "unsorted/14506e3e0.h"
#include "unsorted/145221f40.h"

void sub_140103c40(struct s_140103c40_0 *a1, struct s_140103c40_1 *a2)
{
    struct s_140103c40_32 *v1, *v10;
    struct s_140103c40_33 *v2;
    uint32_t v3;
    uint64_t v4, v19, v49, v51;
    uint128_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46;
    void *v9;
    struct s_140103c40_36 *v44;
    uint16_t v47, v48, v52;
    struct s_140103c40_37 *v50;
    uint8_t local_f8[32];
    uint8_t local_d8[64];

    v1 = (struct s_140103c40_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140103c40_33 *)a2->f0x8_64;
    if ((v1->f0x1a_8 & 0x20) == 0) {
        if (v1->f0x10_32 == 0) {
            sub_14506e3e0(v1, v2);
            if (a1->f0x18_16 != 0xfffe) {
                a1->f0x55_8 = a1->f0x55_8 | 1;
            }
        } else {
            sub_145221f40(v1, v2, 3, 0.0, 1);
        }
    }
    v3 = *(uint32_u *)(a1->f0x10_64 + 120);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        if (a1->f0x18_16 == 0xfffe) {
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            goto L_b16;
        }
    } else if (a1->f0x18_16 == 0xfffe) {
        v9 = *(ptr_u *)v4;
        if (v9 == NULL) {
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            goto L_b16;
        }
        if ((uint8_t)VCALL(v9, 22)(v9, v3 >> 16)   == 0) {
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            goto L_b16;
        }
        if ((uint8_t)VCALL(v9, 174)(v9)   != 0) {
            v5 = 0x3f800000;
            v6 = 0x3f80000000000000;
            v7 = u128(0x3f800000, 0x0);
            v8 = 0;
            goto L_b16;
        }
    }
    v10 = (struct s_140103c40_32 *)a1->f0x0_64;
    v11 = *(uint128_t *)((void *)v10 + 80);
    v12 = *(uint128_t *)((void *)v10 + 128);
    v13 = *(uint128_t *)((void *)v10 + 96);
    v14 = *(uint128_t *)((void *)v10 + 112);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v12);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17)));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v19 << 64) | v19, 0, 1, 2, 4);
    v21 = *(uint128_t *)((void *)v2 + 48);
    *(uint128_t *)&local_f8[16] = v_sub16x8(v21, v20);
    v22 = v_shuffle32x4(v_fsub32x4(v21, v20), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
    v23 = v2->f0x8_32;
    v24 = v2->f0x18_32;
    v25 = v2->f0x28_32;
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v22);
    v28 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v14), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v27, v11), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v27, v13), 0, 0, 1, 2, 7);
    v32 = v2->f0x0_32;
    v33 = v_shuffle32x4(v11, v14, 0, 4, 1, 5);
    v34 = v_shuffle32x4(v_shuffle32x4(v11, v14, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v35 = v_shuffle32x4(v33, v28, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v33, v28, 2, 6, 3, 7);
    v37 = v2->f0x4_32;
    v38 = v2->f0x10_32;
    v39 = v2->f0x14_32;
    v40 = v2->f0x20_32;
    v41 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v42 = v2->f0x24_32;
    v43 = v_fadd32x4(v_shuffle32x4(v29, v31, 0, 2, 4, 6), v_shuffle32x4(v29, v31, 1, 3, 5, 7));
    v5 = v_fmuladd32x4(v34, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v35)));
    v6 = v_fmuladd32x4(v34, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35)));
    v7 = v_fmuladd32x4(v34, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v35)));
    v8 = v_fadd32x4(v_shuffle32x4(v41, v43, 0, 2, 4, 6), v_shuffle32x4(v41, v43, 1, 3, 5, 7));
L_b16:
    v44 = (struct s_140103c40_36 *)a1->f0x8_64;
    v45 = *(uint128_t *)&v2->f0x10_32;
    v46 = v_shuffle32x4(v45, *(uint128_u *)&v2->f0x20_32, 3, 0, 7, 4);
    v44->f0x9c_8 = v44->f0x9c_8 | 4;
    v47 = a1->f0x22_16;
    v48 = a1->f0x20_16;
    if (v47 != v48) {
        v49 = v44->f0x78_64;
        v50 = (struct s_140103c40_37 *)(((uint32_t)((uint64_t)v48 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32));
        v51 = (uint64_t)((uint32_t)(uint16_t)(v47 - v48) << 4) * 5;
        do {
            v52 = v50->f0x44_16;
            if (v52 != 0xffff) {
                *(uint128_t *)local_d8 = v5;
                *(uint128_t *)&local_d8[16] = v6;
                *(uint128_t *)&local_d8[32] = v7;
                *(uint128_t *)&local_d8[48] = v8;
                *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v45, v46, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                sub_14268ba50(a2, v50, v52, local_d8, local_f8, v49);
            }
            v50 = (void *)v50 + 80;
            v51 = v51 - 80;
        } while (v51 != 0);
    }
    if ((a1->f0x54_8 & 0x10) != 0) {
        sub_1450228c0(a1->f0x0_64, 0.0f);
        a1->f0x54_8 = a1->f0x54_8 & 0xef;
    }
    sub_1402b3bd0(a1->f0x0_64, 0); return;
}
