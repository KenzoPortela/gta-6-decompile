#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4c230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_140e4c230(struct class_14641c978 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v9, v11, v13, v23, v25, v29, v36, v38, v58;
    struct s_140e4c230_32 *v3;
    struct s_140e4c230_33 *v4;
    uint16_t v5, v19, v37;
    uint8_t v6, v7, v16, v20, v21;
    uint32_t v8, v10, v14, v15, v18, v22, v24, v27, v28;
    struct s_140e4c230_39 *v12;
    struct s_140e4c230_38 *v17;
    struct s_140e4c230_37 *v26;
    struct s_140e4c230_34 *v30;
    struct s_140e4c230_36 *v31;
    uint128_t v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76;
    uint8_t local_110;
    uint8_t local_10f;
    uint16_t local_10e;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint64_t local_f0;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a2 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = (struct s_140e4c230_33 *)v3->f0x48_64;
            if (__builtin_expect(!!(((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0), 0)) {
                VCALL(v4, 34)(v4, local_108, v3, a2);
                v5 = *(uint16_u *)&local_108[8];
                v6 = *(uint8_t *)&local_108[10];
                v7 = *(uint8_t *)&local_108[11];
                v8 = *(uint32_u *)&local_108[12];
                v9 = *(uint64_u *)local_108;
                *(uint64_u *)local_108 = v9;
                local_10f = v6;
                local_110 = v7;
                local_10c = v8;
                *(uint16_u *)&local_108[8] = v5;
                *(uint8_t *)&local_108[10] = v6;
                *(uint8_t *)&local_108[11] = v7;
                *(uint32_u *)&local_108[12] = v8;
                local_10e = v5;
                VCALL(v4, 33)(v4, &local_f0, local_108);
                if ((local_f0 & 0xffffffffffff) == (a2 & 0xffffffffffff)) {
                    v10 = a1->f0x98_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 != 0x1ffff) {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                        if (v12 == NULL) {
                            v13 = 0;
                        } else {
                            v14 = v12->f0x30_32;
                            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                        }
                    } else {
                        v13 = 0;
                    }
                    if (v13 != (uint64_t)v4) {
                        v16 = v4->f0x30_8;
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                        v18 = (uint32_t)(((uint64_t)v4 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        a1->f0x98_32 = (((uint32_t)v16 & 0x1f) << 17) | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000) | v18;
                    }
                    v19 = local_10e;
                    v20 = local_10f;
                    v21 = local_110;
                    if (v9 != a1->f0xb0_64 || v19 != a1->f0xb8_16 || v20 != a1->f0xba_8 || v21 != a1->f0xbb_8) {
                        a1->f0xb0_64 = v9;
                        a1->f0xb8_16 = v19;
                        a1->f0xba_8 = v20;
                        v22 = local_10c;
                        a1->f0xbb_8 = v21;
                        a1->f0xbc_32 = v22;
                    }
                    if (a1->f0xd0_16 == (uint16_t)(a2 >> 48)) {
                        v23 = 0xffffffff00000000;
                        goto L_b22;
                    }
                    a1->f0xd0_16 = (uint16_t)(a2 >> 48);
                    v23 = 0xffffffff00000000;
                    goto L_b22;
                }
            }
        }
    }
    v24 = a1->f0x98_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 != 0x1ffff) {
        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
        if (v26 != NULL) {
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (__builtin_expect(!!(((v27 >> 17) & 0x3ff) == v24 >> 22 && (v28 = v26->f0x30_32, (v27 & v28) == v28) && v26->f0x0_64 != 0), 0)) {
                a1->f0x98_32 = 0x1ffff;
            }
        }
    }
    if (a1->f0xb0_64 != 0 || a1->f0xb8_16 != 0xffff || a1->f0xba_8 != 255 || a1->f0xbb_8 != 0) {
        a1->f0xb0_64 = 0;
        a1->f0xb8_32 = 0xffffff;
    }
    if (a1->f0xd0_16 == 0xffff) {
        v23 = a2;
    } else {
        a1->f0xd0_16 = 0xffff;
        v23 = a2;
    }
