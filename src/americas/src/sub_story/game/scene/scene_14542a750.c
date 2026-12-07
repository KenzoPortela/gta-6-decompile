#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542a750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/scene/scene_140951b40.h"
#include "americas/src/sub_story/game/scene/scene_140951ba0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"

void sub_14542a750(struct s_14542a750_0 *a1, void *a2, uint128_t a3)
{
    uint128_t xmm14;
    uint64_t v1, v9, v54, v55, v56, v65, v67;
    uint32_t v2;
    struct s_14542a750_33 *v3;
    struct s_140951b50_0 *v4;
    struct s_14542a750_34 *v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v58, v62, v64,
        v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v88,
        v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267;
    struct s_14542a750_35 *v21;
    struct s_14542a750_37 *v42;
    struct s_1452eb880_0 *v44;
    struct s_14542a750_38 *v45;
    struct s_14542a750_39 *v46;
    struct s_14542a750_40 *v47;
    struct s_14542a750_42 *v48;
    void *v49, *v50, *v52, *v57, *v87, *v173;
    int64_t v51, v53;
    int16_t v59, v63, v89, v93;
    struct s_14542a750_44 *v60;
    uint16_t v61, v91;
    float v85, v110;
    struct s_14542a750_45 *v86;
    struct s_14542a750_49 *v90;
    struct s_144e2a510_0 *v111;
    struct s_14542a750_47 *v112;
    struct s_14542a750_48 *v160;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[16];
    uint8_t local_258[48];
    uint8_t local_218[48];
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
    uint8_t local_128[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = *(ptr_u *)(sub_144e25990(v2) + 24);
    v4 = (struct s_140951b50_0 *)v3->f0x170_64;
    if (v4 == NULL) {
        return;
    }
    *(uint128_t *)local_268 = a3;
    local_2b0 = (uint64_t)a2;
    v5 = (struct s_14542a750_34 *)sub_140951b40(v4);
    if (v5 != NULL && v5->f0x1d_8 == 0) {
        v6 = *(uint128_t *)v5;
        v7 = v5->f0xc_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v3->f0x1a0_64;
        v10 = v_fadd32x4(v6, v6);
        v11 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v15 = v5->f0x20_32;
        v16 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v8));
        v17 = v_fmuladd32x4(v_fneg32x4(v8), v14, v_fmul32x4(v11, v10));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_298 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        v19 = v5->f0x24_32;
        v20 = v5->f0x28_32;
        local_2a8 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v21 = (struct s_14542a750_35 *)sub_144e25940(v4, v9);
        v22 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    } else {
        v21 = (struct s_14542a750_35 *)sub_144e25940(v4, v3->f0x1a0_64);
        v5 = *(ptr_u *)(v21->f0x18_64 + 40);
        v23 = *(uint128_t *)v5;
        v24 = v5->f0xc_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fadd32x4(v23, v23);
        v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
        v31 = v5->f0x20_32;
        v32 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v25));
        v33 = v_fmuladd32x4(v_fneg32x4(v25), v30, v_fmul32x4(v27, v26));
        v34 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        local_298 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
        v35 = v5->f0x24_32;
        v36 = v5->f0x28_32;
        local_2a8 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v22 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    }
    v37 = *(uint128_t *)((void *)v5 + 16);
    v38 = *(uint128_t *)(v1 + 112);
    v39 = *(uint128_t *)(v1 + 64);
    v40 = *(uint128_t *)(v1 + 80);
    v41 = *(uint128_t *)(v1 + 96);
    v42 = *(ptr_u *)(v1 + 32);
    local_2b8 = v1;
    local_288 = v37;
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v44 = (struct s_1452eb880_0 *)sub_14515d910(v2);
    local_2c0 = (uint64_t)v44;
    v45 = (struct s_14542a750_38 *)sub_1452eb880(v44, 30);
    v46 = (struct s_14542a750_39 *)v3->f0x1a8_64;
    v47 = (struct s_14542a750_40 *)v42->f0xf8_64;
    local_278 = (uint64_t)v42;
    v48 = (struct s_14542a750_42 *)v47->f0x0_64;
    v49 = *(ptr_u *)(*(uint64_u *)(v46->f0x18_64 + 24) + 40);
    v50 = v49 + (int64_t)(int16_t)v48->f0x3c_16 * 80;
    v51 = *(int16_u *)(v50 + 70);
    v52 = v49 + (int64_t)(int16_t)v48->f0x40_16 * 80;
    v53 = *(int16_u *)(v52 + 70);
    v54 = v53 >> 63;
    v55 = (v53 - (uint64_t)*(uint16_u *)(v52 + 72)) * 80 + (uint64_t)v52;
    v56 = ~(v51 >> 63) & ((v51 - (uint64_t)*(uint16_u *)(v50 + 72)) * 80 + (uint64_t)v50);
    v57 = (void *)(v56 + 72);
    sub_14542b8d0(v21, *(uint16_u *)v57, local_128);
    v58 = *(uint128_t *)local_128;
    v59 = *(uint16_u *)(v56 + 70);
    local_270 = (uint64_t)a1;
    if (v59 >= 0 && v56 != 0) {
        v60 = (struct s_14542a750_44 *)((v59 - (uint64_t)*(uint16_u *)v57) * 80 + v56);
        for (;;) {
            v61 = v60->f0x48_16;
            if (v61 == 0) break;
            sub_14542b8d0(v21, v61, local_258);
            v62 = (uint32_t)v58;
            v63 = v60->f0x46_16;
            v58 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)local_258)));
            if (v63 < 0) break;
            if (v60 != NULL) {
                v60 = (void *)v60 + (v63 - (uint64_t)v60->f0x48_16) * 80;
            } else {
                break;
            }
        }
    }
    v64 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v38);
    v65 = ~v54 & v55;
    sub_140453350(&local_138, v47, 30);
    v66 = local_138;
    v67 = sub_144fbcfc0(v45->f0xa0_32, v45->f0x110_64, 0);
    v68 = v_shuffle32x4(v39, v41, 0, 4, 1, 5);
    v69 = v_shuffle32x4(v39, v41, 2, 6, 3, 7);
    if ((uint8_t)v67 != 0) {
        v70 = v45->f0xf0_32;
        v71 = v45->f0xf4_32;
        v72 = (uint32_t)v66;
        v73 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v68, v73, 0, 4, 1, 5);
        v75 = v_shuffle32x4(v68, v73, 2, 6, 3, 7);
        v76 = v_shuffle32x4(v69, v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v77 = v_fsub32x4(*(uint128_t *)((void *)v45 + 176), v64);
        v78 = (uint32_t)v77;
        v79 = (uint32_t)v58;
        v80 = local_2a8;
        v81 = local_298;
        xmm14 = v_fmuladd32x4(v76, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v74)));
        v82 = v45->f0xf8_32;
        v83 = v_fmuladd32x4(v80, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v81, v_shuffle32x4(v72, v72, 0, 0, 0, 0), local_288)));
        v41 = v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v74)));
        v84 = sub_145194230(v45->f0x1180_64);
        v85 = as_f32((uint32_t)v84) * v45->f0x12d0_f32;
        local_178 = v83;
        local_168 = v_fmuladd32x4(v80, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v81)));
        local_188 = xmm14;
        local_198 = v41;
        sub_140951ba0(local_258, v45, v85, &local_168, &local_178, &local_188, &local_198);
        v58 = *(uint128_t *)local_258;
    }
    v86 = (struct s_14542a750_45 *)sub_1452eb880(local_2c0, 32);
    v87 = (void *)(v65 + 72);
    sub_14542b8d0(v21, *(uint16_u *)v87, local_258);
    v88 = *(uint128_t *)local_258;
    v89 = *(uint16_u *)(v65 + 70);
    if (v89 > -1) {
        v90 = (struct s_14542a750_49 *)((v89 - (uint64_t)*(uint16_u *)v87) * 80 + v65);
        for (;;) {
            v91 = v90->f0x48_16;
            if (v91 == 0) break;
            sub_14542b8d0(v21, v91, local_218);
            v92 = (uint32_t)v88;
            v93 = v90->f0x46_16;
            v88 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 2, 2, 6, 6), *(uint128_u *)&local_218[32], v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 1, 5, 5), *(uint128_u *)&local_218[16], v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)local_218)));
            v90 = (void *)v90 + (v93 - (uint64_t)v90->f0x48_16) * 80;
            if (v93 < 0) break;
        }
    }
    sub_140453350(&local_148, *(uint64_u *)(local_278 + 248), 32);
    v94 = local_148;
    if ((uint8_t)sub_144fbcfc0(v86->f0xa0_32, v86->f0x110_64, 0) != 0) {
        v95 = local_298;
        v96 = (uint32_t)v94;
        v97 = local_2a8;
        v98 = (uint32_t)v88;
        v99 = v86->f0xf8_32;
        v100 = v_fmuladd32x4(v97, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v95, v_shuffle32x4(v96, v96, 0, 0, 0, 0), local_288)));
        v101 = v86->f0xf0_32;
        v102 = v86->f0xf4_32;
        v103 = v_shuffle32x4(v40, 0, 0, 4, 1, 5);
        v104 = v_shuffle32x4(v68, v103, 0, 4, 1, 5);
        v105 = v_shuffle32x4(v68, v103, 2, 6, 3, 7);
        v106 = v_shuffle32x4(v69, v_shuffle32x4(v40, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v107 = v_fsub32x4(*(uint128_t *)((void *)v86 + 176), v64);
        v40 = v_fmuladd32x4(v106, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v105, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v104)));
        v108 = (uint32_t)v107;
        v64 = v_fmuladd32x4(v106, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v104)));
        v109 = sub_145194230(v86->f0x1180_64);
        v110 = as_f32((uint32_t)v109) * v45->f0x12d0_f32;
        local_1b8 = v100;
        local_1a8 = v_fmuladd32x4(v97, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v95)));
        local_1c8 = v64;
        local_1d8 = v40;
        sub_140951ba0(local_218, v86, v110, &local_1a8, &local_1b8, &local_1c8, &local_1d8);
        v68 = *(uint128_t *)local_218;
    }
    v111 = (struct s_144e2a510_0 *)local_2b0;
    v112 = (struct s_14542a750_47 *)local_2b8;
    if ((uint8_t)sub_144fbcfc0(v45->f0xa0_32, v45->f0x110_64, 0) != 0) {
        if ((uint8_t)sub_144fbcfc0(v86->f0xa0_32, v86->f0x110_64, 0) != 0) {
            v113 = v_fsub32x4(v58, v68);
            v114 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(v64, v68)), 0, 0, 1, 2, 7);
            v115 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v118 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v113, v113, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 1, 2, 4, 7), 0x3f80000000000000));
            v119 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v120 = v_shuffle32x4(v_fmul32x4(v41, v118), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = v_fmul32x4(v40, v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)));
            v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v124 = rcpps(v123);
            v125 = v_shuffle32x4(v_fmul32x4(v41, v_fsub32x4(xmm14, v_fadd32x4(v58, v122))), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v127 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v124, v124), v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7))) & v_fcmp_une32x4(v123 ^ u128(0x8000000080000000, 0x8000000080000000), v123);
            v128 = rsqrtps(v119);
            v129 = v_fsub32x4(v_fmuladd32x4(v127, v118, v58), v58);
            v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
            v133 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v119);
            v134 = rsqrtps(v132);
            v135 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v132) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132);
            v136 = rcpps(v133);
            v137 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v133, u128(0xbf800000bf800000, 0xbf800000bf800000))), v136, v136);
            v138 = v_select32x4(v_fcmp_olt32x4(0, v127), v_fmuladd32x4(v_fneg32x4(v135), v137, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v137, v135));
            v139 = v_fmul32x4(v138, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v140 = (v139 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v141 = v_ftosi_rtz32x4(v_fadd32x4(v139, v140));
            v142 = v_sitof32x4(v141);
            v143 = v_fmuladd32x4(v142, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v142, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v138));
            v144 = v_fmul32x4(v143, v143);
            v145 = v_fmuladd32x4(v144, v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v146 = v141 & u128(0x100000001, 0x100000001);
            v147 = v_fmuladd32x4(v_fmul32x4(v144, v143), v_fmuladd32x4(v144, v_fmuladd32x4(v144, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v143);
            v148 = v_select32x4(v_eq32x4(v146, 0), v147, v145);
            v149 = v_select32x4(v_sub32x4(0, v146), v147, v145);
            v150 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v141, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000)), v68);
            v151 = v_fmul32x4(v_select32x4(v_eq32x4(v141 & u128(0x200000002, 0x200000002), 0), v148, v148 ^ u128(0x8000000080000000, 0x8000000080000000)), v68);
            v152 = v_shuffle32x4(v150, v150, 3, 2, 5, 7);
            v153 = v_shuffle32x4(insert128(v68, (uint64_t)v_fadd32x4(v151, v152), 64, 64), v_fsub32x4(v152, v151), 0, 1, 6, 3);
            v154 = v_fsub32x4(v_fadd32x4(v122, v68), v_shuffle32x4(v153, v153, 0, 2, 7, 7));
            goto L_b17;
        }
    }
    if ((uint8_t)sub_144fbcfc0(v45->f0xa0_32, v45->f0x110_64, 0) != 0) {
        v155 = v_shuffle32x4(v_fmul32x4(v41, v_fsub32x4(xmm14, v58)), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v138 = 0;
        v154 = v_fmul32x4(v41, v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7)));
    } else if ((uint8_t)sub_144fbcfc0(v86->f0xa0_32, v86->f0x110_64, 0) == 0) {
        v138 = 0;
        v154 = 0;
    } else {
        v157 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(v64, v68)), 0, 0, 1, 2, 7);
        v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
        v138 = 0;
        v154 = v_fmul32x4(v40, v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7)));
    }
