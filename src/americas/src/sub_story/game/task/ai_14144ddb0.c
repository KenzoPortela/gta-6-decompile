#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14144ddb0(struct s_14144ddb0_0 *a1, struct s_14144ddb0_1 *a2, struct s_14144dff0_3 *a3)
{
    struct class_1463d19d0 *v1;
    uint8_t v2;
    v256_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    uint8_t local_90[32];
    uint8_t local_70[8];
    uint8_t local_68[40];

    if (*(int32_u *)&g_149fee3a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fee3a8);
        if (*(uint32_u *)&g_149fee3a8 == -1) {
            *(v256_u *)&g_149fee380 = *(v256_t *)&g_146181d00;
            *(uint64_u *)&g_149fee3a0 = 0x5234c7cbb7787ff;
            sub_1455db934(&g_149fee3a8);
        }
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v2 = *(uint8_t *)(*(uint64_u *)a2->f0x3b30_64 + 124);
    v1->vt->vf215(v1, local_90);
    v1->vt->vf216(v1, &local_90[4]);
    v1->vt->vf42(v1, &local_90[8]);
    v1->vt->vf70(v1, &local_90[12]);
    v1->vt->vf180(v1, &local_90[16]);
    v1->vt->vf215(v1, &local_90[20]);
    v1->vt->vf216(v1, &local_90[24]);
    v1->vt->vf42(v1, &local_90[28]);
    v1->vt->vf70(v1, local_70);
    v1->vt->vf180(v1, &local_70[4]);
    v3 = *(v256_u *)local_90;
    *(uint64_u *)&local_68[32] = *(uint64_u *)local_70;
    *(v256_u *)local_68 = v3;
    if (v2 != 255) {
        v1->vt->vf112(v1, local_68);
        v1->vt->vf115(v1, local_90);
        *(uint32_u *)&local_68[4] = *(uint32_u *)local_90;
        v1->vt->vf112(v1, local_90);
        *(uint32_u *)&local_68[20] = *(uint32_u *)local_90;
        v1->vt->vf115(v1, local_90);
        *(uint32_u *)&local_68[24] = *(uint32_u *)local_90;
    }
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            sub_14144dff0(*(uint64_u *)(v5 + v7), local_68, a2, a3, a1->f0x2a0_64);
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return;
}

