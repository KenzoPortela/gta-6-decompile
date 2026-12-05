#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411fd510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005a50.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1411fd380.h"
#include "unsorted/145239920.h"

void sub_1411fd510(struct s_1411fd510_0 *a1, void *a2, struct s_1411fd510_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t v1, v4, v5, v18, v26, v51, v53, v58, v77, v78;
    uint32_t v2, v3, v49, v54, v55, v59, v62, v63;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_1411fd510_33 *v10;
    struct s_1411fd510_40 *v11;
    uint16_t v16, v76;
    struct s_1411fd510_41 *v17;
    struct s_1411fd510_38 *v52;
    struct s_1411fd510_34 *v56;
    struct s_1411fd510_35 *v57;
    uint8_t v60, v74, v79;
    struct s_1411fd510_37 *v61;
    struct s_1411fd510_36 *v75;
    uint64_t local_f0;
    uint8_t local_e8[16];

    v1 = a8;
    v2 = a11;
    v3 = a10;
    sub_145239920(a1, a12);
    a1->f0x14_32 = v3;
    a1->f0x18_32 = v2;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v4 = (uint32_t)(uint16_t)v1 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v1 >> 16)) {
        v6 = 0;
        v7 = 0x3f80000000000000;
        v8 = 0x3f800000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        v10 = *(ptr_u *)v5;
        if (v10 != NULL) {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v11->f0x10_8 != 6) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                local_f0 = (uint64_t)v11;
                if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v16 = (uint16_t)sub_1403dc2f0(v10, v1 >> 32);
                    if (v16 == 0xffff) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v17 = (struct s_1411fd510_41 *)local_f0;
                        if (v16 >= v17->f0x9a_16) {
                            v12 = 0x3f800000;
                            v13 = 0x3f80000000000000;
                            v14 = u128(0x3f800000, 0x0);
                            v15 = 0;
                        } else {
                            v18 = v17->f0x78_64 + ((uint32_t)v16 << 6);
                            v12 = *(uint128_t *)v18;
                            v13 = *(uint128_t *)(v18 + 16);
                            v14 = *(uint128_t *)(v18 + 32);
                            v15 = *(uint128_t *)(v18 + 48);
                        }
                    }
                }
            }
            v19 = *(uint128_t *)((void *)v10 + 128);
            v20 = *(uint128_t *)((void *)v10 + 80);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
            v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = ((uint128_t)v26 << 64) | v26;
            v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
            v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v35 = rcpps(v34);
            v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
            v37 = v_fmul32x4(v12, v36);
            v38 = v_fmul32x4(v13, v36);
            v39 = v_fmul32x4(v36, v14);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v15;
            v44 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3);
            v45 = v_fmuladd32x4(v44, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
            v46 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v24));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v6 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
            v8 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)));
            v9 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
        } else {
            v6 = 0;
            v7 = 0x3f80000000000000;
            v8 = 0x3f800000;
            v9 = u128(0x3f800000, 0x0);
        }
    }
    v49 = a1->f0x140_32;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = (uint64_t)v49 & 0x1ffff;
    if (v51 != 0x1ffff) {
        v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
        if (v52 == NULL) {
            v53 = 0;
        } else {
            v54 = v52->f0x30_32;
            v55 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
            v53 = (((v49 >> 22) ^ ((v55 >> 17) & 0x3ff)) | ((v55 & v54) ^ v54)) == 0 ? v52->f0x8_32 * (uint32_t)v51 + v52->f0x0_64 : 0;
        }
    } else {
        v53 = 0;
    }
    v56 = (struct s_1411fd510_34 *)a7;
    v57 = (struct s_1411fd510_35 *)a6;
    v58 = a5;
    if (v53 != (uint64_t)a3) {
        if (a3 == NULL) {
            v59 = 0x1ffff;
        } else {
            v60 = a3->f0x30_8;
            v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v60 << 3));
            v62 = (uint32_t)(((uint64_t)a3 - v61->f0x0_64) / v61->f0x8_32) & 0x1ffff;
            v59 = (((uint32_t)v60 & 0x1f) << 17) | v62 | ((*(uint32_u *)(v61->f0x28_64 + ((uint64_t)v62 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x140_32 = v59;
    }
    v63 = a9;
    v64 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v65 = v_fsub32x4(*(uint128_t *)a4, v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v6));
    v66 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v68 = v_shuffle32x4(v66, v64, 0, 4, 1, 5);
    v69 = v_shuffle32x4(v66, v64, 2, 6, 3, 7);
    v70 = (uint32_t)v65;
    *(uint128_t *)((void *)a1 + 208) = v_fmuladd32x4(v67, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68)));
    v71 = v57->f0x0_32;
    v72 = v57->f0x4_32;
    v73 = v57->f0x8_32;
    *(uint128_t *)((void *)a1 + 224) = v_fmuladd32x4(v67, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v69, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v68)));
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)v58;
    a1->f0x128_64 = v56->f0x10_64;
    v74 = 255;
    *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)v56;
    v75 = *(ptr_u *)&g_14abbf348;
    v76 = 0xffff;
    v77 = v75->f0x28_64 + v4;
    if (*(uint16_u *)(v77 + 8) != (uint16_t)(v1 >> 16)) {
        v78 = 0;
        v79 = 0;
    } else {
        v58 = *(uint64_u *)v77;
        if (v58 != 0) {
            VCALL(a2, 34)(a2, local_e8, v58, v1);
            v78 = *(uint64_u *)local_e8;
            v76 = *(uint16_u *)&local_e8[8];
            v74 = *(uint8_t *)&local_e8[10];
            v79 = *(uint8_t *)&local_e8[11];
            v58 = *(uint32_u *)&local_e8[12];
        } else {
            v78 = 0;
            v79 = 0;
        }
    }
    a1->f0x100_64 = v78;
    a1->f0x108_16 = v76;
    a1->f0x10a_8 = v74;
    a1->f0x10b_8 = v79;
    a1->f0x10c_32 = v58;
    a1->f0x110_32 = v63;
    return;
}