L_b17:
    sub_144e40a00(sub_144db7a10(v112->f0x9c_32), &local_158);
    v159 = local_158;
    v160 = (struct s_14542a750_48 *)local_270;
    v161 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
    v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
    v164 = rsqrtps(v163);
    v165 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v166 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v165), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v165, v165), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v163) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v164, v164), v163), u128(0x3f0000003f000000, 0x3f0000003f000000)), v164, v164), v163), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xc0400000c0400000, 0xc0400000c0400000), u128(0x4080000040800000, 0x4080000040800000));
    v167 = v160->f0x50_32;
    v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
    v169 = *(uint32_u *)local_268;
    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
    v171 = v_fmul32x4(v166, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v172 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v168, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v138, v168), v170), v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v166, u128(0x8000000080000000, 0x8000000080000000))), v171)), u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    v160->f0x50_32 = v172;
    v173 = (void *)v160 + 64;
    v174 = *(uint128_t *)v173;
    v175 = v_fmul32x4(v_fsub32x4(v154, v174), v170);
    v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = rsqrtps(v178);
    v180 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v175);
    v181 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v171, v171), v178), v_fmul32x4(v180, v171), v_select32x4(v_fcmp_olt32x4(v178, 0), v_fmul32x4(v180, 0), v175)), v174);
    v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v185 = rsqrtps(v184);
    v186 = local_2a8;
    v187 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), v181);
    v188 = v_select32x4(v_fcmp_olt32x4(u128(0x3b23d70b3b23d70b, 0x3b23d70b3b23d70b), v184), v_fmul32x4(v187, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_select32x4(v_fcmp_olt32x4(v184, 0), v_fmul32x4(v187, 0), v181));
    *(uint128_t *)v173 = v188;
    v189 = v_fmul32x4(v172, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v190 = v_ftosi_rtz32x4(v_fadd32x4((v189 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v189));
    v191 = v_sitof32x4(v190);
    v192 = v_fmuladd32x4(v191, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v191, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v172));
    v193 = v_fmul32x4(v192, v192);
    v194 = v_fmuladd32x4(v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v193, v192), v192);
    v195 = v190 & u128(0x100000001, 0x100000001);
    v196 = v_fmuladd32x4(v193, v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v197 = local_298;
    v198 = v_select32x4(v_eq32x4(v195, 0), v194, v196);
    v199 = v_select32x4(v_eq32x4(v190 & u128(0x200000002, 0x200000002), 0), v198, v198 ^ u128(0x8000000080000000, 0x8000000080000000));
    v200 = (uint32_t)v188;
    v201 = v_shuffle32x4(v188, v188, 2, 2, 6, 6);
    v202 = v_select32x4(v_sub32x4(0, v195), v194, v196);
    v203 = v_select32x4(v_eq32x4(v_sub32x4(v190, v_eq32x4(v201, v201)) & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v186, v201, v_fmuladd32x4(v22, v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_fmuladd32x4(v197, v_shuffle32x4(v200, v200, 0, 0, 0, 0), local_288)));
    v204 = v_fmuladd32x4(v_fneg32x4(v199), 0x3f80000000000000, v_fmul32x4(v203, u128(0x3f800000, 0x0)));
    v205 = v_fmuladd32x4(v199, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v203));
    v206 = (uint32_t)v204;
    v207 = (uint32_t)v205;
    v208 = v_fmuladd32x4(v186, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v197)));
    v209 = v_fmuladd32x4(v186, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v197)));
    v210 = v_fmuladd32x4(0, v186, v_fmuladd32x4(0, v22, v197));
    v211 = v_shuffle32x4(v210, v209, 0, 4, 1, 5);
    v212 = v_shuffle32x4(v208, 0, 0, 4, 1, 5);
    v213 = v_shuffle32x4(v_shuffle32x4(v210, v209, 2, 6, 3, 7), v_shuffle32x4(v208, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v214 = v_shuffle32x4(v211, v212, 0, 4, 1, 5);
    v215 = v_shuffle32x4(v211, v212, 2, 6, 3, 7);
    v216 = v_fmuladd32x4(v213, v213, v_fmuladd32x4(v215, v215, v_fmul32x4(v214, v214)));
    v217 = rsqrtps(v216);
    v218 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v217, v217), v216), u128(0x3f0000003f000000, 0x3f0000003f000000)), v217, v217);
    v219 = (uint32_t)v218;
    v220 = v_fmul32x4(v_shuffle32x4(v218, v218, 1, 1, 5, 5), v208);
    v221 = v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v210);
    v222 = v_fmul32x4(v_shuffle32x4(v218, v218, 2, 2, 6, 6), v209);
    v223 = v_shuffle32x4(v222, v_shuffle32x4(v221, v220, 0, 5, 2, 3), 4, 5, 2, 3);
    v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 6), v_shuffle32x4(v223, v223, 1, 2, 4, 5));
    v225 = v_fadd32x4(v224, v_shuffle32x4(v223, v223, 0, 1, 6, 4));
    v226 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v223, v224), v225, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v227 = rsqrtps(v226);
    v228 = v_shuffle32x4(v_shuffle32x4(v221, v220, 4, 5, 2, 3), v222, 0, 5, 2, 3);
    v229 = v_shuffle32x4(v228, v228, 1, 2, 4, 4);
    v230 = v_shuffle32x4(v220, v220, 1, 1, 5, 5);
    v231 = v_shuffle32x4(v222, v222, 2, 2, 6, 6);
    v232 = v_shuffle32x4(v_shuffle32x4(v220, v222, 4, 5, 2, 3), v221, 2, 0, 5, 4);
    v233 = (uint32_t)v221;
    v234 = v_shuffle32x4(v233, v233, 0, 0, 0, 0);
    v235 = v_fadd32x4(v232, v229);
    v236 = v_fsub32x4(v232, v229);
    v237 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v227, v227), v226), u128(0x3f0000003f000000, 0x3f0000003f000000)), v227, v227), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v238 = v_shuffle32x4(v235, v236, 4, 1, 2, 3);
    v239 = (uint32_t)v237;
    v240 = v_shuffle32x4(v235, v236, 0, 5, 2, 3);
    v241 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
    v243 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)), 0);
    v244 = (uint32_t)v_fcmp_olt32x4(0, v225);
    v245 = v_select32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v237, v237, 3, 3, 7, 7), v_shuffle32x4(v236, v226, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v234, v231) & v_fcmp_olt32x4(v230, v231), v_fmul32x4(v_shuffle32x4(v237, v237, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v235, v236, 1, 0, 6, 6), v226, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v234, v230), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v240, v240, 1, 2), v226, 0, 5, 2, 3), v_shuffle32x4(v237, v237, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v238, v238, 0, 2, 5, 4), v226, 4, 1, 2, 3), v_shuffle32x4(v239, v239, 0, 0, 0, 0)))));
    v246 = v_fmul32x4(v245, v245);
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
    v249 = rsqrtps(v248);
    v250 = v_select32x4(v243, v_fmul32x4(v245, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v249, v249), v248), u128(0x3f0000003f000000, 0x3f0000003f000000)), v249, v249)), u128(0x3f80000000000000, 0x0));
    v251 = rcpps(v218);
    v252 = v_fmul32x4(v250, v250);
    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
    v254 = v243 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v251, v218, u128(0xbf800000bf800000, 0xbf800000bf800000))), v251, v251);
    v255 = (uint32_t)v254;
    v256 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
    v257 = rsqrtps(v256);
    v258 = v_fmul32x4(v250, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257));
    v259 = v_fadd32x4(v258, v258);
    v260 = v_shuffle32x4(v258, v258, 3, 3, 7, 7);
    v261 = v_shuffle32x4(v258, v258, 1, 2, 4, 7);
    v262 = v_shuffle32x4(v258, v258, 2, 0, 5, 7);
    v263 = v_shuffle32x4(v259, v259, 1, 2, 4, 7);
    v264 = v_fmuladd32x4(v262, v259, v_fmul32x4(v263, v260));
    v265 = v_shuffle32x4(v259, v259, 2, 0, 5, 7);
    v266 = v_fmuladd32x4(v_fneg32x4(v260), v265, v_fmul32x4(v261, v259));
    v267 = v_fmuladd32x4(v_fneg32x4(v265), v262, v_fneg32x4(v_fmuladd32x4(v261, v263, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_128 = v_fmul32x4(v_shuffle32x4(v266, v_shuffle32x4(v267, v264, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v255, v255, 0, 0, 0, 0));
    *(uint128_t *)&local_128[16] = v_fmul32x4(v_shuffle32x4(v264, v_shuffle32x4(v266, v267, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v254, v254, 1, 1, 5, 5));
    *(uint128_t *)&local_128[32] = v_fmul32x4(v_shuffle32x4(v267, v_shuffle32x4(v264, v266, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v254, v254, 2, 2, 6, 6));
    sub_144e2a510(v111, 0);
    sub_144e2a630(v111, 0, local_128);
    return;
}
