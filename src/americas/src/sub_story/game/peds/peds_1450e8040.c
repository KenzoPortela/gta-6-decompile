#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e8040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e33d10.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1450e8040(struct s_1450e8040_0 *a1, struct s_1450e8040_1 *a2)
{
    uint64_t rbp;
    struct s_1450e8040_33 *v1;
    uint32_t v2, v24, v26, v28, v96, v111, v139, v140, v142, v143, v144, v145, v166, v244, v250, v251,
        v253, v254, v255;
    struct s_1450e8040_34 *v3;
    struct s_1450e8040_35 *v4;
    uint64_t v5, v7, v9, v18, v27, v37, v95, v97, v100, v109, v110, v132, v133, v138, v147, v158, v162,
        v167, v175, v204, v249;
    uint16_t v6;
    struct s_1400746e0_0 *v8;
    struct s_1450e8040_36 *v10;
    int32_t v11, v16, v23, v62, v63, v107, v108, v120, v125, v127, v155, v164, v165, v256;
    void *v12, *v13, *v25, *v29, *v73, *v74, *v75, *v134, *v135, *v156, *v203, *v223;
    v256_t v14, v19, v30, v31, v38, v39, v148, v149, v159, v160;
    int64_t v15;
    int16_t v17, v36, v157;
    uint128_t v20, v21, v22, v32, v33, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v101, v102, v103, v104, v105, v106, v117, v118, v119, v129, v130, v131, v136, v137, v141,
        v150, v151, v152, v153, v161, v163, v168, v169, v170, v171, v172, v173, v174, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v245, v246,
        v247, v248;
    uint8_t v98, v99, v126, v128, v252;
    float v112, v113, v114, v115, v116, v121, v122, v123, v124;
    struct s_1450e8040_42 *v146;
    struct s_1450e8040_40 *v154;
    uint32_t local_300;
    uint8_t local_2fc[12];
    uint32_t local_2ec;
    uint8_t local_2e8[240];
    uint8_t local_1f8[208];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];

    v1 = (struct s_1450e8040_33 *)a1->f0xe0_64;
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((int8_t)v1->f0x99_8 < 0) {
        return v2;
    }
    v3 = (struct s_1450e8040_34 *)a1->f0xe8_64;
    v4 = (struct s_1450e8040_35 *)sub_144e9dbe0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    *(uint64_u *)local_1f8 = 0;
    sub_14021f5d0(v4->f0x8_64, local_100, v1->f0x110_32, local_1f8);
    v5 = *(uint64_u *)local_100;
    *(uint64_u *)&local_2e8[232] = v5;
    if (v5 == 0) {
        return v2;
    }
    v6 = *(uint16_u *)&local_1f8[2];
    local_2ec = 0xffffffff;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint64_u *)(v3->f0x0_64 + 168);
    if (v7 != (uint64_t)class_1462e6510__vf21) {
        v8 = (struct s_1400746e0_0 *)((fn_t)v7)(v3);
    } else {
        v8 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    }
    if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(a1->f0xe0_64 + 272), &local_2ec) == 0) {
        return 0;
    }
    v9 = *(uint64_u *)(v3->f0x0_64 + 168);
    if (v9 != (uint64_t)class_1462e6510__vf21) {
        v10 = (struct s_1450e8040_36 *)((fn_t)v9)(v3);
    } else {
        v10 = (struct s_1450e8040_36 *)class_1462e6510__vf21((struct class_1462e6510 *)v3);
    }
    v11 = local_2ec;
    *(uint32_u *)local_2fc = 0xffffffff;
    if (v11 == -1) {
        v12 = (void *)v10->f0x0_64;
        v13 = v12 + (uint64_t)v10->f0x1d8_32 * 48;
        v14 = *(v256_u *)v13;
        *(v256_u *)&local_2e8[16] = *(v256_u *)(v13 + 16);
        *(v256_u *)local_2e8 = v14;
        v15 = 0xffffffff;
    } else {
        v16 = v10->f0x1d8_32;
        v12 = (void *)v10->f0x0_64;
        v17 = *(uint16_u *)(v12 + (int64_t)v16 * 96 + ((int64_t)v11 << 1) + 48);
        if (v17 == -1) {
            sub_144da5ae0(v10, local_2e8, (uint32_t)v11);
        } else {
            v18 = (int64_t)v17 * 48 + ((uint64_t)(uint32_t)v16 * 48 + (uint64_t)v12);
            v19 = *(v256_u *)(v18 + 48);
            *(v256_u *)&local_2e8[16] = *(v256_u *)(v18 + 64);
            *(v256_u *)local_2e8 = v19;
        }
        v15 = (uint32_t)v11;
    }
    v20 = *(uint128_t *)local_2e8;
    v21 = *(uint128_t *)&local_2e8[16];
    v22 = *(uint128_t *)&local_2e8[32];
    v23 = (uint32_t)sub_144ec90d0(v10, v15, local_2fc);
    if (v23 > 0) {
        v24 = v11 - *(uint32_u *)local_2fc;
        v25 = (void *)v10->f0x198_64;
        v26 = v10->f0x1d0_32;
        *(uint64_u *)&local_2e8[72] = *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v23 << 3) + 24);
        v27 = sub_144e33d10(v25, v26, v24);
        v28 = v10->f0x1d8_32;
        if ((uint32_t)v27 == -1) {
            v29 = v12 + (uint64_t)v28 * 48;
            v30 = *(v256_u *)v29;
            v31 = *(v256_u *)(v29 + 16);
            v32 = trunc128_256(v31);
            v33 = extract128_256(v31, 128);
            v34 = trunc128_256(v30);
            v35 = extract128_256(v30, 128);
        } else {
            v36 = *(uint16_u *)(v12 + (int64_t)(int32_t)(v28 << 1) * 48 + ((int64_t)(int32_t)v27 << 1) + 48);
            if (v36 == -1) {
                sub_144da5ae0(v10, local_2e8, (uint32_t)v27);
                goto L_b36;
            }
            v37 = (int64_t)v36 * 48 + ((uint64_t)v12 + (uint64_t)v28 * 48);
            v38 = *(v256_u *)(v37 + 48);
            v39 = *(v256_u *)(v37 + 64);
            v32 = trunc128_256(v39);
            v33 = extract128_256(v39, 128);
            v34 = trunc128_256(v38);
            v35 = extract128_256(v38, 128);
        }
        *(v256_u *)&local_2e8[16] = concat256_128(v33, v32);
        *(v256_u *)local_2e8 = concat256_128(v35, v34);
    L_b36:
        v40 = *(uint128_t *)local_2e8;
        v41 = *(uint32_u *)&local_2e8[32];
        v42 = *(uint32_u *)&local_2e8[36];
        v43 = *(uint32_u *)&local_2e8[40];
        v44 = *(uint128_t *)&local_2e8[16];
        *(uint128_t *)&local_1f8[16] = *(uint128_t *)&local_2e8[32];
        v45 = *(uint32_u *)&local_2e8[12];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_fadd32x4(v40, v40);
        v48 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        *(uint128_t *)&local_1f8[176] = v40;
        v49 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v_fneg32x4(v46), v51, v_fmul32x4(v48, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v54 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v46));
        v55 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v56 = v_fmul32x4(v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
        v57 = v_fmul32x4(v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
    } else {
        v58 = v_fadd32x4(v20, v20);
        v59 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v60 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v61 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v62 = v10->f0x1d0_32;
        v63 = v11 - v62;
        v64 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
        v66 = v_fmuladd32x4(v61, v58, v_fmul32x4(v64, v60));
        v67 = v_fmuladd32x4(v_fneg32x4(v60), v65, v_fmul32x4(v59, v58));
        v68 = v_fmuladd32x4(v_fneg32x4(v65), v61, v_fneg32x4(v_fmuladd32x4(v59, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v69 = (uint32_t)v22;
        v70 = v_fmul32x4(v_shuffle32x4(v67, v_shuffle32x4(v68, v66, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0));
        v71 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v67, v68, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5));
        v72 = v_fmul32x4(v_shuffle32x4(v68, v_shuffle32x4(v66, v67, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
        if (v11 >= v62) {
            v73 = (void *)v10 + 416;
        } else {
            v73 = (void *)(v10->f0x18_64 + 48);
            v63 = v11;
        }
        v74 = *(ptr_u *)v73;
        *(uint64_u *)&local_2e8[72] = 0;
        v75 = v74 + ((int64_t)v63 << 6);
        v76 = *(uint32_u *)v75;
        v77 = *(uint32_u *)(v75 + 4);
        v78 = *(uint32_u *)(v75 + 16);
        v79 = *(uint32_u *)(v75 + 8);
        v80 = *(uint32_u *)(v75 + 32);
        v81 = *(uint32_u *)(v75 + 48);
        v82 = *(uint32_u *)(v75 + 20);
        v83 = *(uint32_u *)(v75 + 24);
        v84 = *(uint32_u *)(v75 + 36);
        v85 = *(uint32_u *)(v75 + 40);
        v86 = *(uint32_u *)(v75 + 56);
        v87 = *(uint32_u *)(v75 + 52);
        v44 = v_fmuladd32x4(v72, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v21)));
        v55 = v_fmuladd32x4(v72, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v70)));
        v56 = v_fmuladd32x4(v72, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v70)));
        v57 = v_fmuladd32x4(v72, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v70)));
    }
    v88 = *(uint128_t *)((void *)v3 + 112);
    v89 = *(uint128_t *)((void *)v3 + 64);
    v90 = *(uint128_t *)((void *)v3 + 80);
    v91 = (uint32_t)v44;
    v92 = *(uint128_t *)((void *)v3 + 96);
    v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = v_fmuladd32x4(v92, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v88))));
    v95 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v96 = *(uint32_u *)v95;
    if (((uint8_t)v96 & 6) != 0) {
        v97 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v98 = *(uint32_u *)v95;
        } else {
            v98 = v96;
        }
        if ((v98 & 0x20) == 0) {
            v97 = 88;
        } else {
            v97 = 92;
        }
    }
    v99 = *(uint8_t *)&local_1f8[6];
    v100 = (int64_t)*(int32_u *)(g_14a210cb8 + v97) * 1840;
    v101 = *(uint128_t *)(g_14a94bfb0 + v100);
    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v103 = v_fadd32x4(v94, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v102, v102, 1, 3)), 0x4200000042000000, v_fneg32x4(v101)));
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    if ((v99 & 4) != 0) {
        v107 = f32_to_i32_trunc(f32_round_floor(f32_sqrt(as_f32((uint32_t)v106)) / (*(float_u *)(g_14a94c2a4 + v100) * 0.01f * f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v100), -2.0f, 0.5f)))));
        v108 = v107 < 4 ? v107 : 4;
        v109 = 24;
        v110 = 28;
        v111 = v108 > 1 ? v108 : 1;
    } else {
        v109 = 16;
        v110 = 20;
        v111 = 1;
    }
    *(ptr_u *)&local_2fc[4] = v10;
    *(uint64_u *)&local_2e8[224] = v11;
    *(uint128_t *)&local_1f8[192] = v44;
    v112 = *(float_u *)(g_14763b8a8 + v109);
    v113 = v112 * v112;
    v114 = *(float_u *)(g_14763b8a8 + v110);
    v115 = f32_max_x86(v114 * v114, v113) - v113;
    if (1e-6f > as_f32(as_u32(v115) & 0x7fffffff)) {
        v116 = 1.0f;
    } else {
        v116 = f32_min_x86(1.0f, (as_f32((uint32_t)v106) - v113) / v115);
    }
    if (v113 > as_f32((uint32_t)v106)) {
        return v2;
    }
    v117 = (uint32_t)v55;
    v118 = (uint32_t)v56;
    v119 = (uint32_t)v57;
    v120 = (uint64_t)v6 - 1;
    v121 = f32_fma(*(float_u *)&g_14763b8ac, a2->f0x20_f32, *(float_u *)g_14763b8a8);
    v122 = f32_fma(a2->f0x28_f32, *(float_u *)&g_14763b8b4, *(float_u *)&g_14763b8b0);
    *(uint64_u *)&local_2e8[208] = *(uint16_u *)&local_1f8[4];
    *(uint64_u *)&local_2e8[200] = *(uint64_u *)&local_100[8];
    *(uint64_u *)&local_2e8[192] = *(uint64_u *)&local_100[16];
    v123 = f32_max_x86(0.0f, v121);
    *(uint64_u *)&local_2e8[216] = *(int32_u *)local_2fc;
    v124 = v116 * f32_max_x86(0.0f, v122) / (float)(int32_t)(uint32_t)v6;
    v125 = 0;
    v126 = 1;
    do {
        v127 = v125 >= v120 ? v120 : v125;
        v128 = v125 < v120;
        v129 = *(uint128_t *)(*(uint64_u *)&local_2e8[232] + ((int64_t)v127 << 4));
        if ((v99 & 2) == 0) goto continue_b29;
        v130 = *(uint128_t *)&local_1f8[176];
        v131 = *(uint128_t *)&local_1f8[16];
        v132 = *(uint64_u *)&local_2fc[4];
        v133 = v127 + *(uint64_u *)&local_2e8[208];
        v134 = *(ptr_u *)&local_2e8[192];
        local_300 = 0;
        *(uint64_u *)&local_2e8[176] = v132 + 416;
        v135 = *(ptr_u *)&local_2e8[200];
        v136 = v130 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint64_u *)&local_1f8[160] = 0x8000000080000000;
        *(uint64_u *)&local_1f8[168] = 0x8000000080000000;
        v137 = v_shuffle32x4(v136, v130, 0, 1, 2, 7);
        *(uint128_t *)&local_1f8[144] = v131 ^ u128(0x8000000080000000, 0x8000000080000000);
        v138 = v133 << 2;
        v139 = *(uint32_u *)(v135 + v138);
        v140 = *(uint32_u *)(v134 + v138);
        *(uint128_t *)&local_1f8[128] = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        *(uint128_t *)&local_1f8[112] = v_shuffle32x4(v137, v137, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v130, v130, 3, 3, 7, 7);
        v141 = (uint32_t)v136;
        *(uint32_u *)&local_2e8[88] = v139;
        *(uint32_u *)&local_2e8[84] = v140;
        *(uint128_t *)&local_1f8[80] = v_shuffle32x4(v141, v141, 0, 0, 0, 0);
        *(uint128_t *)&local_1f8[48] = v_shuffle32x4(v136, v136, 2, 2, 6, 6);
        *(uint128_t *)&local_1f8[64] = v_shuffle32x4(v136, v136, 1, 1, 5, 5);
        *(uint128_t *)&local_2e8[160] = 0;
        *(uint128_t *)&local_1f8[32] = v_fcmp_une32x4(v131, 0);
        *(uint128_t *)&local_2e8[144] = 0;
        *(uint128_t *)&local_2e8[128] = 0;
        *(uint128_t *)&local_2e8[112] = 0;
        do {
            v142 = (*(uint32_u *)&local_2e8[88] >> ((uint8_t)local_300 & 0x1f)) & 0xff;
            *(uint32_u *)&local_2e8[92] = v142;
            if (v142 == 0) goto continue_1450e8e58;
            v143 = (int8_t)(*(uint32_u *)&local_2e8[84] >> ((uint8_t)local_300 & 0x1f));
            v144 = *(uint64_u *)&local_2e8[224];
            *(uint64_u *)&local_2e8[184] = v143;
            v145 = v144 + v143;
            *(uint32_u *)&local_2e8[48] = v145;
            if (v145 == -1) {
                v146 = *(ptr_u *)&local_2fc[4];
                v147 = v146->f0x0_64 + (uint64_t)v146->f0x1d8_32 * 48;
                v148 = *(v256_u *)v147;
                v149 = *(v256_u *)(v147 + 16);
                v150 = trunc128_256(v149);
                v151 = extract128_256(v149, 128);
                v152 = trunc128_256(v148);
                v153 = extract128_256(v148, 128);
            } else {
                v154 = *(ptr_u *)&local_2fc[4];
                v155 = v154->f0x1d8_32;
                v156 = (void *)v154->f0x0_64;
                v157 = *(uint16_u *)(v156 + (int64_t)v155 * 96 + ((int64_t)*(int32_u *)&local_2e8[48] << 1) + 48);
                if (v157 == -1) {
                    sub_144da5ae0(*(uint64_u *)&local_2fc[4], local_2e8, *(uint32_u *)&local_2e8[48]);
                    goto L_1450e8b87;
                }
                v158 = (int64_t)v157 * 48 + ((uint64_t)v156 + (uint64_t)(uint32_t)v155 * 48);
                v159 = *(v256_u *)(v158 + 48);
                v160 = *(v256_u *)(v158 + 64);
                v150 = trunc128_256(v160);
                v151 = extract128_256(v160, 128);
                v152 = trunc128_256(v159);
                v153 = extract128_256(v159, 128);
            }
            *(v256_u *)&local_2e8[16] = concat256_128(v151, v150);
            *(v256_u *)local_2e8 = concat256_128(v153, v152);
        L_1450e8b87:
            v161 = *(uint128_t *)local_2e8;
            v162 = *(uint64_u *)&local_2e8[72];
            *(uint128_t *)&local_2e8[96] = *(uint128_t *)&local_2e8[16];
            v163 = *(uint128_t *)&local_2e8[32];
            if (v162 == 0) {
                v164 = *(uint32_u *)&local_2e8[48];
                v165 = *(uint32_u *)(*(uint64_u *)&local_2fc[4] + 464);
                v166 = v164 - v165;
                if (v164 >= v165) {
                    *(uint32_u *)&local_2e8[48] = v166;
                    v167 = *(uint64_u *)&local_2e8[176];
                } else {
                    v167 = *(uint64_u *)(*(uint64_u *)&local_2fc[4] + 24) + 48;
                }
                v168 = v_fadd32x4(v161, v161);
                v169 = v_shuffle32x4(v161, v161, 3, 3, 7, 7);
                v170 = v_shuffle32x4(v161, v161, 1, 2, 4, 7);
                v171 = v_shuffle32x4(v161, v161, 2, 0, 5, 7);
                v172 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
                v173 = v_shuffle32x4(v168, v168, 2, 0, 5, 7);
                v174 = v_fmuladd32x4(v171, v168, v_fmul32x4(v172, v169));
                v175 = *(uint64_u *)v167 + ((int64_t)*(int32_u *)&local_2e8[48] << 6);
                v176 = *(uint32_u *)(v175 + 56);
                v177 = v_fmuladd32x4(v_fneg32x4(v169), v173, v_fmul32x4(v170, v168));
                v178 = v_fmuladd32x4(v_fneg32x4(v173), v171, v_fneg32x4(v_fmuladd32x4(v170, v172, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v179 = *(uint32_u *)(v175 + 20);
                v180 = (uint32_t)v163;
                v181 = *(uint32_u *)(v175 + 24);
                v182 = v_fmul32x4(v_shuffle32x4(v177, v_shuffle32x4(v178, v174, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v180, v180, 0, 0, 0, 0));
                v183 = v_fmul32x4(v_shuffle32x4(v174, v_shuffle32x4(v177, v178, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v163, v163, 1, 1, 5, 5));
                v184 = *(uint32_u *)v175;
                v185 = *(uint32_u *)(v175 + 4);
                v186 = v_fmul32x4(v_shuffle32x4(v178, v_shuffle32x4(v174, v177, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v163, v163, 2, 2, 6, 6));
                v187 = *(uint32_u *)(v175 + 8);
                v188 = *(uint32_u *)(v175 + 16);
                v189 = *(uint32_u *)(v175 + 32);
                v190 = *(uint32_u *)(v175 + 36);
                v191 = *(uint32_u *)(v175 + 40);
                v192 = *(uint32_u *)(v175 + 52);
                v193 = *(uint32_u *)(v175 + 48);
                v194 = v_fmuladd32x4(v183, v_shuffle32x4(v192, v192, 0, 0, 0, 0), v_fmuladd32x4(v182, v_shuffle32x4(v193, v193, 0, 0, 0, 0), *(uint128_u *)&local_2e8[96]));
                v195 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                v196 = v_fmuladd32x4(v186, v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_fmul32x4(v182, v_shuffle32x4(v184, v184, 0, 0, 0, 0))));
                v197 = v_fmuladd32x4(v186, v_shuffle32x4(v181, v181, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmul32x4(v182, v_shuffle32x4(v188, v188, 0, 0, 0, 0))));
                v198 = v_fmuladd32x4(v186, v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_fmuladd32x4(v183, v_shuffle32x4(v190, v190, 0, 0, 0, 0), v_fmul32x4(v182, v_shuffle32x4(v189, v189, 0, 0, 0, 0))));
            } else {
                v199 = rcpps(*(uint128_u *)&local_1f8[16]);
                v200 = *(uint128_t *)&local_1f8[128];
                v201 = *(uint128_t *)&local_1f8[112];
                v202 = *(uint128_t *)&local_1f8[96];
                v203 = *(ptr_u *)(*(uint64_u *)&local_2e8[72] + 48);
                v204 = (*(int32_u *)&local_2e8[184] + *(uint64_u *)&local_2e8[216]) << 6;
                v205 = v_fmuladd32x4(v_fmuladd32x4(v199, *(uint128_u *)&local_1f8[144], u128(0x3f8000003f800000, 0x3f8000003f800000)), v199, v199) & *(uint128_u *)&local_1f8[32];
                *(uint128_t *)&local_2e8[48] = v_fmul32x4(v205, v163);
                v206 = v_fsub32x4(*(uint128_t *)&local_2e8[96], *(uint128_u *)&local_1f8[192]);
                v207 = v_fmuladd32x4(v201, v_shuffle32x4(v206, v206, 1, 2, 4, 7), v_fmul32x4(v200, v_shuffle32x4(v206, v206, 2, 0, 5, 7)));
                v208 = v_fadd32x4(v207, v207);
                v209 = v161 ^ *(uint128_u *)&local_1f8[160];
                v210 = v_shuffle32x4(v209, v161, 0, 5, 2, 7);
                v211 = v_shuffle32x4(v209, v161, 4, 1, 2, 7);
                v212 = v_fmuladd32x4(v_shuffle32x4(v211, v211, 1, 0, 7, 6), *(uint128_u *)&local_1f8[48], v_fmuladd32x4(v_shuffle64x2(v161, v209, 1, 2), *(uint128_u *)&local_1f8[64], v_fmuladd32x4(v_shuffle32x4(v210, v210, 3, 2, 5, 4), *(uint128_u *)&local_1f8[80], v_fmul32x4(v202, v161))));
                v213 = v_fadd32x4(v212, v212);
                v214 = v_shuffle32x4(v212, v212, 3, 3, 7, 7);
                v215 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
                v216 = v_shuffle32x4(v212, v212, 2, 0, 5, 7);
                v217 = v_shuffle32x4(v213, v213, 1, 2, 4, 7);
                v218 = v_shuffle32x4(v213, v213, 2, 0, 5, 7);
                v219 = *(uint128_t *)&local_2e8[48];
                v220 = v_fmuladd32x4(v216, v213, v_fmul32x4(v217, v214));
                v221 = v_fmuladd32x4(v_fneg32x4(v214), v218, v_fmul32x4(v215, v213));
                v222 = v_fmuladd32x4(v_fneg32x4(v218), v216, v_fneg32x4(v_fmuladd32x4(v215, v217, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v223 = v203 + v204;
                v224 = *(uint32_u *)(v223 + 20);
                v225 = (uint32_t)v219;
                *(uint128_t *)&local_2e8[96] = v220;
                v226 = *(uint32_u *)(v223 + 48);
                v227 = v_fmul32x4(v_shuffle32x4(v225, v225, 0, 0, 0, 0), v_shuffle32x4(v221, v_shuffle32x4(v222, v220, 0, 5, 2, 3), 4, 5, 2, 3));
                v228 = v_fmul32x4(v_shuffle32x4(v219, v219, 1, 1, 5, 5), v_shuffle32x4(v220, v_shuffle32x4(v221, v222, 0, 5, 2, 3), 4, 5, 2, 3));
                v229 = *(uint32_u *)v223;
                v230 = *(uint32_u *)(v223 + 4);
                v231 = *(uint32_u *)(v223 + 32);
                v232 = *(uint32_u *)(v223 + 16);
                v233 = *(uint32_u *)(v223 + 36);
                v234 = *(uint32_u *)(v223 + 52);
                v235 = *(uint128_u *)&local_2e8[48];
                v186 = v_fmul32x4(v_shuffle32x4(v235, v235, 2, 2, 2, 2), v_shuffle32x4(v222, v_shuffle32x4(v221, *(uint128_u *)&local_2e8[96], 4, 1, 6, 7), 4, 5, 2, 3));
                v236 = *(uint32_u *)(v223 + 8);
                v237 = *(uint32_u *)(v223 + 24);
                v238 = *(uint32_u *)(v223 + 40);
                v239 = *(uint32_u *)(v223 + 56);
                v194 = v_fmuladd32x4(v228, v_shuffle32x4(v234, v234, 0, 0, 0, 0), v_fmuladd32x4(v227, v_shuffle32x4(v226, v226, 0, 0, 0, 0), v_fmul32x4(v205, v_fmuladd32x4(v201, v_shuffle32x4(v208, v208, 1, 2, 4, 7), v_fmuladd32x4(v200, v_shuffle32x4(v208, v208, 2, 0, 5, 7), v_fmuladd32x4(v202, v208, v206))))));
                v195 = v_shuffle32x4(v239, v239, 0, 0, 0, 0);
                v196 = v_fmuladd32x4(v186, v_shuffle32x4(v236, v236, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v229, v229, 0, 0, 0, 0), v227)));
                v197 = v_fmuladd32x4(v186, v_shuffle32x4(v237, v237, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v232, v232, 0, 0, 0, 0), v227)));
                v198 = v_fmuladd32x4(v186, v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmuladd32x4(v228, v_shuffle32x4(v233, v233, 0, 0, 0, 0), v_fmul32x4(v227, v_shuffle32x4(v231, v231, 0, 0, 0, 0))));
            }
            v240 = (uint128_t)as_u32((float)*(int32_u *)&local_2e8[92] * 0.003921569f);
            v241 = v_shuffle32x4(v240, v240, 0, 0, 0, 0);
            *(uint128_t *)&local_2e8[160] = v_fmuladd32x4(v241, v196, *(uint128_t *)&local_2e8[160]);
            v242 = *(uint128_t *)&local_2e8[128];
            *(uint128_t *)&local_2e8[144] = v_fmuladd32x4(v241, v197, *(uint128_t *)&local_2e8[144]);
            v243 = *(uint128_t *)&local_2e8[112];
            *(uint128_t *)&local_2e8[128] = v_fmuladd32x4(v241, v198, v242);
            *(uint128_t *)&local_2e8[112] = v_fmuladd32x4(v241, v_fmuladd32x4(v186, v195, v194), v243);
        continue_1450e8e58:
            v244 = local_300;
            local_300 = v244 + 8;
        } while (v244 != 24);
        v245 = (uint32_t)v129;
        v129 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), *(uint128_t *)&local_2e8[128], v_fmuladd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), *(uint128_t *)&local_2e8[144], v_fmuladd32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), *(uint128_t *)&local_2e8[160], *(uint128_u *)&local_2e8[112])));
    continue_b29:
        v246 = (uint32_t)v129;
        v247 = *(uint128_t *)a2;
        v248 = *(uint128_t *)((void *)a2 + 16);
        v249 = a2->f0x3c_64;
        v250 = a2->f0x38_32;
        v251 = a2->f0x34_32;
        v252 = v126 & v128;
        v126 = v252;
        v253 = a2->f0x30_32;
        local_118 = v248;
        v254 = a2->f0x2c_32;
        v255 = a2->f0x24_32;
        local_128 = v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v119, v119, 0, 0, 0, 0)))), v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v118, v118, 0, 0, 0, 0)))), v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v92, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v89, v_shuffle32x4(v117, v117, 0, 0, 0, 0)))), v_shuffle32x4(v246, v246, 0, 0, 0, 0), v94)));
        sub_1450e9100(&local_128, v123, v255, v124, v254, &local_118, (uint32_t)(v248 >> 96), (float)(int32_t)((uint32_t)(v247 >> 96) >> 24), (float)(int32_t)(((uint32_t)(v247 >> 96) >> 16) & 0xff), (uint16_t)(v247 >> 96), v253, v251, v250, v249);
        v256 = v127 + v111;
        v125 = v256;
    } while (((v125 < v6) | v252) != 0);
    return v2;
}
