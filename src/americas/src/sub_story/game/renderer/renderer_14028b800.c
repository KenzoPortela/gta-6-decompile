#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_141fde7d0.h"
#include "americas/src/sub_story/game/scene/scene_141fde980.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515c9f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14028b800(struct s_14028b800_0 *a1, float a2, uint128_t a3)
{
    uint32_t v1, v22, v27, v156;
    struct s_14028b800_33 *v2;
    struct s_14028b800_34 *v3;
    uint128_t v4, v9, v10, v12, v17, v18, v19, v20, v21, v23, v24, v26, v28, v29, v30, v31, v45, v47,
        v48, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v134, v135, v136, v137, v138, v139, v140, v142, v143, v145, v147,
        v148, v150, v151, v152, v153, v154, v157, v160, v162, v163, v164, v165, v166, v167, v168, v170,
        v172, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231;
    int32_t v5;
    uint64_t v6, v38, v50, v149;
    struct s_14028b800_35 *v7;
    void *v8, *v15, *v16;
    uint8_t v11, v41, v42, v155;
    bool v13, v35, v65;
    float v14, v32, v33, v34, v36, v46, v49, v52, v53, v81, v84, v132, v133, v141, v144, v146, v158, v159,
        v161, v169, v171, v173;
    struct s_144e40a00_0 *v25;
    struct s_1451b12d0_0 *v37;
    struct s_14028b800_38 *v39;
    struct s_14028b800_39 *v40;
    struct s_144f3ea40_0 *v43;
    struct s_14028b800_40 *v44;
    struct s_1404532f0_0 *v83;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_288[96];
    uint8_t local_228[16];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[12];

    if (a1->f0xfa_8 != 1) {
        return;
    }
    if ((a1->f0x36_8 & 2) != 0) {
        return;
    }
    if ((a1->f0x31_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14028b800_33 *)sub_144e24670(v1);
    if (v2 != NULL) {
        v3 = (struct s_14028b800_34 *)v2->f0x700_64;
        if (v3 != NULL) {
            if ((int32_t)v3->f0x15f0_32 >= 1) {
                v4 = *(uint128_t *)((void *)v3 + 5680);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) goto L_b13;
                v5 = v3->f0x15f4_32;
                if (v5 < 1) {
                    return;
                }
                v6 = (uint64_t)v3 + (int64_t)v5 * 160 + 16;
                v4 = *(uint128_t *)v6;
                goto L_b13;
            }
        }
    }
    v7 = (struct s_14028b800_35 *)sub_144fe39f0(v1);
    if (v7 == NULL || (v7->f0x5c8_8 & 2) == 0) {
        return;
    }
    v8 = (void *)v7 + 1456;
    v3 = NULL;
    v4 = *(uint128_t *)v8;
L_b13:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144da0df0(v1) + 40) & 0x10) != 0) {
        v9 = (uint32_t)a3;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        if (*(uint8_t *)(a1->f0x38_64 + 342) != 1) {
            a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v10, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v11 = 1;
        } else {
            v11 = 0;
        }
    } else {
        v12 = (uint32_t)a3;
        v10 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v11 = 0;
    }
    local_2e8 = v10;
    v13 = v3 == NULL;
    if (v13 || (int32_t)v3->f0x15f0_32 < 1) {
        v14 = a2;
    } else {
        v14 = f32_min_x86(a2, as_f32((uint32_t)sub_140378200(v3)));
    }
    v15 = (void *)a1 + 112;
    local_188 = *(uint128_t *)v15;
    sub_144dc3790(&local_188, local_288);
    class_1461f7650__vf138((struct class_1461f7650 *)a1, &local_128, 0);
    v16 = (void *)a1 + 80;
    v17 = *(uint128_t *)v16;
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fsub32x4(v4, local_128);
    v22 = a1->f0x9c_32;
    local_2d8 = v21;
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint128_t *)local_308 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v25 = (struct s_144e40a00_0 *)sub_1450bb780(v22);
    *(uint128_t *)&local_2c8[32] = a3;
    local_2f8 = v4;
    if (v25 == NULL) {
        local_298 = 0;
        v26 = 0;
        v27 = v22;
    } else {
        sub_144e40a00(v25, &local_298);
        v26 = local_298;
        v27 = a1->f0x9c_32;
    }
    v28 = rsqrtps(*(uint128_u *)local_308);
    v29 = rsqrtps(v20);
    v30 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32;
    v35 = 1.1754944e-38f <= v32;
    v36 = f32_max_x86(f32_sqrt(v2->f0x10a0_f32), v2->f0x10a4_f32);
    v37 = (struct s_1451b12d0_0 *)sub_144fe37f0(v27);
    if (v37 == NULL) {
        v38 = 0;
    } else {
        v38 = sub_1451b12d0(v37);
    }
    sub_144e72fd0(local_110);
    sub_145123910(a1->f0x20_64, local_110);
    v39 = (struct s_14028b800_38 *)sub_144fe39f0(a1->f0x9c_32);
    if (v39 == NULL) {
        v40 = NULL;
        v41 = 1;
        v42 = 0;
    } else {
        v43 = (struct s_144f3ea40_0 *)v39->f0x78_64;
        v40 = (struct s_14028b800_39 *)sub_144eb7510(v43, 510);
        v44 = (struct s_14028b800_40 *)sub_144eb7510(v43, 528);
        v41 = sub_144eb7510(v43, 527) == 0;
        if (v44 == NULL) {
            v42 = 0;
        } else {
            v42 = (v44->f0xd0_32 & 0x1fc0000) == 0xc0000;
        }
    }
    v45 = v_fmul32x4(v_fmul32x4(v28, v28), *(uint128_u *)local_308);
    v46 = f32_max_x86(v36, as_f32((uint32_t)-(int32_t)v35 & as_u32(v34)));
    v47 = insert128(__clobbered_xmm4, as_u32(v46), 0, 32);
    v48 = sub_1451b7e10(60.0f);
    v49 = as_f32((uint32_t)v48) / *(float_u *)&local_110[8];
    v50 = class_1461f7650__vf144((struct class_1461f7650 *)a1, 0);
    v51 = *(uint128_t *)&local_2c8[32];
    if (v38 == 0 || (uint8_t)v50 != 0) {
        v52 = v14;
    } else {
        if (v42 != 0) {
            v53 = 13.0f;
        } else {
            v53 = 0.0f;
        }
        v52 = f32_min_x86(v14, f32_fma(as_f32((uint32_t)v51), v49 + v53, v46));
    }
    if (*(int32_u *)&g_148ef7d70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148ef7d70);
        if (*(uint32_u *)&g_148ef7d70 == -1) {
            *(uint128_t *)&g_148ef7d60 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
            sub_1455db934(&g_148ef7d70);
        }
    }
    v54 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v45, u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    sub_144faf080(a1, local_218, 0);
    v55 = v_fcmp_oeq32x4(0, *(uint128_u *)local_218);
    *(uint128_t *)&local_288[16] = v47;
    if ((~(uint8_t)movemask32x4(v55) & 7) != 0) {
        sub_144faf080(a1, local_2c8, 0);
    } else {
        *(uint128_t *)local_2c8 = local_298;
    }
    v56 = *(uint128_t *)local_2c8;
    v57 = *(uint128_t *)local_308;
    v58 = *(uint128_t *)&g_148ef7d60;
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v20, v_fmul32x4(v29, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v17);
    v60 = v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0);
    v61 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v11 == 0;
    if (v65) {
        v66 = v_fmul32x4(v59, v60);
        v67 = local_2e8;
        v68 = local_2f8;
        v69 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v70 = rcpps(v64);
        v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v72 = v_fmul32x4(v58, v67);
        v73 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))));
        v74 = v_fsub32x4(v73, v70);
        v75 = v_fmul32x4(v67, u128(0xc1700000c1700000, 0xc1700000c1700000));
        if ((v_fcmp_uge32x4(v72, v74) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(v74, v75)) == 0) {
            v73 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v75), v72), v70);
        }
    } else {
        v76 = v_fmul32x4(v59, v_fmin_x86_32x4(v_fmuladd32x4(v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63)), v60));
        v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v73 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))));
        v68 = local_2f8;
    }
    v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v54, v57);
    if ((v_fcmp_uge32x4(u128(0x437a0000437a0000, 0x437a0000437a0000), v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v80 = u128(0x437a0000437a0000, 0x437a0000437a0000);
    } else {
        v80 = v73;
    }
    if (v13) {
        v81 = f32_max_x86(3.0f, v14 * 0.5f * as_f32((uint32_t)v79));
        if (as_f32((uint32_t)v79) > v81) {
            if (1.1920929e-7f > as_f32((uint32_t)v79)) {
                return;
            }
            v82 = (uint128_t)as_u32(v81 / as_f32((uint32_t)v79));
            v68 = v_fmuladd32x4(local_2d8, v_shuffle32x4(v82, v82, 0, 0, 0, 0), *(uint128_u *)local_288);
        }
    } else {
        v83 = (struct s_1404532f0_0 *)a1->f0x20_64;
        if (v83 == NULL) {
            v84 = 0.0f;
        } else {
            *(uint32_u *)local_218 = 0;
            *(uint32_u *)local_228 = 0;
            sub_1404532f0(v83, local_218, local_228);
            v73 = __clobbered_xmm3;
            v84 = (*(float_u *)local_228 + *(float_u *)local_218) * 0.5f;
        }
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v68, v_shuffle32x4(v68, v68, 1, 1, 3, 3), __noarg, v73,   &v85);
        v68 = v_shuffle32x4(v68, insert128(v85, as_u32(f32_max_x86(as_f32((uint32_t)v85) + v84, as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2)))), 0, 32), 0, 1, 4, 3);
    }
    local_2e8 = v59;
    *(uint128_t *)&local_288[32] = v79;
    if (!(as_f32((uint32_t)v79) >= 1.1920929e-7f)) {
        return;
    }
    v86 = *(uint128_t *)((void *)a1 + 96);
    v87 = *(uint128_t *)v16;
    *(uint64_u *)&local_288[64] = 0x8000000080000000;
    *(uint64_u *)&local_288[72] = 0x8000000080000000;
    v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = rsqrtps(v90);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v86);
    v93 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
    v94 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
    v95 = v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v93, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = (uint32_t)v92;
    v101 = v_fmul32x4(v95, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
    v102 = v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v94));
    v103 = v_shuffle32x4(v101, v101, 2, 2, 6, 6);
    v104 = rcpps(v103);
    v105 = v_fmuladd32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104));
    v106 = (uint32_t)v102;
    v107 = v_fmuladd32x4(v_fneg32x4(v101), v101, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = rsqrtps(v107);
    v109 = v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint64_u *)&local_2c8[16] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_2c8[24] = 0x7fffffff7fffffff;
    v110 = v_fcmp_ugt32x4(v_fadd32x4(v109, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v109, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    v111 = v_select32x4(v110, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107), v92, 1, 3), v_shuffle64x2(v92, v101, 1, 2), 2, 0, 6, 4), v_fmul32x4(v105, v_shuffle32x4(v100, v100, 0, 0, 0, 0)));
    v112 = v_select32x4(v110, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v102, v101, 1, 3), v101, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v105));
    v113 = rcpps(v111);
    v114 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v113, v113), v112);
    v115 = rcpps(v114);
    v116 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v117 = v_select32x4(v116, v_fmuladd32x4(v_fmuladd32x4(v114, v115, u128(0xbf800000bf800000, 0xbf800000bf800000)), v115, v_fneg32x4(v115)), v114);
    v118 = v_fmul32x4(v117, v117);
    v119 = v_fmul32x4(v118, v118);
    v120 = v111 ^ u128(0x8000000080000000, 0x8000000080000000);
    v121 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v119, v119), v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v118, v117), v_fmuladd32x4(v118, v_fmuladd32x4(v118, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v116 & ((v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v117)));
    v122 = v_select32x4(v_fcmp_oeq32x4(v120, v111), v_select32x4(v_fcmp_olt32x4(0, v112), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v111, v120), v_fadd32x4(v121, v_select32x4(v_fcmp_olt32x4(v112, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v121));
    v123 = v_select32x4(v110, v122, v_shuffle32x4(v_fmul32x4(v103, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), 0, 0, 1, 6, 3));
    v124 = v_shuffle32x4(v123, v123, 1, 1, 3, 3);
    v125 = v_fcmp_olt32x4(0, *(uint128_u *)local_308) & v_fmul32x4(v54, local_2d8);
    if (v42 != 0) {
        v126 = v124;
    } else {
        v127 = *(uint128_t *)v16;
        local_1a8 = *(uint128_t *)v15;
        local_198 = v127;
        local_1b8 = v68;
        v128 = sub_141fde980(&local_198, &local_1a8, &local_1b8, 100.0f);
        v129 = *(uint128_t *)local_2c8;
        v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)));
        v133 = as_f32(rsqrtss(as_u32(v132)));
        v134 = sub_141fde7d0(a1->f0x9c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v132), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v133 * v133 * v132, -0.5f, 0.5f), v133, v133) * v132), 0, 32), v128);
        v126 = insert128(v134, as_u32(as_f32((uint32_t)v134) * 0.017453292f), 0, 32);
    }
    v135 = local_2e8;
    v136 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 7)), v_shuffle32x4(v125, v125, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_shuffle32x4(v135, v135, 1, 2, 4, 7)));
    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v126, 0) ^ (uint32_t)v_fcmp_uge32x4(v_shuffle64x2(v136, v136, 1, 2), 0)) & 1) != 0) {
        v137 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v137 = v126;
    }
    local_2f8 = v68;
    *(uint128_t *)&local_288[80] = v80;
    *(uint128_t *)&local_288[48] = v122;
    if (f32_max_x86(as_f32((uint32_t)v124 ^ 0x80000000), as_f32((uint32_t)v124)) >= 0.7853982f) {
        v138 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v137))), (uint8_t)(0.0f > as_f32((uint32_t)v124)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v123, v126, 4, 1, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v137 = ~insert128(v138, (uint32_t)-(int32_t)(as_f32((uint32_t)v138) != as_f32((uint32_t)v_shuffle32x4(v138, v138, 1, 1, 3, 3))), 0, 32) & v137;
    }
    v139 = v_shuffle64x2(v123, v123, 1, 2);
    v140 = v_select32x4(insert128(v137, (uint32_t)-(int32_t)(as_f32((uint32_t)v137) < -1.4835298f), 0, 32), u128(0xbfbde44ebfbde44e, 0xbfbde44ebfbde44e), insert128(0x3fbde44e, as_u32(f32_min_x86(1.4835298f, as_f32((uint32_t)v137))), 0, 32));
    v141 = as_f32((uint32_t)v140) - as_f32((uint32_t)v124);
    v142 = insert128(v140, as_u32(v141), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v143 = insert128(v142, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v142), v141), 0.17453292f) * as_f32((uint32_t)v_select32x4(insert128(v140, (uint32_t)-(int32_t)(v141 < as_f32((uint32_t)v142)), 0, 32), 0xbf800000, ~insert128(v140, (uint32_t)-(int32_t)(v141 == as_f32((uint32_t)v142)), 0, 32) & 0x3f800000))), 0, 32);
    v144 = as_f32((uint32_t)v124) * 57.295776f;
    v145 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v144 < 0.0f), 0, 32), insert128(0x42652ee0, as_u32(f32_fma(-as_f32((uint32_t)v124), 57.295776f, -0.0f)), 0, 32), insert128(v124, as_u32(v144), 0, 32));
    v146 = as_f32((uint32_t)v145) * 0.01f;
    v147 = insert128(0x3f137207, as_u32(f32_fma(f32_min_x86(1.0f, v146), 0.57595867f, 0.034906585f)), 0, 32);
    v148 = atan2f(v125 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v125, v125, 1, 1, 3, 3));
    v149 = VCALL(a1, 144)(a1, 1);
    v150 = insert128(v145, (uint32_t)-(int32_t)(v146 < 0.0f), 0, 32);
    *(uint128_t *)local_308 = v139;
    v151 = v_shuffle32x4(insert128(v148, as_u32(as_f32((uint32_t)v148) - as_f32((uint32_t)v139)), 0, 32), v143, 0, 4, 2, 3);
    v152 = v_select32x4(v_fcmp_ole32x4(v151, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v151, v_fadd32x4(v151, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v153 = v_shuffle32x4(v152, v152, 1, 1, 3, 3);
    v154 = v_fcmp_ole32x4(0, v_fadd32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v152));
    v155 = movemask64x2(v_shuffle32x4(v154, v154, 0, 0, 5, 5));
    if ((v155 & 2) == 0) {
        v153 = insert128(v153, as_u32(as_f32((uint32_t)v153) + 6.2831855f), 0, 32);
    }
    v156 = *(uint128_t *)&local_2c8[32];
    v157 = *(uint128_t *)&local_288[64];
    if ((v155 & 1) == 0) {
        v152 = insert128(v152, as_u32(as_f32((uint32_t)v152) + 6.2831855f), 0, 32);
    }
    v158 = as_f32((uint32_t)*(uint128_t *)&local_288[48]);
    if ((uint8_t)v149 != 0) {
        v159 = as_f32((uint32_t)v_select32x4(v150, u128(0x3d0efa353d0efa35, 0x3d0efa353d0efa35), v147));
    } else {
        v159 = 0.08726646f;
    }
    v160 = v152 ^ u128(0x8000000080000000, 0x8000000080000000);
    v161 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v160), as_f32((uint32_t)v152)), v159);
    v162 = *(uint128_t *)&local_288[80];
    v163 = v_select32x4(insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) < as_f32((uint32_t)v160)), 0, 32), 0xbf800000, ~insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) == as_f32((uint32_t)v160)), 0, 32) & 0x3f800000);
    if (v40 == NULL) {
        v164 = 0;
    } else {
        if (v42 == 0) {
            v165 = v_shuffle32x4(v_fmul32x4(local_2d8, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
            v167 = atanf(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))) / *(float_u *)&local_288[32]);
            v168 = insert128(v167, as_u32(f32_fma(as_f32((uint32_t)v167), 114.59155f, v158)), 0, 32);
        } else if ((v40->f0x298_8 & 0x40) == 0) {
            v168 = 0;
        } else {
            v168 = 0x41f00000;
        }
        v169 = f32_fma(as_f32((uint32_t)v168), 0.017453292f, -v158);
        v170 = insert128(v168, as_u32(v169), 0, 32);
        if (v41 != 0) {
            v171 = 0.08726646f;
        } else {
            v171 = 0.034906585f;
        }
        v172 = v157 ^ v170;
        v173 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v172), v169), v171) * as_f32((uint32_t)v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 < as_f32((uint32_t)v172)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v168, (uint32_t)-(int32_t)(v169 == as_f32((uint32_t)v172)), 0, 32) & 0x3f800000));
        v174 = v_select32x4(insert128(v172, (uint32_t)-(int32_t)(v173 <= 3.1415927f), 0, 32), insert128(v172, as_u32(v173), 0, 32), insert128(v172, as_u32(v173 + -6.2831855f), 0, 32));
        v164 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v174) + 3.1415927f), v174, insert128(v174, as_u32(as_f32((uint32_t)v174) + 6.2831855f), 0, 32));
    }
    v175 = v_shuffle32x4(v_shuffle32x4(insert128(v164, as_u32(f32_fma(as_f32(v156), as_f32((uint32_t)v164), v158)), 0, 32), insert128(v153, as_u32(f32_fma(as_f32(v156), as_f32((uint32_t)v153), as_f32((uint32_t)v124))), 0, 32), 0, 4, -1, -1), insert128(v160, as_u32(f32_fma(as_f32((uint32_t)v163) * as_f32(v156), v161, *(float_u *)local_308)), 0, 32), 0, 1, 4, -1);
    v176 = v_fmul32x4(v175, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v177 = (v157 & v176) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v178 = v_ftosi_rtz32x4(v_fadd32x4(v176, v177));
    v179 = v_sitof32x4(v178);
    v180 = v_fmuladd32x4(v179, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v179, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v175));
    v181 = v_fmul32x4(v180, v180);
    v182 = v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v183 = *(uint128_t *)local_288;
    v184 = v_fmuladd32x4(v_fmul32x4(v181, v180), v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v180);
    v185 = v178 & u128(0x100000001, 0x100000001);
    v186 = v_select32x4(v_eq32x4(v185, 0), v184, v182);
    v187 = v_select32x4(v_sub32x4(0, v185), v184, v182);
    v188 = v156;
    v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
    v190 = v_select32x4(v_eq32x4(v178 & u128(0x200000002, 0x200000002), 0), v186, v157 ^ v186);
    v191 = v_select32x4(v_eq32x4(v_sub32x4(v178, v_eq32x4(v177, v177)) & u128(0x200000002, 0x200000002), 0), v187, v157 ^ v187);
    v192 = v157 ^ v190;
    v193 = v_shuffle32x4(v191, v190, 2, 6, 3, 7);
    v194 = v_shuffle32x4(v_shuffle32x4(v192, v191, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v195 = (uint32_t)v190;
    v196 = v_shuffle32x4(v195, v195, 0, 0, 0, 0);
    v197 = v_fmul32x4(v193, v_shuffle32x4(v191, v192, 1, 1, 5, 4));
    v198 = v_fcmp_oeq32x4(v183, local_2f8);
    v199 = (uint32_t)v191;
    v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
    v201 = v_fmul32x4(v193, v_shuffle32x4(v190, v191, 1, 1, 5, 4));
    *(uint128_t *)local_218 = v197;
    v202 = v_fmuladd32x4(v194, v200, v_fmul32x4(v201, v196));
    v203 = v_fmuladd32x4(v_fneg32x4(v196), v194, v_fmul32x4(v201, v200));
    v204 = v_fmul32x4(v202, v_fmul32x4(v162, v189));
    *(uint128_t *)&local_218[16] = v202;
    *(uint128_t *)&local_218[32] = v203;
    if ((~(uint8_t)movemask32x4(v198) & 7) != 0) {
        v183 = v_fadd32x4(v183, v204);
    }
    v205 = *(uint128_t *)&local_2c8[16];
    v206 = v183 & v205;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0x4974240049742400, 0x4974240049742400), v206)) & 7) == 0) {
        return;
    }
    *(uint128_t *)&local_218[48] = v183;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v197 & v205, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v202 & v205, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v203 & v205, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v206, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if (v65) {
        sub_14515d3b0(a1, local_218, 150.0f, 0);
    } else {
        local_1c8 = *(uint128_t *)v15;
        sub_144dc3790(&local_1c8, local_228);
        v207 = v_shuffle32x4(v_shuffle32x4(v197, v202, 4, 5, 2, 3), v203, 0, 5, 2, 3);
        v208 = v_shuffle32x4(v207, v207, 1, 2, 4, 4);
        *(uint128_t *)((void *)v2 + 3728) = *(uint128_t *)local_228;
        v2->f0xef8_8 = 0;
        local_148 = v162;
        local_168 = v189;
        v209 = v_shuffle32x4(v203, v_shuffle32x4(v197, v202, 0, 5, 2, 3), 4, 5, 2, 3);
        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 2, 0, 5, 6), v_shuffle32x4(v209, v209, 1, 2, 4, 5));
        v211 = v_fadd32x4(v210, v_shuffle32x4(v209, v209, 0, 1, 6, 4));
        v212 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v209, v210), v211, 0, 1, 2, 7));
        v213 = rsqrtps(v212);
        v214 = v_shuffle32x4(v_shuffle32x4(v202, v203, 4, 5, 2, 3), v197, 2, 0, 5, 4);
        v215 = v_fadd32x4(v214, v208);
        v216 = v_fsub32x4(v214, v208);
        v217 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v218 = v_shuffle32x4(v215, v216, 4, 1, 2, 3);
        v219 = v_shuffle32x4(v215, v216, 0, 5, 2, 3);
        v220 = (uint32_t)v217;
        v221 = (uint32_t)v197;
        v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
        v223 = v_shuffle32x4(v202, v202, 1, 1, 5, 5);
        v224 = v_shuffle32x4(v203, v203, 2, 2, 6, 6);
        v225 = (uint32_t)v_fcmp_olt32x4(0, v211);
        local_178 = v_select32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v217, v217, 3, 3, 7, 7), v_shuffle32x4(v216, v212, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v223, v224) & v_fcmp_olt32x4(v222, v224), v_fmul32x4(v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v215, v216, 1, 0, 6, 6), v212, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v222, v223), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v219, v219, 1, 2), v212, 0, 5, 2, 3), v_shuffle32x4(v217, v217, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v218, v218, 0, 2, 5, 4), v212, 4, 1, 2, 3)))));
        v226 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
        v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
        v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
        v229 = rsqrtps(v228);
        v230 = *(uint32_u *)&local_288[16];
        v231 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v228) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v229, v229), v228), u128(0x3f0000003f000000, 0x3f0000003f000000)), v229, v229), v228);
        local_138 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
        local_158 = v_shuffle32x4(v230, v230, 0, 0, 0, 0);
        local_1d8 = v183;
        sub_14028e630(v2, &local_1d8, &local_178, &local_168, &local_158, &local_148, &local_138);
        sub_14515c9f0(v2);
    }
    return;
}
