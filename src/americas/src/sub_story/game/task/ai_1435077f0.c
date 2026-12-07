#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435077f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

uint64_t sub_1435077f0(struct s_1435077f0_0 *a1, struct s_1435077f0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v14, v15, v16, v19, v42, v81, v84, v85, v86, v88, v100;
    struct s_1435077f0_32 *v2;
    void *v8, *v18, *v21, *v23, *v99;
    struct s_145026220_0 *v9;
    uint64_t v10, v17, v39, v48, v89;
    uint16_t v11, v22, v24, v26, v37, v38, v74, v77;
    struct s_1435077f0_33 *v13;
    struct s_1435077f0_45 *v20;
    uint128_t v25, v27, v28, v29, v31, v33, v34, v35, v36, v40, v41, v43, v44, v45, v46, v47, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v78, v79, v80, v82, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v104, v105;
    struct s_1435077f0_35 *v30;
    struct s_1435077f0_37 *v32;
    struct s_1435077f0_40 *v72;
    struct s_1435077f0_42 *v73;
    struct s_1435077f0_44 *v75;
    struct s_1435077f0_46 *v76;
    struct s_1435077f0_38 *v83;
    uint8_t v87, v101;
    uint8_t local_110[6];
    uint8_t local_108[64];
    uint128_t local_c8;

    v1 = a1->f0x60_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ v6) | v7) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0);
    v9 = (struct s_145026220_0 *)VCALL(v8, 21)(v8, a2, v7, v6);
    v10 = sub_140edb080(a1);
    if (((v9 == NULL) | ((uint32_t)v10 == -1)) != 0) {
        v11 = a1->f0x80_16;
        if (v11 != 0xffff) {
            v12 = a1->f0x60_32;
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            v14 = v12 & 0x1ffff;
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            v17 = a1->f0x78_64;
            v18 = (void *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14 * v13->f0x8_32 + v13->f0x0_64 : 0);
            *(uint64_u *)local_108 = v17;
            *(uint16_u *)&local_108[8] = v11;
            *(uint32_u *)&local_108[10] = a1->f0x82_32;
            *(uint16_u *)&local_108[14] = a1->f0x86_16;
            VCALL(v18, 33)(v18, local_110, local_108, v17);
            v19 = *(uint32_u *)local_110;
            v20 = (struct s_1435077f0_45 *)(uint64_t)(uint16_t)v19;
            v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v22 = v19 >> 16;
            v23 = v21 + ((uint32_t)(uint16_t)v19 << 4);
            v24 = *(uint16_u *)(v23 + 8);
            if (v24 != (uint16_t)(v19 >> 16)) {
                v25 = 0;
                v26 = v24;
                v27 = 0x3f800000;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
            } else {
                v30 = *(ptr_u *)v23;
                if (v30 == NULL) {
                    v27 = 0x3f800000;
                    v31 = 0;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                    goto L_b22;
                }
                v32 = *(ptr_u *)(v30->f0x8_64 + 32);
                if (v32 == NULL) {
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
                    v37 = *(uint16_u *)&local_110[4];
                    if (v37 == 0xfffe) {
                        v33 = 0x3f800000;
                        v34 = u128(0x3f800000, 0x0);
                        v35 = 0x3f80000000000000;
                        v36 = 0;
                    } else {
                        v38 = (uint16_t)sub_1403dc2f0(v30, v37);
                        if (v38 == 0xffff) {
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
                v40 = *(uint128_t *)((void *)v30 + 128);
                v41 = *(uint128_t *)((void *)v30 + 80);
                v42 = *(uint32_u *)local_110;
                v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v40);
                v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
                v47 = v_fround_rtz32x4(v_fmul32x4(v44, v46));
                v48 = v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
                v49 = ((uint128_t)v48 << 64) | v48;
                v50 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v49, 0, 1, 2, 4);
                v51 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3);
                v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
                v57 = rcpps(v56);
                v58 = v_select32x4(v_fcmp_oeq32x4(v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57));
                v59 = v_fmul32x4(v58, v33);
                v60 = v_fmul32x4(v58, v34);
                v61 = v_fmul32x4(v58, v35);
                v62 = (uint32_t)v59;
                v63 = (uint32_t)v61;
                v64 = (uint32_t)v60;
                v65 = (uint32_t)v36;
                v66 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3);
                v67 = v_fmuladd32x4(v66, v_shuffle32x4(v36, v36, 2, 2, 2, 2), v_fmuladd32x4(v55, v_shuffle32x4(v36, v36, 1, 1, 1, 1), v_fmuladd32x4(v41, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v50)));
                v68 = v_shuffle32x4(v67, v49, 0, 1, 2, 4);
                v69 = v_fround_rtz32x4(v_fmul32x4(v68, v46));
                v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
                v25 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v50), 0, 1, 2, 7);
                v26 = *(uint16_u *)(v21 + ((uint32_t)(uint16_t)v42 << 4) + 8);
                v22 = v42 >> 16;
                v20 = (struct s_1435077f0_45 *)(uint64_t)(uint16_t)v42;
                v27 = v_fmuladd32x4(v66, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v41)));
                v28 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
            }
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v25);
            if (v26 != v22) {
                *(uint128_t *)a2 = v31;
                return (uint64_t)v20;
            }
        L_b22:
            v72 = *(ptr_u *)(v21 + ((uint32_t)(uint64_t)v20 << 4));
            if (v72 == NULL) {
                *(uint128_t *)a2 = v31;
                return (uint64_t)v20;
            }
            v73 = *(ptr_u *)(v72->f0x8_64 + 32);
            if (v73 == NULL) {
                *(uint128_t *)a2 = v31;
                return (uint64_t)v20;
            }
            if (v73->f0x10_8 == 6) {
                v74 = *(uint16_u *)&local_110[4];
                if (v74 != 0xfffe) {
                    v20 = (struct s_1435077f0_45 *)sub_1403dc2f0(v72, v74);
                    if ((uint16_t)(uint64_t)v20 == 0xffff || (uint16_t)(uint64_t)v20 >= v73->f0x9a_16) {
                        *(uint128_t *)a2 = v31;
                        return (uint64_t)v20;
                    }
                    v20 = (struct s_1435077f0_45 *)(uint64_t)(uint16_t)(uint64_t)v20;
                    if (*(uint64_u *)(v73->f0x70_64 + ((uint64_t)v20 << 3)) == 0) {
                        *(uint128_t *)a2 = v31;
                        return (uint64_t)v20;
                    }
                    v20 = (struct s_1435077f0_45 *)(uint64_t)*(uint16_u *)local_110;
                    v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                }
            }
            v75 = *(ptr_u *)(v21 + ((uint32_t)(uint64_t)v20 << 4));
            v20 = (struct s_1435077f0_45 *)v75->f0x8_64;
            v76 = (struct s_1435077f0_46 *)v20->f0x20_64;
            if (v76->f0x10_8 == 6) {
                v77 = *(uint16_u *)&local_110[4];
                if (v77 != 0xfffe) {
                    v20 = (struct s_1435077f0_45 *)(uint64_t)(uint16_t)sub_1403dc2f0(v75, v77);
                    v76 = *(ptr_u *)(v76->f0x70_64 + ((uint64_t)v20 << 3));
                }
            }
            v78 = v76->f0x40_32;
            v79 = v76->f0x44_32;
            v80 = v76->f0x48_32;
            v31 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v29, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v28, v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v27, v31)));
            *(uint128_t *)a2 = v31;
            return (uint64_t)v20;
        }
        v81 = a1->f0x60_32;
        v82 = *(uint128_t *)((void *)a1 + 64);
        v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3));
        v84 = v81 & 0x1ffff;
        v85 = v83->f0x30_32;
        v86 = movemask32x4(v_fcmp_oeq32x4(v82, 0));
        v87 = ~(uint8_t)v86;
        v20 = (struct s_1435077f0_45 *)(((uint64_t)v86 & 0xffffffffffffff00) | v87);
        v88 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2));
        v89 = (((v81 >> 22) ^ ((v88 >> 17) & 0x3ff)) | ((v88 & v85) ^ v85)) == 0 ? v84 * v83->f0x8_32 + v83->f0x0_64 : 0;
        if ((v87 & 7) != 0) {
            v90 = *(uint128_t *)(v89 + 112);
            v91 = (uint32_t)v82;
            v92 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v93 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), *(uint128_u *)(v89 + 96), v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), *(uint128_u *)(v89 + 80), v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)(v89 + 64), v90)));
            v94 = v_shuffle32x4(v93, v90, 0, 1, 2, 7);
            v95 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v92, v92), v94));
            v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
            v97 = v_shuffle32x4(v_shuffle32x4(v93, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v94), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v90), 0, 1, 2, 7);
            v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97);
        } else {
            local_c8 = *(uint128_t *)(v89 + 112);
            sub_144dc3790(&local_c8, a2);
        }
    } else {
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_108 = 0x3f800000;
        *(uint32_u *)&local_108[20] = 0x3f800000;
        *(uint32_u *)&local_108[40] = 0x3f800000;
        sub_145026220(v9, (uint32_t)v10, local_108);
        v99 = (void *)a1 + 64;
        v100 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v99));
        v101 = ~(uint8_t)v100;
        v20 = (struct s_1435077f0_45 *)(((uint64_t)v100 & 0xffffffffffffff00) | v101);
        if ((v101 & 7) != 0) {
            v102 = *(uint128_t *)local_108;
            *(uint128_t *)a2 = *(uint128_t *)v99;
            v103 = a2->f0x0_32;
            v104 = a2->f0x4_32;
            v105 = a2->f0x8_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v102, *(uint128_u *)&local_108[48])));
        } else {
            *(uint128_t *)a2 = *(uint128_t *)&local_108[48];
        }
    }
    return (uint64_t)v20;
}
