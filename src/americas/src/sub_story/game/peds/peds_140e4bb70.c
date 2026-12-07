#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_140e4bb70(struct s_140e4bb70_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v6, v11, v13, v20, v24, v26, v30, v37, v39, v59;
    struct s_140e4bb70_33 *v3;
    struct s_140e4bb70_34 *v4;
    uint16_t v5, v19, v38;
    uint8_t v7, v8, v16, v21, v22;
    uint32_t v9, v10, v14, v15, v18, v23, v25, v28, v29;
    struct s_140e4bb70_41 *v12;
    struct s_140e4bb70_40 *v17;
    struct s_140e4bb70_39 *v27;
    struct s_140e4bb70_36 *v31;
    struct s_140e4bb70_38 *v32;
    uint128_t v33, v34, v35, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    void *v88;
    uint8_t local_118;
    uint8_t local_117;
    uint16_t local_116;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f0;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) == (uint16_t)(a2 >> 16)), 0)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = (struct s_140e4bb70_34 *)v3->f0x48_64;
            if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) == 0) {
                VCALL(v4, 34)(v4, local_108, v3, a2);
                v5 = *(uint16_u *)&local_108[8];
                v6 = *(uint64_u *)local_108;
                v7 = *(uint8_t *)&local_108[10];
                v8 = *(uint8_t *)&local_108[11];
                v9 = *(uint32_u *)&local_108[12];
                *(uint64_u *)local_108 = v6;
                local_110 = v6;
                local_117 = v7;
                local_118 = v8;
                local_114 = v9;
                *(uint16_u *)&local_108[8] = v5;
                *(uint8_t *)&local_108[10] = v7;
                *(uint8_t *)&local_108[11] = v8;
                *(uint32_u *)&local_108[12] = v9;
                local_116 = v5;
                VCALL(v4, 33)(v4, &local_f0, local_108, v9);
                if (__builtin_expect(!!((local_f0 & 0xffffffffffff) == (a2 & 0xffffffffffff)), 1)) {
                    v10 = a1->f0x40_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 != 0x1ffff) {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                        if (__builtin_expect(!!(v12 == NULL), 1)) {
                            v13 = 0;
                        } else {
                            v14 = v12->f0x30_32;
                            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                        }
                    } else {
                        v13 = 0;
                    }
                    if (__builtin_expect(!!(v13 != (uint64_t)v4), 0)) {
                        v16 = v4->f0x30_8;
                        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
                        v18 = (uint32_t)(((uint64_t)v4 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        a1->f0x40_32 = (((uint32_t)v16 & 0x1f) << 17) | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000) | v18;
                    }
                    v19 = local_116;
                    v20 = local_110;
                    v21 = local_117;
                    v22 = local_118;
                    if (v20 != a1->f0x58_64 || v19 != a1->f0x60_16 || v21 != a1->f0x62_8 || v22 != a1->f0x63_8) {
                        a1->f0x58_64 = v20;
                        a1->f0x60_16 = v19;
                        v23 = local_114;
                        a1->f0x62_8 = v21;
                        a1->f0x63_8 = v22;
                        a1->f0x64_32 = v23;
                    }
                    if (a1->f0x78_16 == (uint16_t)(a2 >> 48)) {
                        v24 = 0xffffffff00000000;
                        goto L_b22;
                    }
                    a1->f0x78_16 = (uint16_t)(a2 >> 48);
                    v24 = 0xffffffff00000000;
                    goto L_b22;
                }
            }
        }
    }
    v25 = a1->f0x40_32;
    v26 = (uint64_t)v25 & 0x1ffff;
    if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3));
        if (v27 != NULL) {
            v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            if (((v28 >> 17) & 0x3ff) == v25 >> 22 && (v29 = v27->f0x30_32, (v28 & v29) == v29) && v27->f0x0_64 != 0) {
                a1->f0x40_32 = 0x1ffff;
            }
        }
    }
    if (a1->f0x58_64 != 0 || a1->f0x60_16 != 0xffff || a1->f0x62_8 != 255 || a1->f0x63_8 != 0) {
        a1->f0x58_64 = 0;
        a1->f0x60_32 = 0xffffff;
    }
    if (a1->f0x78_16 == 0xffff) {
        v24 = a2;
    } else {
        a1->f0x78_16 = 0xffff;
        v24 = a2;
    }
