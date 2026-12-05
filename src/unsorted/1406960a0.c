#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406960a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403dc2f0.h"

int8_t sub_1406960a0(struct s_1406960a0_0 *a1, void *a2)
{
    uint64_t v1, v11, v21;
    struct s_1406960a0_33 *v2, *v3;
    struct s_1406960a0_34 *v4;
    struct s_1406960a0_35 *v5;
    uint8_t v6, v13;
    uint128_t v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51;

    v1 = a1->f0x30_64;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (void *)v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)((void *)v3 + 8) == (uint16_t)(v1 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v2 = (struct s_1406960a0_33 *)v4->f0x8_64;
            v5 = (struct s_1406960a0_35 *)v2->f0x20_64;
            if (v5 == NULL) {
                v6 = (uint32_t)v1 == 0;
                v7 = 0x3f800000;
                v8 = u128(0x3f800000, 0x0);
                v9 = 0x3f80000000000000;
                v10 = 0;
            } else {
                v6 = 1;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v7 = 0x3f800000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0x3f80000000000000;
                    v10 = 0;
                } else if (v5->f0x10_8 != 6) {
                    v7 = 0x3f800000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0x3f80000000000000;
                    v10 = 0;
                } else {
                    v2 = (struct s_1406960a0_33 *)sub_1403dc2f0(v4, v1 >> 32);
                    if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v5->f0x9a_16) {
                        v6 = 0;
                        v7 = 0x3f800000;
                        v8 = u128(0x3f800000, 0x0);
                        v9 = 0x3f80000000000000;
                        v10 = 0;
                    } else {
                        v2 = (struct s_1406960a0_33 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 6);
                        v11 = v5->f0x78_64 + (uint64_t)v2;
                        v7 = *(uint128_t *)v11;
                        v8 = *(uint128_t *)(v11 + 32);
                        v9 = *(uint128_t *)(v11 + 16);
                        v10 = *(uint128_t *)(v11 + 48);
                    }
                }
            }
            if (v6 == 0) {
                v12 = *(uint128_t *)a1;
                v13 = 0;
                *(uint128_t *)a2 = v12;
                return v13;
            }
            v14 = *(uint128_t *)((void *)v4 + 128);
            v15 = *(uint128_t *)((void *)v4 + 80);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
            v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = ((uint128_t)v21 << 64) | v21;
            v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v22, 0, 1, 2, 4);
            v24 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 96), 4, 5, 6, 3);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v30 = rcpps(v29);
            v31 = v_select32x4(v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v32 = v_fmul32x4(v31, v7);
            v33 = v_fmul32x4(v31, v8);
            v34 = v_fmul32x4(v31, v9);
            v35 = (uint32_t)v32;
            v36 = (uint32_t)v34;
            v37 = (uint32_t)v33;
            v38 = (uint32_t)v10;
            v39 = v_shuffle32x4(0, *(uint128_u *)((void *)v4 + 112), 4, 5, 6, 3);
            v40 = v_fmuladd32x4(v39, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23)));
            v41 = v_shuffle32x4(v40, v22, 0, 1, 2, 4);
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v19));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v45 = v_fmuladd32x4(v39, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15)));
            v46 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v47 = v_shuffle32x4(v_fmuladd32x4(v39, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v48 = a1->f0x24_32;
            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v50 = a1->f0x20_32;
            v51 = a1->f0x28_32;
            v12 = v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v44))));
            v13 = 1;
            *(uint128_t *)a2 = v12;
            return v13;
        }
        v2 = v3;
    }
    if ((uint32_t)v1 != 0) {
        v12 = *(uint128_t *)a1;
        v13 = 0;
        *(uint128_t *)a2 = v12;
        return v13;
    }
    v44 = 0;
    v45 = 0x3f800000;
    v46 = 0x3f80000000000000;
    v47 = u128(0x3f800000, 0x0);
    v48 = a1->f0x24_32;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = a1->f0x20_32;
    v51 = a1->f0x28_32;
    v12 = v_fmuladd32x4(v47, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v44))));
    v13 = 1;
    *(uint128_t *)a2 = v12;
    return v13;
}