void sub_14144dff0(struct s_14144dff0_0 *a1, void *a2, struct s_14144dff0_2 *a3, struct s_14144dff0_3 *a4, uint64_t a5)
{
    void *v1, *v51, *v146;
    uint32_t v2, v4;
    uint64_t v3, v44, v48;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v45, v46, v47, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (void *)a1->f0x28_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
        return;
    }
    if (a1->f0x8_64 != a5) {
        return;
    }
    v2 = a1->f0x18_32;
    if (v2 != *(uint32_u *)&g_149fee380) {
        if (v2 == *(uint32_u *)&g_149fee384) {
            v3 = 1;
        } else if (v2 == *(uint32_u *)&g_149fee388) {
            v3 = 2;
        } else if (v2 == *(uint32_u *)&g_149fee38c) {
            v3 = 3;
        } else if (v2 == *(uint32_u *)&g_149fee390) {
            v3 = 4;
        } else if (v2 == *(uint32_u *)&g_149fee394) {
            v3 = 5;
        } else if (v2 == *(uint32_u *)&g_149fee398) {
            v3 = 6;
        } else if (v2 == *(uint32_u *)&g_149fee39c) {
            v3 = 7;
        } else if (v2 == *(uint32_u *)&g_149fee3a0) {
            v3 = 8;
        } else {
            if (v2 != *(uint32_u *)&g_149fee3a4) {
                return;
            }
            v3 = 9;
        }
    } else {
        v3 = 0;
    }
    v4 = (uint32_t)sub_14001bd40(*(uint64_u *)(*(uint64_u *)(a3->f0x3b30_64 + 16) + 128), *(uint32_u *)(a2 + (v3 << 2)));
    if (v4 == -1) {
        return;
    }
    v5 = *(uint128_t *)a4;
    v6 = a4->f0xc_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint128_t *)((void *)a4 + 16);
    v9 = v_fadd32x4(v5, v5);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v7), v13, v_fmul32x4(v10, v9));
    v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v7));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v16, v15, 0, 5, 2, 3);
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v19 = v_shuffle32x4(v15, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v16, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    v21 = v_shuffle32x4(v14, v17, 4, 5, 2, 3);
    v22 = v_shuffle32x4(v15, v17, 2, 0, 5, 4);
    v23 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v24 = v_fadd32x4(v22, v23);
    v25 = v_fsub32x4(v22, v23);
    v26 = v_fadd32x4(v18, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v18), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_fmuladd32x4(v20, v20, v_fmuladd32x4(v21, v21, v_fmul32x4(v19, v19)));
    v29 = rsqrtps(v27);
    v30 = rsqrtps(v28);
    v31 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v34 = (uint32_t)v32;
    v35 = (uint32_t)v16;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v38 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v39 = v_select32x4(v_fcmp_olt32x4(v36, v38) & v_fcmp_olt32x4(v37, v38), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v27, 4, 1, 2, 3))));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v26);
    v41 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v42 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v8));
    v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = ((uint128_t)v44 << 64) | v44;
    if (v4 == (uint32_t)sub_144e05fa0(a3->f0x8_64)) {
        v46 = u128(0x3f80000000000000, 0x0);
        v47 = 0;
    } else {
        v48 = VCALL(a3, 30)(a3, v4, v30, v19);
        VCALL(a3, 33)(a3, (uint32_t)v48, local_108);
        v46 = *(uint128_t *)local_108;
        v47 = *(uint128_t *)&local_108[16];
    }
    v49 = v_shuffle32x4(v46, v46, 3, 3, 7, 7);
    v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v51 = (void *)a3->f0x0_64;
    local_178 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
    local_188 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28);
    local_168 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v25, v27, 0, 1, 2, 7)), v39);
    local_198 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v45, 0, 1, 2, 4);
    v52 = v_fadd32x4(v46, v46);
    v53 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v55 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v56 = v_fmuladd32x4(v53, v52, v_fmul32x4(v54, v49));
    v57 = v_fmuladd32x4(v_fneg32x4(v49), v55, v_fmul32x4(v50, v52));
    v58 = v_fmuladd32x4(v_fneg32x4(v55), v53, v_fneg32x4(v_fmuladd32x4(v50, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v59 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
    v60 = v_shuffle32x4(v57, v_shuffle32x4(v58, v56, 0, 5, 2, 3), 4, 5, 2, 3);
    VTCALL(v51, 17)(a3, local_108, v59, v57);
    v61 = *(uint128_t *)local_108;
    v62 = *(uint128_t *)&local_108[16];
    v63 = *(uint128_t *)&local_108[32];
    v64 = *(uint128_t *)&local_108[48];
    v65 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fmul32x4(v47, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v62, v_shuffle32x4(v63, v62, 3, 0, 7, 4), 3, 3, 4, 6)));
    v69 = rsqrtps(v67);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
    v71 = rcpps(v70);
    local_148 = u128(0x8000000080000000, 0x8000000080000000);
    v72 = v_select32x4(v_fcmp_oeq32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71));
    v73 = v_fmul32x4(v72, v_shuffle32x4(v56, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3));
    v74 = v_fmul32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v72);
    v75 = (uint32_t)v73;
    v76 = (uint32_t)v74;
    v77 = v_fmuladd32x4(v63, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v61)));
    v78 = (uint32_t)v68;
    v79 = v_fmuladd32x4(v63, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v64)));
    v80 = v_shuffle32x4(v79, v64, 0, 1, 2, 7);
    v81 = v_fadd32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v82 = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v61))), v81, 0, 1, 2, 4);
    v83 = v_shuffle32x4(v77, v81, 0, 1, 2, 6);
    v84 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v85 = v_fround_rtz32x4(v_fmul32x4(v42, v80));
    v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
    v87 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v85, u128(0xc2000000c2000000, 0xc2000000c2000000), v80), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v64), 0, 1, 2, 7);
    v88 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v90), v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91)), u128(0x3f800000, 0x0));
    v93 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
    v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
    v95 = v_fmuladd32x4(v_fneg32x4(v94), v84, v_fmul32x4(v93, v87));
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v98) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v99 = rsqrtps(v98);
        v100 = v_fmul32x4(v_fmul32x4(v99, v99), v98);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v100, u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v95);
    } else {
        v102 = v_fmuladd32x4(u128(0x3f800000, 0x0), v94 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v93));
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v105) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v106 = rsqrtps(v105);
            v107 = v_fmul32x4(v_fmul32x4(v106, v106), v105);
            v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v107, u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102);
        } else {
            v108 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v84, v_fmul32x4(0x3f800000, v87));
            v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v101 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v111), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v108), 0x3f800000);
        }
    }
    v113 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 1, 2, 4, 7)), v93, v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v94));
    v114 = v_shuffle32x4(v92, v_shuffle32x4(v101, v113, 0, 5, 2, 3), 4, 5, 2, 3);
    v115 = v_shuffle32x4(v_shuffle32x4(v101, v113, 4, 5, 2, 3), v92, 0, 5, 2, 3);
    v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 4);
    v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 6), v_shuffle32x4(v114, v114, 1, 2, 4, 5));
    v118 = v_fadd32x4(v117, v_shuffle32x4(v114, v114, 0, 1, 6, 4));
    v119 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v114, v117), v118, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v120 = rsqrtps(v119);
    v121 = v_shuffle32x4(v113, v113, 1, 1, 5, 5);
    v122 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
    v123 = v_shuffle32x4(v_shuffle32x4(v113, v92, 4, 5, 2, 3), v101, 2, 0, 5, 4);
    v124 = (uint32_t)v101;
    v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
    v126 = v_fadd32x4(v123, v116);
    v127 = v_fsub32x4(v123, v116);
    v128 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v129 = v_shuffle32x4(v126, v127, 4, 1, 2, 3);
    v130 = (uint32_t)v128;
    v131 = v_shuffle32x4(v126, v127, 0, 5, 2, 3);
    v132 = (uint32_t)v_fcmp_olt32x4(0, v118);
    v133 = v_select32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v128, v128, 3, 3, 7, 7), v_shuffle32x4(v127, v119, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v121, v122) & v_fcmp_olt32x4(v125, v122), v_fmul32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v126, v127, 1, 0, 6, 6), v119, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v125, v121), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v131, v131, 1, 2), v119, 0, 5, 2, 3), v_shuffle32x4(v128, v128, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v129, v129, 0, 2, 5, 4), v119, 4, 1, 2, 3)))));
    v134 = local_198;
    v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v136 = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v134);
    v137 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
    v138 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v82, v_shuffle32x4(v83, v82, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v136);
    v139 = v_fneg32x4(v_shuffle32x4(v133, v133, 2, 0, 5, 7));
    v140 = v_fmuladd32x4(v139, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v138, v138, 2, 0, 5, 7)));
    v141 = v_fadd32x4(v140, v140);
    v142 = local_1a8;
    local_158 = local_188 & local_178;
    local_118 = v142;
    v143 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v141, v_shuffle32x4(v133, v133, 3, 3, 7, 7), v_fadd32x4(v138, v142)), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v137))), local_118, 0, 1, 2, 7);
    v144 = local_168;
    v145 = local_148;
    v146 = (void *)a1->f0x28_64;
    v147 = v_fround_rtz32x4(v_fmul32x4(v42, v143));
    v148 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v147));
    local_178 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v147, u128(0xc2000000c2000000, 0xc2000000c2000000), v143), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v143), 0, 1, 2, 7);
    v149 = v145 ^ v144;
    v150 = v_shuffle32x4(v149, v144, 0, 5, 2, 7);
    v151 = v_shuffle32x4(v149, v144, 4, 1, 2, 7);
    local_188 = v_shuffle64x2(v144, v149, 1, 2);
    local_1a8 = v_shuffle32x4(v150, v150, 3, 2, 5, 4);
    local_198 = v_shuffle32x4(v151, v151, 1, 0, 7, 6);
    sub_144e46be0(v146, local_108);
    v152 = *(uint128_t *)&local_108[32];
    v153 = *(uint128_t *)&local_108[16];
    v154 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
    v155 = v_shuffle32x4(v_fmul32x4(v152, v152), 0, 0, 1, 2, 7);
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
    v158 = rsqrtps(v157);
    v159 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
    v160 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v152), u128(0x3f800000, 0x0));
    v161 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
    v162 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
    v163 = v_fmuladd32x4(v_fneg32x4(v162), v159, v_fmul32x4(v154, v161));
    v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v166) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v167 = rsqrtps(v166);
        v168 = v_fmul32x4(v166, v_fmul32x4(v167, v167));
        v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v168, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v163);
    } else {
        v170 = v_fmuladd32x4(u128(0x3f800000, 0x0), v145 ^ v162, v_fmul32x4(0x3f800000, v161));
        v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v173) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v174 = rsqrtps(v173);
            v175 = v_fmul32x4(v_fmul32x4(v174, v174), v173);
            v169 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v175, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v170);
        } else {
            v176 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v159, v_fmul32x4(v154, 0x3f800000));
            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v180 = rsqrtps(v179);
            v169 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v179), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v176), 0x3f800000);
        }
    }
    v181 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v169, v169, 1, 2, 4, 7)), v161, v_fmul32x4(v_shuffle32x4(v169, v169, 2, 0, 5, 7), v162));
    v182 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v153, v_shuffle32x4(v152, v153, 3, 0, 7, 4), 3, 3, 4, 6));
    v183 = v_shuffle32x4(v160, v_shuffle32x4(v169, v181, 0, 5, 2, 3), 4, 5, 2, 3);
    v184 = v_shuffle32x4(v_shuffle32x4(v169, v181, 4, 5, 2, 3), v160, 0, 5, 2, 3);
    v185 = v_shuffle32x4(v184, v184, 1, 2, 4, 4);
    v186 = v_fadd32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 6), v_shuffle32x4(v183, v183, 1, 2, 4, 5));
    v187 = v_fadd32x4(v186, v_shuffle32x4(v183, v183, 0, 1, 6, 4));
    v188 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v183, v186), v187, 0, 1, 2, 7));
    v189 = rsqrtps(v188);
    v190 = v_shuffle32x4(v181, v181, 1, 1, 5, 5);
    v191 = v_shuffle32x4(v160, v160, 2, 2, 6, 6);
    v192 = v_shuffle32x4(v_shuffle32x4(v181, v160, 4, 5, 2, 3), v169, 2, 0, 5, 4);
    v193 = (uint32_t)v169;
    v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
    v195 = v_fadd32x4(v192, v185);
    v196 = v_fsub32x4(v192, v185);
    v197 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v198 = v_shuffle32x4(v195, v196, 4, 1, 2, 3);
    v199 = (uint32_t)v197;
    v200 = v_shuffle32x4(v195, v196, 0, 5, 2, 3);
    v201 = (uint32_t)v_fcmp_olt32x4(0, v187);
    v202 = v_select32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v197, v197, 3, 3, 7, 7), v_shuffle32x4(v196, v188, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v190, v191) & v_fcmp_olt32x4(v194, v191), v_fmul32x4(v_shuffle32x4(v197, v197, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v195, v196, 1, 0, 6, 6), v188, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v194, v190), v_fmul32x4(v_shuffle32x4(v197, v197, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v200, v200, 1, 2), v188, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v198, v198, 0, 2, 5, 4), v188, 4, 1, 2, 3)))));
    v203 = v_fmul32x4(v182, v136);
    v204 = v_shuffle32x4(v202, v202, 1, 2, 4, 7);
    v205 = v_fneg32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7));
    v206 = v_fmuladd32x4(v205, v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v204, v_shuffle32x4(v203, v203, 2, 0, 5, 7)));
    v207 = v_fadd32x4(v206, v206);
    v208 = *(uint128_t *)&local_108[48];
    v209 = v_shuffle32x4(v202, v202, 3, 3, 7, 7);
    v210 = (uint32_t)v202;
    v211 = v_fmuladd32x4(v_shuffle32x4(v202, v202, 2, 2, 6, 6), local_198, v_fmuladd32x4(v_shuffle32x4(v202, v202, 1, 1, 5, 5), local_188, v_fmuladd32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), local_1a8, v_fmul32x4(v209, local_168))));
    local_128 = v208;
    v212 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v209, v207, v_fadd32x4(v208, v203)), v_fmuladd32x4(v205, v_shuffle32x4(v207, v207, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v207, v207, 2, 0, 5, 7), v204))), local_128, 0, 1, 2, 7);
    local_138 = v_shuffle32x4(v212, v212, 2, 2, 6, 6);
    v213 = v_fadd32x4(v211, v211);
    v214 = v_shuffle32x4(v211, v211, 3, 3, 7, 7);
    v215 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
    v216 = v_shuffle32x4(v211, v211, 2, 0, 5, 7);
    v217 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
    v218 = v_fmuladd32x4(v216, v213, v_fmul32x4(v217, v214));
    v219 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
    v220 = v_fmuladd32x4(v_fneg32x4(v214), v219, v_fmul32x4(v215, v213));
    v221 = v_fmuladd32x4(v_fneg32x4(v219), v216, v_fneg32x4(v_fmuladd32x4(v215, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v222 = v_shuffle32x4(local_178, local_138, 0, 1, 6, 3);
    v223 = v_fmuladd32x4(v182, local_158, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)local_108 = v_shuffle32x4(v220, v_shuffle32x4(v221, v218, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_108[16] = v_shuffle32x4(v_shuffle32x4(v218, v_shuffle32x4(v220, v221, 0, 5, 2, 3), 4, 5, 2, 3), v223, 0, 1, 2, 4);
    *(uint128_t *)&local_108[32] = v_shuffle32x4(v_shuffle32x4(v221, v_shuffle32x4(v218, v220, 0, 5, 2, 3), 4, 5, 2, 3), v223, 0, 1, 2, 6);
    *(uint128_t *)&local_108[48] = v222;
    sub_14505e260(v146, local_108);
    return;
}
