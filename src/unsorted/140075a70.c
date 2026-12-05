#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140075a70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003ee70.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/144db6a30.h"
#include "unsorted/1450225d0.h"
#include "unsorted/14506e3e0.h"
#include "unsorted/145221f40.h"

void sub_140075a70(struct s_140075a70_0 *a1, struct s_140075a70_1 *a2, struct s_140075a70_2 *a3)
{
    struct s_140075a70_32 *v1, *v11;
    uint8_t v2;
    struct s_140075a70_33 *v3;
    uint32_t v4, v48, v58, v60;
    uint64_t v5, v20, v51, v61, v63;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47,
        v53;
    void *v10, *v59;
    struct s_140075a70_36 *v45;
    uint16_t v49, v50, v54, v56;
    struct s_140075a70_37 *v52;
    struct s_144db6a30_0 *v55;
    struct s_140075a70_38 *v57;
    bool v62, v64;
    struct s_144db6a30_0 *v65;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[80];

    v1 = (struct s_140075a70_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1a_8 & 0x20;
    v3 = (struct s_140075a70_33 *)a2->f0x10_64;
    local_120 = (uint64_t)a2;
    if (v2 == 0) {
        if (v1->f0x10_32 == 0) {
            sub_14506e3e0(v1, v3);
            if (a1->f0x18_16 != 0xfffe) {
                a1->f0x55_8 = a1->f0x55_8 | 1;
            }
        } else {
            sub_145221f40(v1, v3, 3, 0.0, 1);
        }
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 120);
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        if (a1->f0x18_16 == 0xfffe) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
            goto L_b15;
        }
    } else if (a1->f0x18_16 == 0xfffe) {
        v10 = *(ptr_u *)v5;
        if (v10 == NULL) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
            goto L_b15;
        }
        if ((uint8_t)VCALL(v10, 22)(v10, v4 >> 16)   == 0) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
            goto L_b15;
        }
        if ((uint8_t)VCALL(v10, 174)(v10)   != 0) {
            v6 = 0x3f800000;
            v7 = 0x3f80000000000000;
            v8 = u128(0x3f800000, 0x0);
            v9 = 0;
            goto L_b15;
        }
    }
    v11 = (struct s_140075a70_32 *)a1->f0x0_64;
    v12 = *(uint128_t *)((void *)v11 + 80);
    v13 = *(uint128_t *)((void *)v11 + 128);
    v14 = *(uint128_t *)((void *)v11 + 96);
    v15 = *(uint128_t *)((void *)v11 + 112);
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v13);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = *(uint128_t *)((void *)v3 + 48);
    *(uint128_t *)&local_f8[64] = v_sub16x8(v22, v21);
    v23 = v_shuffle32x4(v_fsub32x4(v22, v21), *(uint128_u *)&local_f8[64], 0, 1, 2, 7);
    v24 = v3->f0x8_32;
    v25 = v3->f0x18_32;
    v26 = v3->f0x28_32;
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v23);
    v29 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v15), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v12), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v28, v14), 0, 0, 1, 2, 7);
    v33 = v3->f0x0_32;
    v34 = v_shuffle32x4(v12, v15, 0, 4, 1, 5);
    v35 = v_shuffle32x4(v_shuffle32x4(v12, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v36 = v_shuffle32x4(v34, v29, 0, 4, 1, 5);
    v37 = v_shuffle32x4(v34, v29, 2, 6, 3, 7);
    v38 = v3->f0x4_32;
    v39 = v3->f0x10_32;
    v40 = v3->f0x14_32;
    v41 = v3->f0x20_32;
    v42 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
    v43 = v3->f0x24_32;
    v44 = v_fadd32x4(v_shuffle32x4(v30, v32, 0, 2, 4, 6), v_shuffle32x4(v30, v32, 1, 3, 5, 7));
    v6 = v_fmuladd32x4(v35, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v36)));
    v7 = v_fmuladd32x4(v35, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v36)));
    v8 = v_fmuladd32x4(v35, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v36)));
    v9 = v_fadd32x4(v_shuffle32x4(v42, v44, 0, 2, 4, 6), v_shuffle32x4(v42, v44, 1, 3, 5, 7));
L_b15:
    v45 = (struct s_140075a70_36 *)a1->f0x8_64;
    v46 = *(uint128_t *)&v3->f0x10_32;
    v47 = v_shuffle32x4(v46, *(uint128_u *)&v3->f0x20_32, 3, 0, 7, 4);
    v45->f0x9c_8 = v45->f0x9c_8 | 4;
    v48 = v45->f0x9a_16;
    *(uint64_u *)local_108 = v45->f0x78_64;
    *(uint32_u *)&local_108[8] = v48;
    v49 = a1->f0x22_16;
    v50 = a1->f0x20_16;
    if (v49 != v50) {
        v51 = (uint64_t)((uint32_t)(uint16_t)(v49 - v50) << 4) * 5;
        v52 = (struct s_140075a70_37 *)(((uint32_t)((uint64_t)v50 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32));
        v53 = v_fadd32x4(v_shuffle32x4(v46, v47, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (a3 == NULL) {
            do {
                v54 = v52->f0x44_16;
                if (v54 != 0xffff) {
                    v55 = (struct s_144db6a30_0 *)local_120;
                    *(uint128_t *)local_f8 = v6;
                    *(uint128_t *)&local_f8[16] = v7;
                    *(uint128_t *)&local_f8[32] = v8;
                    local_118 = v53;
                    *(uint128_t *)&local_f8[48] = v9;
                    sub_144db6a30(v55, v52, v54, local_f8, &local_118, local_108);
                }
                v52 = (void *)v52 + 80;
                v51 = v51 - 80;
            } while (v51 != 0);
        } else {
            do {
                v56 = v52->f0x44_16;
                if (v56 == 0xffff) goto continue_b24;
                v57 = (struct s_140075a70_38 *)a3->f0x8_64;
                if (v57 == NULL) goto continue_b24;
                v58 = v52->f0x1c_32;
                v59 = (void *)v57->f0x0_64;
                v60 = v57->f0x30_32;
                v61 = sub_1401cfe60(v59, v60, 0xf791a95f, v58);
                if (v61 == 0 || (v62 = *(uint32_u *)(a3->f0x0_64 + ((uint64_t)*(uint16_u *)(v59 + (uint64_t)((uint32_t)((v61 - (uint64_t)v59) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) != -1, !v62)) {
                    v63 = sub_1401cfe60(v59, v60, 0x98e1750c, v58);
                    if (v63 == 0 || (v64 = *(uint32_u *)(a3->f0x0_64 + ((uint64_t)*(uint16_u *)(v59 + (uint64_t)((uint32_t)((v63 - (uint64_t)v59) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1, v64)) goto continue_b24;
                }
                v65 = (struct s_144db6a30_0 *)local_120;
                *(uint128_t *)local_f8 = v6;
                *(uint128_t *)&local_f8[16] = v7;
                *(uint128_t *)&local_f8[32] = v8;
                local_118 = v53;
                *(uint128_t *)&local_f8[48] = v9;
                sub_144db6a30(v65, v52, v56, local_f8, &local_118, local_108);
            continue_b24:
                v52 = (void *)v52 + 80;
                v51 = v51 - 80;
            } while (v51 != 0);
        }
    }
    if ((a1->f0x54_8 & 0x10) != 0) {
        sub_1450228c0(a1->f0x0_64, 0.0f);
        a1->f0x54_8 = a1->f0x54_8 & 0xef;
    }
    sub_1402b3bd0(a1->f0x0_64, 0);
    return;
}
