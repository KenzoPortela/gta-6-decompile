#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143533520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_1435077f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

uint64_t sub_143533520(struct s_143533520_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v14, v15, v16, v19, v41, v84, v87, v88, v89, v91, v102;
    struct s_143533520_32 *v2;
    void *v8, *v18, *v21, *v23;
    struct s_144ec07b0_0 *v9;
    uint64_t v10, v17, v38, v47, v92;
    uint16_t v11, v22, v24, v25, v36, v37, v72, v75;
    struct s_143533520_33 *v13;
    struct s_143533520_45 *v20;
    uint128_t v26, v27, v28, v29, v32, v33, v34, v35, v39, v40, v42, v43, v44, v45, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v76, v77, v78, v79, v80, v81, v82, v83, v85, v93, v94, v95, v96, v97, v98, v99, v100, v101, v104;
    struct s_143533520_35 *v30;
    struct s_143533520_37 *v31;
    struct s_143533520_40 *v70;
    struct s_143533520_42 *v71;
    struct s_143533520_44 *v73;
    struct s_143533520_46 *v74;
    struct s_143533520_38 *v86;
    uint8_t v90, v103;
    uint8_t local_100[6];
    uint8_t local_f8[48];
    uint128_t local_c8;

    v1 = a1->f0x60_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    v7 = (v5 & v4) ^ v4;
    v8 = (void *)((((v1 >> 22) ^ v6) | v7) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0);
    v9 = (struct s_144ec07b0_0 *)VCALL(v8, 21)(v8, a2, v7, v6);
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
            *(uint64_u *)local_f8 = v17;
            *(uint16_u *)&local_f8[8] = v11;
            *(uint32_u *)&local_f8[10] = a1->f0x82_32;
            *(uint16_u *)&local_f8[14] = a1->f0x86_16;
            VCALL(v18, 33)(v18, local_100, local_f8, v17);
            v19 = *(uint32_u *)local_100;
            v20 = (struct s_143533520_45 *)(uint64_t)(uint16_t)v19;
            v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v22 = v19 >> 16;
            v23 = v21 + ((uint32_t)(uint16_t)v19 << 4);
            v24 = *(uint16_u *)(v23 + 8);
            if (v24 != (uint16_t)(v19 >> 16)) {
                v25 = v24;
                v26 = 0x3f800000;
                v27 = 0;
                v28 = 0x3f80000000000000;
                v29 = u128(0x3f800000, 0x0);
            } else {
                v30 = *(ptr_u *)v23;
                if (v30 == NULL) {
                    v26 = 0x3f800000;
                    v27 = 0;
                    v28 = 0x3f80000000000000;
                    v29 = u128(0x3f800000, 0x0);
                    goto L_b24;
                }
                v31 = *(ptr_u *)(v30->f0x8_64 + 32);
                if (v31 == NULL) {
                    v32 = 0x3f800000;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                    v35 = 0;
                } else if (v31->f0x10_8 != 6) {
                    v32 = 0x3f800000;
                    v33 = 0x3f80000000000000;
                    v34 = u128(0x3f800000, 0x0);
                    v35 = 0;
                } else {
                    v36 = *(uint16_u *)&local_100[4];
                    if (v36 == 0xfffe) {
                        v32 = 0x3f800000;
                        v33 = 0x3f80000000000000;
                        v34 = u128(0x3f800000, 0x0);
                        v35 = 0;
                    } else {
                        v37 = (uint16_t)sub_1403dc2f0(v30, v36);
                        if (v37 == 0xffff) {
                            v32 = 0x3f800000;
                            v33 = 0x3f80000000000000;
                            v34 = u128(0x3f800000, 0x0);
                            v35 = 0;
                        } else if (v37 >= v31->f0x9a_16) {
                            v32 = 0x3f800000;
                            v33 = 0x3f80000000000000;
                            v34 = u128(0x3f800000, 0x0);
                            v35 = 0;
                        } else {
                            v38 = v31->f0x78_64 + ((uint32_t)v37 << 6);
                            v32 = *(uint128_t *)v38;
                            v33 = *(uint128_t *)(v38 + 16);
                            v34 = *(uint128_t *)(v38 + 32);
                            v35 = *(uint128_t *)(v38 + 48);
                        }
                    }
                }
                v39 = *(uint128_t *)((void *)v30 + 128);
                v40 = *(uint128_t *)((void *)v30 + 80);
                v41 = *(uint32_u *)local_100;
                v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v39);
                v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v45 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44);
                v46 = v_fround_rtz32x4(v_fmul32x4(v43, v45));
                v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                v48 = ((uint128_t)v47 << 64) | v47;
                v49 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v48, 0, 1, 2, 4);
                v50 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 96), 4, 5, 6, 3);
                v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
                v56 = rcpps(v55);
                v57 = v_select32x4(v_fcmp_oeq32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
                v58 = v_fmul32x4(v57, v32);
                v59 = v_fmul32x4(v57, v33);
                v60 = v_fmul32x4(v57, v34);
                v61 = (uint32_t)v58;
                v62 = (uint32_t)v59;
                v63 = (uint32_t)v60;
                v64 = (uint32_t)v35;
                v65 = v_shuffle32x4(0, *(uint128_u *)((void *)v30 + 112), 4, 5, 6, 3);
                v66 = v_fmuladd32x4(v65, v_shuffle32x4(v35, v35, 2, 2, 2, 2), v_fmuladd32x4(v54, v_shuffle32x4(v35, v35, 1, 1, 1, 1), v_fmuladd32x4(v40, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v49)));
                v67 = v_shuffle32x4(v66, v48, 0, 1, 2, 4);
                v68 = v_fround_rtz32x4(v_fmul32x4(v67, v45));
                v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
                v25 = *(uint16_u *)(v21 + ((uint32_t)(uint16_t)v41 << 4) + 8);
                v22 = v41 >> 16;
                v20 = (struct s_143533520_45 *)(uint64_t)(uint16_t)v41;
                v26 = v_fmuladd32x4(v65, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v40)));
                v27 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v49), 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v40))), 0, 0, 1, 2, 7);
            }
            if (v25 != v22) {
                *(uint128_t *)a2 = v27;
                return (uint64_t)v20;
            }
        L_b24:
            v70 = *(ptr_u *)(v21 + ((uint32_t)(uint64_t)v20 << 4));
            if (v70 == NULL) {
                *(uint128_t *)a2 = v27;
                return (uint64_t)v20;
            }
            v71 = *(ptr_u *)(v70->f0x8_64 + 32);
            if (v71 == NULL) {
                *(uint128_t *)a2 = v27;
                return (uint64_t)v20;
            }
            if (v71->f0x10_8 == 6) {
                v72 = *(uint16_u *)&local_100[4];
                if (v72 != 0xfffe) {
                    v20 = (struct s_143533520_45 *)sub_1403dc2f0(v70, v72);
                    if ((uint16_t)(uint64_t)v20 == 0xffff || (uint16_t)(uint64_t)v20 >= v71->f0x9a_16) {
                        *(uint128_t *)a2 = v27;
                        return (uint64_t)v20;
                    }
                    v20 = (struct s_143533520_45 *)(uint64_t)(uint16_t)(uint64_t)v20;
                    if (*(uint64_u *)(v71->f0x70_64 + ((uint64_t)v20 << 3)) == 0) {
                        *(uint128_t *)a2 = v27;
                        return (uint64_t)v20;
                    }
                    v20 = (struct s_143533520_45 *)(uint64_t)*(uint16_u *)local_100;
                    v21 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                }
            }
            v73 = *(ptr_u *)(v21 + ((uint32_t)(uint64_t)v20 << 4));
            v20 = (struct s_143533520_45 *)v73->f0x8_64;
            v74 = (struct s_143533520_46 *)v20->f0x20_64;
            if (v74->f0x10_8 == 6) {
                v75 = *(uint16_u *)&local_100[4];
                if (v75 != 0xfffe) {
                    v20 = (struct s_143533520_45 *)(uint64_t)(uint16_t)sub_1403dc2f0(v73, v75);
                    v74 = *(ptr_u *)(v74->f0x70_64 + ((uint64_t)v20 << 3));
                }
            }
            v76 = v74->f0x40_32;
            v77 = v74->f0x44_32;
            v78 = v74->f0x48_32;
            v79 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v29, v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v28, v_fmuladd32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v26, v27)));
            v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v81 = v_shuffle32x4(v79, v27, 0, 1, 2, 7);
            v82 = v_fround_rtz32x4(v_fmul32x4(v81, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80)));
            v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
            v27 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            *(uint128_t *)a2 = v27;
            return (uint64_t)v20;
        }
        v84 = a1->f0x60_32;
        v85 = *(uint128_t *)((void *)a1 + 64);
        v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v84 >> 17) & 0x1f) << 3));
        v87 = v84 & 0x1ffff;
        v88 = v86->f0x30_32;
        v89 = movemask32x4(v_fcmp_oeq32x4(v85, 0));
        v90 = ~(uint8_t)v89;
        v20 = (struct s_143533520_45 *)(((uint64_t)v89 & 0xffffffffffffff00) | v90);
        v91 = *(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2));
        v92 = (((v84 >> 22) ^ ((v91 >> 17) & 0x3ff)) | ((v91 & v88) ^ v88)) == 0 ? v87 * v86->f0x8_32 + v86->f0x0_64 : 0;
        if ((v90 & 7) != 0) {
            v93 = *(uint128_t *)(v92 + 112);
            v94 = (uint32_t)v85;
            v95 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)(v92 + 96), v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)(v92 + 80), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)(v92 + 64), v93)));
            v96 = v_shuffle32x4(v95, v93, 0, 1, 2, 7);
            v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v96));
            v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93), 0, 1, 2, 7);
            return (uint64_t)v20;
        }
        v100 = *(uint128_t *)(v92 + 112);
    } else {
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_f8[24] = 0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0x3f800000;
        local_c8 = 0;
        sub_144ec07b0(v9, (uint32_t)v10, local_f8);
        v101 = *(uint128_t *)((void *)a1 + 64);
        v102 = movemask32x4(v_fcmp_oeq32x4(v101, 0));
        v103 = ~(uint8_t)v102;
        v20 = (struct s_143533520_45 *)(((uint64_t)v102 & 0xffffffffffffff00) | v103);
        if ((v103 & 7) != 0) {
            v93 = local_c8;
            v104 = (uint32_t)v101;
            v95 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)local_f8, v93)));
            v96 = v_shuffle32x4(v95, v93, 0, 1, 2, 7);
            v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97), v96));
            v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93), 0, 1, 2, 7);
            return (uint64_t)v20;
        }
        v100 = local_c8;
        v20 = (struct s_143533520_45 *)&local_c8;
    }
    *(uint128_t *)a2 = v100;
    return (uint64_t)v20;
}