L_b22:
    a1->f0x80_64 = v24;
    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v30 + 8) != (uint16_t)(a2 >> 16)) {
        return;
    }
    v31 = *(ptr_u *)v30;
    if (v31 == NULL) {
        return;
    }
    v32 = *(ptr_u *)(v31->f0x8_64 + 32);
    if (v32 == NULL) {
        v33 = 0x3f800000;
        v34 = u128(0x3f800000, 0x0);
        v35 = 0x3f80000000000000;
        v36 = 0;
    } else {
        v37 = a2 >> 32;
        if (__builtin_expect(!!((uint16_t)(a2 >> 32) == 0xfffe), 0)) {
            v33 = 0x3f800000;
            v34 = u128(0x3f800000, 0x0);
            v35 = 0x3f80000000000000;
            v36 = 0;
        } else if (v32->f0x10_8 != 6) {
            v33 = 0x3f800000;
            v34 = u128(0x3f800000, 0x0);
            v35 = 0x3f80000000000000;
            v36 = 0;
        } else {
            v38 = (uint16_t)sub_1403dc2f0(v31, v37);
            if (__builtin_expect(!!(v38 == 0xffff), 0)) {
                v33 = 0x3f800000;
                v34 = u128(0x3f800000, 0x0);
                v35 = 0x3f80000000000000;
                v36 = 0;
            } else if (v38 >= v32->f0x9a_16) {
                v33 = 0x3f800000;
                v34 = u128(0x3f800000, 0x0);
                v35 = 0x3f80000000000000;
                v36 = 0;
            } else {
                v39 = v32->f0x78_64 + ((uint32_t)v38 << 6);
                v33 = *(uint128_t *)v39;
                v34 = *(uint128_t *)(v39 + 32);
                v35 = *(uint128_t *)(v39 + 16);
                v36 = *(uint128_t *)(v39 + 48);
            }
        }
    }
    v40 = *(uint128_t *)((void *)v31 + 80);
    v41 = *(uint128_t *)((void *)v31 + 128);
    v42 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
    v47 = rcpps(v46);
    v48 = v_select32x4(v_fcmp_oeq32x4(v46, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
    v49 = v_fmul32x4(v48, v34);
    v50 = v_shuffle32x4(0, *(uint128_u *)((void *)v31 + 96), 4, 5, 6, 3);
    v51 = v_fmul32x4(v48, v35);
    v52 = (uint32_t)v49;
    v53 = (uint32_t)v51;
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v41);
    v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56);
    v58 = v_fround_rtz32x4(v_fmul32x4(v55, v57));
    v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
    v60 = ((uint128_t)v59 << 64) | v59;
    v61 = (uint32_t)v36;
    v62 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v60, 0, 1, 2, 4);
    v63 = v_fmul32x4(v48, v33);
    v64 = (uint32_t)v63;
    v65 = v_shuffle32x4(0, *(uint128_u *)((void *)v31 + 112), 4, 5, 6, 3);
    v66 = v_fmuladd32x4(v65, v_shuffle32x4(v36, v36, 2, 2, 2, 2), v_fmuladd32x4(v50, v_shuffle32x4(v36, v36, 1, 1, 1, 1), v_fmuladd32x4(v40, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62)));
    v67 = v_fmuladd32x4(v65, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    v68 = v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    v69 = v_fmuladd32x4(v65, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v70 = v_shuffle32x4(v66, v60, 0, 1, 2, 4);
    v71 = v_fround_rtz32x4(v_fmul32x4(v70, v57));
    v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
    v73 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v62, v_shuffle32x4(v72, v72, 0, 0, 0, 0)), 0, 1, 2, 7);
    v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v75 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v74, v74, 1, 3)), 0x4200000042000000, v_fneg32x4(v73)), *(uint128_u *)a3);
    v76 = v_shuffle32x4(v_fmul32x4(v75, v68), 0, 0, 1, 2, 7);
    v77 = v_shuffle32x4(v_fmul32x4(v75, v69), 0, 0, 1, 2, 7);
    v78 = v_shuffle32x4(v_fmul32x4(v75, v67), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    *(uint128_t *)local_108 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7));
    v81 = *(uint128_t *)a4;
    v82 = v_shuffle32x4(v_fmul32x4(v81, v68), 0, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v_fmul32x4(v81, v69), 0, 0, 1, 2, 7);
    v84 = v_shuffle32x4(v_fmul32x4(v81, v67), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
    v86 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
    sub_1451b9ca0((void *)a1 + 240, local_108);
    v88 = (void *)a1 + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v87, *(uint128_u *)v88)) & 7) != 0) {
        *(uint128_t *)v88 = v87;
    }
    return;
}