L_b22:
    a1->f0xd8_64 = v23;
    v29 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v29 + 8) != (uint16_t)(a2 >> 16)) {
        return;
    }
    v30 = *(ptr_u *)v29;
    if (v30 == NULL) {
        return;
    }
    v31 = *(ptr_u *)(v30->f0x8_64 + 32);
    if (v31 == NULL) {
        v32 = 0x3f800000;
        v33 = u128(0x3f800000, 0x0);
        v34 = 0x3f80000000000000;
        v35 = 0;
    } else {
        v36 = a2 >> 32;
        if ((uint16_t)(a2 >> 32) == 0xfffe) {
            v32 = 0x3f800000;
            v33 = u128(0x3f800000, 0x0);
            v34 = 0x3f80000000000000;
            v35 = 0;
        } else if (v31->f0x10_8 != 6) {
            v32 = 0x3f800000;
            v33 = u128(0x3f800000, 0x0);
            v34 = 0x3f80000000000000;
            v35 = 0;
        } else {
            v37 = (uint16_t)sub_1403dc2f0(v30, v36);
            if (v37 == 0xffff) {
                v32 = 0x3f800000;
                v33 = u128(0x3f800000, 0x0);
                v34 = 0x3f80000000000000;
                v35 = 0;
            } else if (v37 >= v31->f0x9a_16) {
                v32 = 0x3f800000;
                v33 = u128(0x3f800000, 0x0);
                v34 = 0x3f80000000000000;
                v35 = 0;
            } else {
                v38 = v31->f0x78_64 + ((uint32_t)v37 << 6);
                v32 = *(uint128_t *)v38;
                v33 = *(uint128_t *)(v38 + 32);
                v34 = *(uint128_t *)(v38 + 16);
                v35 = *(uint128_t *)(v38 + 48);
            }
        }
    }
    v39 = *(uint128_t *)((void *)v30 + 80);
    v40 = *(uint128_t *)((void *)v30 + 128);
    v41 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
    v46 = rcpps(v45);
    v47 = v_select32x4(v_fcmp_oeq32x4(v45, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
    v48 = v_fmul32x4(v47, v33);
    v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3);
    v50 = v_fmul32x4(v47, v34);
    v51 = (uint32_t)v48;
    v52 = (uint32_t)v50;
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v40);
    v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v56 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55);
    v57 = v_fround_rtz32x4(v_fmul32x4(v54, v56));
    v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = ((uint128_t)v58 << 64) | v58;
    v60 = (uint32_t)v35;
    v61 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v59, 0, 1, 2, 4);
    v62 = v_fmul32x4(v47, v32);
    v63 = (uint32_t)v62;
    v64 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3);
    v65 = v_fmuladd32x4(v64, v_shuffle32x4(v35, v35, 2, 2, 2, 2), v_fmuladd32x4(v49, v_shuffle32x4(v35, v35, 1, 1, 1, 1), v_fmuladd32x4(v39, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v61)));
    v66 = v_shuffle32x4(v65, v59, 0, 1, 2, 4);
    v67 = v_fround_rtz32x4(v_fmul32x4(v66, v56));
    v68 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    v69 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0)), 0, 1, 2, 7);
    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v71 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v70, v70, 1, 3)), 0x4200000042000000, v_fneg32x4(v69)), *(uint128_u *)a3);
    v72 = v_shuffle32x4(v_fmul32x4(v71, v_fmuladd32x4(v64, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v63, v63, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v71, v_fmuladd32x4(v64, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v52, v52, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_fmul32x4(v71, v_fmuladd32x4(v64, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v51, v51, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
    *(uint128_t *)local_108 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
    sub_1451b9ca0((void *)a1 + 304, local_108);
    return;
}
