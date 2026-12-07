#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432053c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_1432053c0(struct s_1432053c0_0 *a1, void *a2, struct s_1432053c0_2 *a3, uint64_t a4)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v8, v11;
    struct s_1432053c0_33 *v6;
    struct s_1432053c0_35 *v7;
    uint16_t v9, v10, v20, v21;
    uint64_t v12, v22, v30;
    struct s_1432053c0_36 *v13;
    struct s_1432053c0_38 *v14;
    uint8_t v15;
    uint128_t v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63;

    a1->f0x25_8 = 0;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x24_8 = a4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = (void *)a1 + 16;
    *(uint128_t *)v1 = 0;
    v2 = a3->f0x0_32;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (uint16_t)v2;
    v5 = v3 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)(v6->f0x8_64 + 32);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x10_8 != 6) {
        v8 = v2;
    } else {
        v9 = a3->f0x4_16;
        if (v9 != 0xfffe) {
            v10 = (uint16_t)sub_1403dc2f0(v6, v9);
            if (v10 == 0xffff || v10 >= v7->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)v10 << 3)) == 0) {
                return;
            }
            v11 = a3->f0x0_32;
            a4 = (uint32_t)a4;
            v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(v3 + ((uint32_t)(uint16_t)v11 << 4) + 8) != (uint16_t)(v11 >> 16)) {
                v8 = v11;
                goto L_b16;
            }
            v4 = (uint16_t)v11;
            v8 = v11;
        } else {
            v8 = v2;
        }
    }
    v12 = v4 << 4;
    v13 = *(ptr_u *)(v3 + v12);
    if (v13 != NULL) {
        v14 = *(ptr_u *)(v13->f0x8_64 + 32);
        if (v14 == NULL) {
            v15 = v8 == 0;
            v16 = 0x3f800000;
            v17 = 0x3f80000000000000;
            v18 = u128(0x3f800000, 0x0);
            v19 = 0;
        } else {
            v15 = 1;
            if (v14->f0x10_8 != 6) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else {
                v20 = a3->f0x4_16;
                if (v20 == 0xfffe) {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v13, v20);
                    if (v21 == 0xffff) {
                        v15 = 0;
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                        a4 = (uint32_t)a4;
                    } else {
                        if (v21 >= v14->f0x9a_16) {
                            v15 = 0;
                            v16 = 0x3f800000;
                            v17 = 0x3f80000000000000;
                            v18 = u128(0x3f800000, 0x0);
                            v19 = 0;
                        } else {
                            v22 = v14->f0x78_64 + ((uint32_t)v21 << 6);
                            v16 = *(uint128_t *)v22;
                            v17 = *(uint128_t *)(v22 + 16);
                            v18 = *(uint128_t *)(v22 + 32);
                            v19 = *(uint128_t *)(v22 + 48);
                        }
                        a4 = (uint32_t)a4;
                    }
                }
            }
        }
        if (v15 == 0) {
            return;
        }
        v23 = *(uint128_t *)((void *)v13 + 128);
        v24 = *(uint128_t *)((void *)v13 + 80);
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = ((uint128_t)v30 << 64) | v30;
        v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
        v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 96), 4, 5, 6, 3);
        v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
        v39 = rcpps(v38);
        v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
        v41 = v_fmul32x4(v16, v40);
        v42 = v_fmul32x4(v17, v40);
        v43 = v_fmul32x4(v40, v18);
        v44 = (uint32_t)v41;
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v19;
        v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 112), 4, 5, 6, 3);
        v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
        v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
        v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v53 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
        v54 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
        v55 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        v56 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        goto L_b24;
    }
L_b16:
    if (v8 != 0) {
        return;
    }
    v53 = 0;
    v54 = 0x3f800000;
    v55 = 0x3f80000000000000;
    v56 = u128(0x3f800000, 0x0);
L_b24:
    if ((uint8_t)a4 == 0) {
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v53)), *(uint128_u *)a2);
    } else {
        v58 = *(uint128_t *)a2;
    }
    v59 = v_shuffle32x4(v_fmul32x4(v58, v54), 0, 0, 1, 2, 7);
    v60 = v_shuffle32x4(v_fmul32x4(v58, v55), 0, 0, 1, 2, 7);
    v61 = v_shuffle32x4(v_fmul32x4(v58, v56), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
    *(uint128_t *)v1 = v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7));
    a1->f0x28_64 = a3->f0x0_64;
    a1->f0x25_8 = 1;
    return;
}
