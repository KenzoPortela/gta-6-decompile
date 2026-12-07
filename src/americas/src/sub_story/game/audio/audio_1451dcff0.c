#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451dcff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/audio/audio_14027b140.h"
#include "americas/src/sub_story/game/audio/audio_14027bb00.h"
#include "americas/src/sub_story/game/audio/audio_14027c690.h"
#include "americas/src/sub_story/game/audio/audio_14027ce40.h"
#include "americas/src/sub_story/game/audio/audio_140323500.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acdd0.h"
#include "americas/src/sub_story/game/audio/audio_145ebe930.h"
#include "americas/src/sub_story/game/scene/scene_145ecd690.h"

void sub_1451dcff0(struct s_1451dcff0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1451dcff0_32 *v1;
    float v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v34, v35, v44, v45, v55, v57, v89,
        v91, v115, v133, v135, v181, v185, v187, v188, v189, v191, v222, v224, v261, v263, v264, v265,
        v267, v300, v302;
    int32_t v5, v6, v20, v21, v23, v24, v26, v29, v30, v31, v32, v36, v39, v40, v41, v42, v48, v49, v50,
        v51, v52, v53, v58, v59, v61, v62, v64, v67, v68, v69, v70, v72, v75, v76, v77, v78, v82, v83,
        v84, v85, v86, v87, v90, v93, v95, v96, v99, v102, v103, v104, v105, v107, v110, v111, v112, v113,
        v121, v122, v123, v124, v125, v126, v138, v139, v141, v142, v145, v149, v150, v151, v152, v156,
        v160, v161, v162, v163, v170, v171, v172, v173, v183, v184, v193, v194, v196, v197, v198, v201,
        v202, v203, v204, v205, v208, v209, v210, v211, v215, v216, v217, v218, v219, v220, v226, v227,
        v229, v230, v233, v236, v237, v238, v239, v240, v243, v244, v245, v246, v250, v251, v252, v253,
        v258, v259, v269, v270, v272, v273, v275, v278, v279, v280, v281, v283, v286, v287, v288, v289,
        v293, v294, v295, v296, v297, v298, v304, v305, v307, v308, v311, v314, v315, v316, v317, v318,
        v321, v322, v323, v324, v328, v329, v330, v331;
    uint128_t v9, v19, v22, v28, v38, v47, v56, v60, v66, v74, v81, v92, v94, v98, v101, v109, v114, v117,
        v119, v120, v127, v129, v130, v131, v132, v134, v136, v137, v140, v143, v144, v147, v148, v153,
        v154, v158, v159, v164, v166, v167, v169, v174, v175, v176, v177, v178, v179, v180, v190, v192,
        v195, v200, v207, v214, v223, v225, v228, v231, v232, v235, v242, v247, v249, v254, v255, v256,
        v260, v266, v268, v271, v277, v285, v292, v301, v303, v306, v309, v310, v313, v320, v325, v327,
        v332, v333, v334, v335;
    uint64_t v10, v27, v37, v46, v54, v65, v73, v80, v88, v100, v108, v118, v128, v146, v157, v168, v186,
        v199, v206, v213, v221, v234, v241, v248, v262, v276, v284, v291, v299, v312, v319, v326;
    void *v25, *v33, *v43, *v63, *v71, *v79, *v97, *v106, *v116, *v155, *v212, *v274, *v282, *v290;
    uint32_t v165, v182, v257;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint32_t local_22c;
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint32_t local_168;
    uint8_t local_164[60];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[12];

    sub_1451de9b0(local_110, a3);
    *(uint64_u *)a2 = 0;
    local_1f0 = (uint64_t)a2;
    v1 = (struct s_1451dcff0_32 *)a1->f0xd0_64;
    sub_1451de780(local_164, v1, local_110);
    v2 = *(float_u *)local_164;
    *(uint64_u *)local_208 = a3;
    if (__builtin_expect(!!(v2 != 0.0f), 1)) {
        v3 = *(float_u *)&local_110[8] * -6.2831855f;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)local_120 = 0;
        sub_1451de6a0(v3, local_118, local_120, &local_168);
        v4 = v1->f0x0_f32;
        v5 = a1->f0x24_32;
        v6 = a1->f0x20_32;
        v7 = *(float_u *)local_118;
        v8 = *(float_u *)&local_118[4];
        v9 = local_168;
        v10 = *(uint64_u *)(a1->f0x10_64 + 8);
        v11 = v4 * as_f32((uint32_t)a3);
        v12 = *(float_u *)&local_120[4];
        v13 = v4 * as_f32((uint32_t)(a3 >> 32));
        v14 = *(float_u *)local_120;
        v15 = f32_fma(v14, v13, -(v11 * v12));
        v16 = f32_fma(v13, v12, v11 * v14);
        v17 = f32_fma(v15, (float)v5, -0.5f);
        v18 = f32_fma(v16, (float)v6, -0.5f);
        v19 = insert128(__clobbered_xmm3, as_u32(v18), 0, 32);
        *(uint128_t *)local_1e8 = insert128(__clobbered_xmm3, as_u32(v17), 0, 32);
        v20 = f32_to_i32_trunc(f32_round_floor(v17));
        v21 = f32_to_i32_trunc(f32_round_floor(v18));
        if (v10 != (uint64_t)sub_145ebe930) {
            v22 = ((fn_t)v10)((void *)a1 + 16, ((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v21, 1, (uint32_t)v5);
        } else {
            v23 = v21 % v6;
            v24 = v20 % v5;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v24 >> 31) & v5) + v24) << 32) | (uint32_t)(((v23 >> 31) & v6) + v23),   &v22);
        }
        v25 = (void *)a1->f0x10_64;
        v26 = v21 + 1;
        *(uint128_t *)local_248 = v22;
        *(uint128_t *)local_1c8 = v9;
        v27 = *(uint64_u *)(v25 + 8);
        if (v27 != (uint64_t)sub_145ebe930) {
            v28 = ((fn_t)v27)((void *)a1 + 16, ((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v26, 1);
        } else {
            v29 = a1->f0x20_32;
            v30 = v26 % v29;
            v31 = a1->f0x24_32;
            v32 = v20 % v31;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v32 >> 31) & v31) + v32) << 32) | (uint32_t)(((v30 >> 31) & v29) + v30), (uint8_t)v29,   &v28);
        }
        v33 = (void *)a1->f0x10_64;
        v34 = v8 * v11;
        v35 = v11 * v7;
        v36 = v20 + 1;
        *(uint64_u *)local_1d8 = (uint32_t)v20;
        local_22c = v28;
        v37 = *(uint64_u *)(v33 + 8);
        if (v37 != (uint64_t)sub_145ebe930) {
            v38 = ((fn_t)v37)((void *)a1 + 16, ((uint64_t)(uint32_t)v36 << 32) | (uint32_t)v21, 1);
        } else {
            v39 = a1->f0x20_32;
            v40 = v21 % v39;
            v41 = a1->f0x24_32;
            v42 = v36 % v41;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v42 >> 31) & v41) + v42) << 32) | (uint32_t)(((v40 >> 31) & v39) + v40), (uint8_t)v39,   &v38);
        }
        v43 = (void *)a1->f0x10_64;
        v44 = f32_fma(v13, v7, -v34);
        v45 = f32_fma(v13, v8, v35);
        local_198 = v38;
        v46 = *(uint64_u *)(v43 + 8);
        if (v46 != (uint64_t)sub_145ebe930) {
            v47 = ((fn_t)v46)((void *)a1 + 16, ((uint64_t)(uint32_t)v36 << 32) | (uint32_t)v26, 1);
        } else {
            v48 = a1->f0x20_32;
            v49 = v26 % v48;
            v50 = a1->f0x24_32;
            v51 = v36 % v50;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v51 >> 31) & v50) + v51) << 32) | (uint32_t)(((v49 >> 31) & v48) + v49), (uint8_t)v48,   &v47);
        }
        v52 = a1->f0x24_32;
        v53 = a1->f0x20_32;
        local_1b8 = v47;
        v54 = *(uint64_u *)(a1->f0x10_64 + 8);
        v55 = f32_fma(v44, (float)v52, -0.5f);
        v56 = insert128(__clobbered_xmm3, as_u32(v55), 0, 32);
        v57 = f32_fma(v45, (float)v53, -0.5f);
        *(uint128_t *)&local_164[28] = insert128(__clobbered_xmm3, as_u32(v57), 0, 32);
        v58 = f32_to_i32_trunc(f32_round_floor(v55));
        v59 = f32_to_i32_trunc(f32_round_floor(v57));
        if (v54 != (uint64_t)sub_145ebe930) {
            v60 = ((fn_t)v54)((void *)a1 + 16, ((uint64_t)(uint32_t)v58 << 32) | (uint32_t)v59, 1, (uint32_t)v52);
        } else {
            v61 = v59 % v53;
            v62 = v58 % v52;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v62 >> 31) & v52) + v62) << 32) | (uint32_t)(((v61 >> 31) & v53) + v61),   &v60);
        }
        v63 = (void *)a1->f0x10_64;
        v64 = v59 + 1;
        *(uint128_t *)local_228 = v60;
        v65 = *(uint64_u *)(v63 + 8);
        if (v65 != (uint64_t)sub_145ebe930) {
            v66 = ((fn_t)v65)((void *)a1 + 16, ((uint64_t)(uint32_t)v58 << 32) | (uint32_t)v64, 1);
        } else {
            v67 = a1->f0x20_32;
            v68 = v64 % v67;
            v69 = a1->f0x24_32;
            v70 = v58 % v69;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v70 >> 31) & v69) + v70) << 32) | (uint32_t)(((v68 >> 31) & v67) + v68), (uint8_t)v67,   &v66);
        }
        v71 = (void *)a1->f0x10_64;
        v72 = v58 + 1;
        *(uint64_u *)local_170 = (uint32_t)v58;
        local_24c = v66;
        v73 = *(uint64_u *)(v71 + 8);
        if (v73 != (uint64_t)sub_145ebe930) {
            v74 = ((fn_t)v73)((void *)a1 + 16, ((uint64_t)(uint32_t)v72 << 32) | (uint32_t)v59, 1);
        } else {
            v75 = a1->f0x20_32;
            v76 = v59 % v75;
            v77 = a1->f0x24_32;
            v78 = v72 % v77;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v78 >> 31) & v77) + v78) << 32) | (uint32_t)(((v76 >> 31) & v75) + v76), (uint8_t)v75,   &v74);
        }
        v79 = (void *)a1->f0x10_64;
        local_188 = v74;
        v80 = *(uint64_u *)(v79 + 8);
        if (v80 != (uint64_t)sub_145ebe930) {
            v81 = ((fn_t)v80)((void *)a1 + 16, ((uint64_t)(uint32_t)v72 << 32) | (uint32_t)v64, 1);
        } else {
            v82 = a1->f0x20_32;
            v83 = v64 % v82;
            v84 = a1->f0x24_32;
            v85 = v72 % v84;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v85 >> 31) & v84) + v85) << 32) | (uint32_t)(((v83 >> 31) & v82) + v83), (uint8_t)v82,   &v81);
        }
        v86 = a1->f0x84_32;
        local_1a8 = v81;
        v87 = a1->f0x80_32;
        v88 = *(uint64_u *)(a1->f0x70_64 + 8);
        v89 = f32_fma(v15, (float)v86, -0.5f);
        *(uint128_t *)&local_164[12] = insert128(__clobbered_xmm2, as_u32(v89), 0, 32);
        v90 = f32_to_i32_trunc(f32_round_floor(v89));
        v91 = f32_fma(v16, (float)v87, -0.5f);
        v92 = insert128(__clobbered_xmm2, as_u32(v91), 0, 32);
        v93 = f32_to_i32_trunc(f32_round_floor(v91));
        if (v88 != (uint64_t)sub_145ebe930) {
            v94 = ((fn_t)v88)((void *)a1 + 112, ((uint64_t)(uint32_t)v90 << 32) | (uint32_t)v93, 1, (uint32_t)v86);
        } else {
            v95 = v93 % v87;
            v96 = v90 % v86;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v96 >> 31) & v86) + v96) << 32) | (uint32_t)(((v95 >> 31) & v87) + v95),   &v94);
        }
        v97 = (void *)a1->f0x70_64;
        *(uint64_u *)local_178 = (uint32_t)v59;
        v98 = insert128((uint128_t)(uint32_t)v21, (uint32_t)v93, 32, 32);
        v99 = v93 + 1;
        *(uint128_t *)&local_164[44] = v56;
        v100 = *(uint64_u *)(v97 + 8);
        if (v100 != (uint64_t)sub_145ebe930) {
            v101 = ((fn_t)v100)((void *)a1 + 112, ((uint64_t)(uint32_t)v90 << 32) | (uint32_t)v99, 1);
        } else {
            v102 = a1->f0x80_32;
            v103 = v99 % v102;
            v104 = a1->f0x84_32;
            v105 = v90 % v104;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v105 >> 31) & v104) + v105) << 32) | (uint32_t)(((v103 >> 31) & v102) + v103), (uint8_t)v102,   &v101);
        }
        v106 = (void *)a1->f0x70_64;
        v107 = v90 + 1;
        local_218 = (uint128_t)as_u32(v2);
        v108 = *(uint64_u *)(v106 + 8);
        if (v108 != (uint64_t)sub_145ebe930) {
            v109 = ((fn_t)v108)((void *)a1 + 112, ((uint64_t)(uint32_t)v107 << 32) | (uint32_t)v93, 1);
        } else {
            v110 = a1->f0x80_32;
            v111 = v93 % v110;
            v112 = a1->f0x84_32;
            v113 = v107 % v112;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v113 >> 31) & v112) + v113) << 32) | (uint32_t)(((v111 >> 31) & v110) + v111), (uint8_t)v110,   &v109);
        }
        v114 = *(uint128_t *)local_248;
        v115 = as_f32(local_22c);
        v116 = (void *)a1->f0x70_64;
        v117 = *(uint32_u *)local_1d8;
        *(uint128_t *)local_248 = v_fsub32x4(v_shuffle32x4(v19, v92, 0, 4, 2, 3), v_sitof32x4(v98));
        v118 = *(uint64_u *)(v116 + 8);
        v119 = (uint128_t)as_u32(v115 - as_f32((uint32_t)v114));
        if (v118 != (uint64_t)sub_145ebe930) {
            v120 = ((fn_t)v118)((void *)a1 + 112, ((uint64_t)(uint32_t)v107 << 32) | (uint32_t)v99, 1);
        } else {
            v121 = a1->f0x80_32;
            v122 = v99 % v121;
            v123 = a1->f0x84_32;
            v124 = v107 % v123;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v124 >> 31) & v123) + v124) << 32) | (uint32_t)(((v122 >> 31) & v121) + v122), (uint8_t)v121,   &v120);
        }
        v125 = a1->f0x84_32;
        v126 = a1->f0x80_32;
        v127 = insert128(v117, (uint32_t)v90, 32, 32);
        v128 = *(uint64_u *)(a1->f0x70_64 + 8);
        v129 = v_shuffle32x4(local_1b8, v120, 0, 4, 2, 3);
        v130 = v_shuffle32x4(local_198, v109, 0, 4, 2, 3);
        v131 = *(uint32_u *)local_178;
        v132 = v_fmuladd32x4(v_shuffle32x4(v119, insert128(v101, as_u32(as_f32((uint32_t)v101) - as_f32((uint32_t)v94)), 0, 32), 0, 4, 2, 3), *(uint128_u *)local_248, v_shuffle32x4(v114, v94, 0, 4, 2, 3));
        v133 = f32_fma(v44, (float)v125, -0.5f);
        v134 = insert128(__clobbered_xmm3, as_u32(v133), 0, 32);
        v135 = f32_fma(v45, (float)v126, -0.5f);
        v136 = insert128(__clobbered_xmm3, as_u32(v135), 0, 32);
        v137 = *(uint32_u *)local_170;
        v138 = f32_to_i32_trunc(f32_round_floor(v133));
        v139 = f32_to_i32_trunc(f32_round_floor(v135));
        if (v128 != (uint64_t)sub_145ebe930) {
            v140 = ((fn_t)v128)((void *)a1 + 112, ((uint64_t)(uint32_t)v138 << 32) | (uint32_t)v139, 1, (uint32_t)v125);
        } else {
            v141 = v139 % v126;
            v142 = v138 % v125;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v142 >> 31) & v125) + v142) << 32) | (uint32_t)(((v141 >> 31) & v126) + v141),   &v140);
        }
        *(uint128_t *)local_1d8 = v140;
        v143 = insert128(v137, (uint32_t)v138, 32, 32);
        v144 = insert128(v131, (uint32_t)v139, 32, 32);
        v145 = v139 + 1;
        v146 = *(uint64_u *)(a1->f0x70_64 + 8);
        v147 = v_shuffle32x4(*(uint128_t *)local_1e8, *(uint128_t *)&local_164[12], 0, 4, 2, 3);
        if (v146 != (uint64_t)sub_145ebe930) {
            v148 = ((fn_t)v146)((void *)a1 + 112, ((uint64_t)(uint32_t)v138 << 32) | (uint32_t)v145, 1);
        } else {
            v149 = a1->f0x80_32;
            v150 = v145 % v149;
            v151 = a1->f0x84_32;
            v152 = v138 % v151;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v152 >> 31) & v151) + v152) << 32) | (uint32_t)(((v150 >> 31) & v149) + v150), (uint8_t)v149,   &v148);
        }
        v153 = *(uint128_t *)local_248;
        v154 = *(uint128_t *)&local_164[44];
        v155 = (void *)a1->f0x70_64;
        v156 = v138 + 1;
        *(uint32_u *)local_1e8 = v148;
        v157 = *(uint64_u *)(v155 + 8);
        *(uint128_t *)local_248 = v_fmuladd32x4(v_fsub32x4(v129, v130), v153, v_fsub32x4(v130, v132));
        v158 = v_shuffle32x4(*(uint128_t *)&local_164[28], v136, 0, 4, 2, 3);
        if (v157 != (uint64_t)sub_145ebe930) {
            v159 = ((fn_t)v157)((void *)a1 + 112, ((uint64_t)(uint32_t)v156 << 32) | (uint32_t)v139, 1);
        } else {
            v160 = a1->f0x80_32;
            v161 = v139 % v160;
            v162 = a1->f0x84_32;
            v163 = v156 % v162;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v163 >> 31) & v162) + v163) << 32) | (uint32_t)(((v161 >> 31) & v160) + v161), (uint8_t)v160,   &v159);
        }
        v164 = v_fmuladd32x4(v_fsub32x4(v147, v_sitof32x4(v127)), *(uint128_u *)local_248, v132);
        v165 = local_218;
        v166 = v_fsub32x4(v158, v_sitof32x4(v144));
        v167 = (uint128_t)as_u32(as_f32(local_24c) - *(float_u *)local_228);
        v168 = *(uint64_u *)(a1->f0x70_64 + 8);
        if (v168 != (uint64_t)sub_145ebe930) {
            v169 = ((fn_t)v168)((void *)a1 + 112, ((uint64_t)(uint32_t)v156 << 32) | (uint32_t)v145, 1);
        } else {
            v170 = a1->f0x80_32;
            v171 = v145 % v170;
            v172 = a1->f0x84_32;
            v173 = v156 % v172;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v173 >> 31) & v172) + v173) << 32) | (uint32_t)(((v171 >> 31) & v170) + v171), (uint8_t)v170,   &v169);
        }
        v174 = *(uint128_t *)local_1d8;
        a3 = *(uint64_u *)local_208;
        v175 = v_shuffle32x4(local_188, v159, 0, 4, 2, 3);
        v176 = v_fmuladd32x4(v166, v_shuffle32x4(v167, (uint128_t)as_u32(*(float_u *)local_1e8 - as_f32((uint32_t)v174)), 0, 4, 2, 3), v_shuffle32x4(*(uint128_t *)local_228, v174, 0, 4, 2, 3));
        v177 = *(uint32_u *)local_1c8;
        v178 = v_fmuladd32x4(v_fmuladd32x4(v166, v_fsub32x4(v_shuffle32x4(local_1a8, v169, 0, 4, 2, 3), v175), v_fsub32x4(v175, v176)), v_fsub32x4(v_shuffle32x4(v154, v134, 0, 4, 2, 3), v_sitof32x4(v143)), v176);
        v179 = v165;
        v180 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v164, v178), v_shuffle32x4(v177, v177, 0, 0, 0, 0), v178), v_shuffle32x4(v179, v179, 0, 0, 0, 0));
        *(uint64_u *)local_1f0 = v180;
    } else {
        v180 = 0;
    }
    v181 = *(float_u *)&local_164[4];
    v182 = a1->f0xc_32;
    if (v181 != 0.0f && v182 != 0) {
        v183 = a1->f0xa4_32;
        v184 = a1->f0xa0_32;
        v185 = *(float_u *)(a1->f0xd0_64 + 4);
        v186 = *(uint64_u *)(a1->f0x90_64 + 8);
        v187 = v185 * as_f32((uint32_t)(a3 >> 32));
        v188 = v185 * as_f32((uint32_t)a3);
        v189 = f32_fma(v187, (float)v183, -0.5f);
        v190 = insert128(__clobbered_xmm5, as_u32(v189), 0, 32);
        v191 = f32_fma(v188, (float)v184, -0.5f);
        v192 = insert128(__clobbered_xmm5, as_u32(v191), 0, 32);
        v193 = f32_to_i32_trunc(f32_round_floor(v189));
        v194 = f32_to_i32_trunc(f32_round_floor(v191));
        if (v186 != (uint64_t)sub_145ebe930) {
            v195 = ((fn_t)v186)((void *)a1 + 144, ((uint64_t)(uint32_t)v193 << 32) | (uint32_t)v194, 1, (uint32_t)v183);
        } else {
            v196 = v194 % v184;
            v197 = v193 % v183;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v197 >> 31) & v183) + v197) << 32) | (uint32_t)(((v196 >> 31) & v184) + v196),   &v195);
        }
        v198 = v194 + 1;
        v199 = *(uint64_u *)(a1->f0x90_64 + 8);
        if (v199 != (uint64_t)sub_145ebe930) {
            v200 = ((fn_t)v199)((void *)a1 + 144, ((uint64_t)(uint32_t)v193 << 32) | (uint32_t)v198, 1);
        } else {
            v201 = a1->f0xa0_32;
            v202 = v198 % v201;
            v203 = a1->f0xa4_32;
            v204 = v193 % v203;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v204 >> 31) & v203) + v204) << 32) | (uint32_t)(((v202 >> 31) & v201) + v202), (uint8_t)v201,   &v200);
        }
        v205 = v193 + 1;
        v206 = *(uint64_u *)(a1->f0x90_64 + 8);
        if (v206 != (uint64_t)sub_145ebe930) {
            v207 = ((fn_t)v206)((void *)a1 + 144, ((uint64_t)(uint32_t)v205 << 32) | (uint32_t)v194, 1);
        } else {
            v208 = a1->f0xa0_32;
            v209 = v194 % v208;
            v210 = a1->f0xa4_32;
            v211 = v205 % v210;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v211 >> 31) & v210) + v211) << 32) | (uint32_t)(((v209 >> 31) & v208) + v209), (uint8_t)v208,   &v207);
        }
        v212 = (void *)a1->f0x90_64;
        *(uint128_t *)local_248 = v180;
        *(uint128_t *)local_228 = v195;
        local_218 = v200;
        *(uint128_t *)local_1c8 = v207;
        v213 = *(uint64_u *)(v212 + 8);
        if (v213 != (uint64_t)sub_145ebe930) {
            v214 = ((fn_t)v213)((void *)a1 + 144, ((uint64_t)(uint32_t)v205 << 32) | (uint32_t)v198, 1);
        } else {
            v215 = a1->f0xa0_32;
            v216 = v198 % v215;
            v217 = a1->f0xa4_32;
            v218 = v205 % v217;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v218 >> 31) & v217) + v218) << 32) | (uint32_t)(((v216 >> 31) & v215) + v216), (uint8_t)v215,   &v214);
        }
        v219 = a1->f0x44_32;
        v220 = a1->f0x40_32;
        v221 = *(uint64_u *)(a1->f0x30_64 + 8);
        v222 = f32_fma(v187, (float)v219, -0.5f);
        v223 = insert128(__clobbered_xmm5, as_u32(v222), 0, 32);
        v224 = f32_fma(v188, (float)v220, -0.5f);
        v225 = insert128(__clobbered_xmm5, as_u32(v224), 0, 32);
        v226 = f32_to_i32_trunc(f32_round_floor(v222));
        v227 = f32_to_i32_trunc(f32_round_floor(v224));
        if (v221 != (uint64_t)sub_145ebe930) {
            v228 = ((fn_t)v221)((void *)a1 + 48, ((uint64_t)(uint32_t)v226 << 32) | (uint32_t)v227, 1, (uint32_t)v219);
        } else {
            v229 = v227 % v220;
            v230 = v226 % v219;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v230 >> 31) & v219) + v230) << 32) | (uint32_t)(((v229 >> 31) & v220) + v229),   &v228);
        }
        v231 = insert128((uint128_t)(uint32_t)v226, (uint32_t)v193, 32, 32);
        v232 = insert128((uint128_t)(uint32_t)v227, (uint32_t)v194, 32, 32);
        v233 = v227 + 1;
        v234 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v234 != (uint64_t)sub_145ebe930) {
            v235 = ((fn_t)v234)((void *)a1 + 48, ((uint64_t)(uint32_t)v226 << 32) | (uint32_t)v233, 1);
        } else {
            v236 = a1->f0x40_32;
            v237 = v233 % v236;
            v238 = a1->f0x44_32;
            v239 = v226 % v238;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v239 >> 31) & v238) + v239) << 32) | (uint32_t)(((v237 >> 31) & v236) + v237), (uint8_t)v236,   &v235);
        }
        a3 = *(uint64_u *)local_208;
        v240 = v226 + 1;
        v241 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v241 != (uint64_t)sub_145ebe930) {
            v242 = ((fn_t)v241)((void *)a1 + 48, ((uint64_t)(uint32_t)v240 << 32) | (uint32_t)v227, 1);
        } else {
            v243 = a1->f0x40_32;
            v244 = v227 % v243;
            v245 = a1->f0x44_32;
            v246 = v240 % v245;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v246 >> 31) & v245) + v246) << 32) | (uint32_t)(((v244 >> 31) & v243) + v244), (uint8_t)v243,   &v242);
        }
        v247 = v_fsub32x4(v_shuffle32x4(v225, v192, 0, 4, 2, 3), v_sitof32x4(v232));
        v248 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v248 != (uint64_t)sub_145ebe930) {
            v249 = ((fn_t)v248)((void *)a1 + 48, ((uint64_t)(uint32_t)v240 << 32) | (uint32_t)v233, 1);
        } else {
            v250 = a1->f0x40_32;
            v251 = v233 % v250;
            v252 = a1->f0x44_32;
            v253 = v240 % v252;
            ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v253 >> 31) & v252) + v253) << 32) | (uint32_t)(((v251 >> 31) & v250) + v251), (uint8_t)v250,   &v249);
        }
        v254 = v_shuffle32x4(v228, *(uint128_t *)local_228, 0, 4, 2, 3);
        v255 = v_shuffle32x4(v242, *(uint128_t *)local_1c8, 0, 4, 2, 3);
        v256 = v_fmuladd32x4(v247, v_fsub32x4(v_shuffle32x4(v235, local_218, 0, 4, 2, 3), v254), v254);
        v180 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v247, v_fsub32x4(v_shuffle32x4(v249, v214, 0, 4, 2, 3), v255), v_fsub32x4(v255, v256)), v_fsub32x4(v_shuffle32x4(v223, v190, 0, 4, 2, 3), v_sitof32x4(v231)), v256), v_shuffle32x4((uint128_t)as_u32(v181), (uint128_t)as_u32(v181), 0, 0, 0, 0), *(uint128_t *)local_248);
        *(uint64_u *)local_1f0 = v180;
        v257 = a1->f0xc_32;
    } else {
        v257 = v182;
    }
    if (v257 < 2) {
        return;
    }
    v258 = a1->f0xc4_32;
    v259 = a1->f0xc0_32;
    v260 = *(uint32_u *)&local_164[8];
    v261 = *(float_u *)(a1->f0xd0_64 + 8);
    v262 = *(uint64_u *)(a1->f0xb0_64 + 8);
    v263 = v261 * as_f32((uint32_t)(a3 >> 32));
    v264 = v261 * as_f32((uint32_t)a3);
    v265 = f32_fma(v263, (float)v258, -0.5f);
    v266 = insert128(__clobbered_xmm5, as_u32(v265), 0, 32);
    v267 = f32_fma(v264, (float)v259, -0.5f);
    v268 = insert128(__clobbered_xmm5, as_u32(v267), 0, 32);
    v269 = f32_to_i32_trunc(f32_round_floor(v265));
    v270 = f32_to_i32_trunc(f32_round_floor(v267));
    if (v262 != (uint64_t)sub_145ebe930) {
        v271 = ((fn_t)v262)((void *)a1 + 176, ((uint64_t)(uint32_t)v269 << 32) | (uint32_t)v270, 1, (uint32_t)v258);
    } else {
        v272 = v270 % v259;
        v273 = v269 % v258;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v273 >> 31) & v258) + v273) << 32) | (uint32_t)(((v272 >> 31) & v259) + v272),   &v271);
    }
    v274 = (void *)a1->f0xb0_64;
    v275 = v270 + 1;
    *(uint128_t *)local_208 = v271;
    v276 = *(uint64_u *)(v274 + 8);
    if (v276 != (uint64_t)sub_145ebe930) {
        v277 = ((fn_t)v276)((void *)a1 + 176, ((uint64_t)(uint32_t)v269 << 32) | (uint32_t)v275, 1);
    } else {
        v278 = a1->f0xc0_32;
        v279 = v275 % v278;
        v280 = a1->f0xc4_32;
        v281 = v269 % v280;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v281 >> 31) & v280) + v281) << 32) | (uint32_t)(((v279 >> 31) & v278) + v279), (uint8_t)v278,   &v277);
    }
    v282 = (void *)a1->f0xb0_64;
    v283 = v269 + 1;
    *(uint128_t *)local_228 = v277;
    v284 = *(uint64_u *)(v282 + 8);
    if (v284 != (uint64_t)sub_145ebe930) {
        v285 = ((fn_t)v284)((void *)a1 + 176, ((uint64_t)(uint32_t)v283 << 32) | (uint32_t)v270, 1);
    } else {
        v286 = a1->f0xc0_32;
        v287 = v270 % v286;
        v288 = a1->f0xc4_32;
        v289 = v283 % v288;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v289 >> 31) & v288) + v289) << 32) | (uint32_t)(((v287 >> 31) & v286) + v287), (uint8_t)v286,   &v285);
    }
    v290 = (void *)a1->f0xb0_64;
    local_218 = v285;
    *(uint128_t *)local_248 = v260;
    v291 = *(uint64_u *)(v290 + 8);
    if (v291 != (uint64_t)sub_145ebe930) {
        v292 = ((fn_t)v291)((void *)a1 + 176, ((uint64_t)(uint32_t)v283 << 32) | (uint32_t)v275, 1);
    } else {
        v293 = a1->f0xc0_32;
        v294 = v275 % v293;
        v295 = a1->f0xc4_32;
        v296 = v283 % v295;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v296 >> 31) & v295) + v296) << 32) | (uint32_t)(((v294 >> 31) & v293) + v294), (uint8_t)v293,   &v292);
    }
    v297 = a1->f0x64_32;
    v298 = a1->f0x60_32;
    v299 = *(uint64_u *)(a1->f0x50_64 + 8);
    v300 = f32_fma(v263, (float)v297, -0.5f);
    v301 = insert128(__clobbered_xmm5, as_u32(v300), 0, 32);
    v302 = f32_fma(v264, (float)v298, -0.5f);
    v303 = insert128(__clobbered_xmm5, as_u32(v302), 0, 32);
    v304 = f32_to_i32_trunc(f32_round_floor(v300));
    v305 = f32_to_i32_trunc(f32_round_floor(v302));
    if (v299 != (uint64_t)sub_145ebe930) {
        v306 = ((fn_t)v299)((void *)a1 + 80, ((uint64_t)(uint32_t)v304 << 32) | (uint32_t)v305, 1, (uint32_t)v297);
    } else {
        v307 = v305 % v298;
        v308 = v304 % v297;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v308 >> 31) & v297) + v308) << 32) | (uint32_t)(((v307 >> 31) & v298) + v307),   &v306);
    }
    v309 = insert128((uint128_t)(uint32_t)v304, (uint32_t)v269, 32, 32);
    v310 = insert128((uint128_t)(uint32_t)v305, (uint32_t)v270, 32, 32);
    v311 = v305 + 1;
    v312 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v312 != (uint64_t)sub_145ebe930) {
        v313 = ((fn_t)v312)((void *)a1 + 80, ((uint64_t)(uint32_t)v304 << 32) | (uint32_t)v311, 1);
    } else {
        v314 = a1->f0x60_32;
        v315 = v311 % v314;
        v316 = a1->f0x64_32;
        v317 = v304 % v316;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v317 >> 31) & v316) + v317) << 32) | (uint32_t)(((v315 >> 31) & v314) + v315), (uint8_t)v314,   &v313);
    }
    v318 = v304 + 1;
    v319 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v319 != (uint64_t)sub_145ebe930) {
        v320 = ((fn_t)v319)((void *)a1 + 80, ((uint64_t)(uint32_t)v318 << 32) | (uint32_t)v305, 1);
    } else {
        v321 = a1->f0x60_32;
        v322 = v305 % v321;
        v323 = a1->f0x64_32;
        v324 = v318 % v323;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v324 >> 31) & v323) + v324) << 32) | (uint32_t)(((v322 >> 31) & v321) + v322), (uint8_t)v321,   &v320);
    }
    v325 = v_fsub32x4(v_shuffle32x4(v303, v268, 0, 4, 2, 3), v_sitof32x4(v310));
    v326 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v326 != (uint64_t)sub_145ebe930) {
        v327 = ((fn_t)v326)((void *)a1 + 80, ((uint64_t)(uint32_t)v318 << 32) | (uint32_t)v311, 1);
    } else {
        v328 = a1->f0x60_32;
        v329 = v311 % v328;
        v330 = a1->f0x64_32;
        v331 = v318 % v330;
        ((uint64_t (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v331 >> 31) & v330) + v331) << 32) | (uint32_t)(((v329 >> 31) & v328) + v329), (uint8_t)v328,   &v327);
    }
    v332 = v_shuffle32x4(v306, *(uint128_t *)local_208, 0, 4, 2, 3);
    v333 = v_shuffle32x4(v320, local_218, 0, 4, 2, 3);
    v334 = v_fmuladd32x4(v325, v_fsub32x4(v_shuffle32x4(v313, *(uint128_t *)local_228, 0, 4, 2, 3), v332), v332);
    v335 = *(uint32_u *)local_248;
    *(uint64_u *)local_1f0 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v325, v_fsub32x4(v_shuffle32x4(v327, v292, 0, 4, 2, 3), v333), v_fsub32x4(v333, v334)), v_fsub32x4(v_shuffle32x4(v301, v266, 0, 4, 2, 3), v_sitof32x4(v309)), v334), v_shuffle32x4(v335, v335, 0, 0, 0, 0), v180);
    return;
}

uint64_t sub_1451de620(struct s_1451de620_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a3 >> 32;
    v2 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461ecef0__vf2), 0)) {
        v3 = ((fn_t)v2)(a1, (uint32_t)a3, v1, 0, 0);
    } else {
        v4 = (void *)a1->f0x8_64;
        v3 = VCALL(v4, 6)(v4, 0, a1->f0x14_32, (uint32_t)a3, (uint32_t)(a3 >> 32), a1->f0x1c_32, 0, 0);
    }
    return v3;
}

void sub_1451de6a0(float a1, struct s_1451de6a0_1 *a2, struct s_1451de6a0_2 *a3, void *a4)
{
    float v1, v3, v4, v5;
    uint128_t v2;

    v1 = f32_fma(f32_round_trunc(f32_fma(a1, 1.2732395f, 8.0f)), 0.7853982f, -6.2831855f);
    *(float_u *)a4 = f32_max_x86(f32_min_x86(f32_fma(f32_max_x86(f32_min_x86((a1 - v1) * 1.2732395f, 1.0f), 0.0f), 5.0f, -2.0f), 1.0f), 0.0f);
    v2 = sinf(v1);
    v3 = as_f32((uint32_t)as_u128(cosf(v1)));
    a2->f0x0_f32 = v3;
    a2->f0x4_32 = v2;
    v4 = as_f32((uint32_t)v2) * 0.70710677f;
    v5 = v3 * 0.70710677f;
    a3->f0x4_f32 = v4 + v5;
    a3->f0x0_f32 = v5 - v4;
    return;
}

void sub_1451de780(struct s_1451de780_0 *a1, struct s_1451de780_1 *a2, struct s_1451de780_2 *a3)
{
    float v1, v2, v3, v4, v7, v10, v11, v12, v13, v14, v15, v20, v21;
    int32_t v5;
    uint128_t v6, v8, v9, v16, v17, v18, v19, v22;
    uint64_t local_b0;

    v1 = a2->f0x10_f32;
    v2 = a2->f0x14_f32;
    v3 = a2->f0x18_f32;
    v4 = a3->f0x0_f32;
    sub_140323500(&local_b0, a2, a3->f0x4_32);
    v5 = a2->f0x38_32;
    v6 = local_b0;
    v7 = a2->f0x28_f32;
    v8 = cosf(v5);
    v9 = sinf(v5);
    v10 = a3->f0x18_f32;
    v11 = a3->f0x14_f32;
    v12 = a3->f0x1c_f32;
    v13 = f32_max_x86(f32_min_x86(f32_fma(v7, 1.0f - f32_max_x86(f32_min_x86(f32_fma(as_f32((uint32_t)v8), a3->f0x24_f32, -(as_f32((uint32_t)v9) * a3->f0x20_f32)), 1.0f), 0.0f), a2->f0x2c_f32), 1.0f), a2->f0x30_f32);
    v14 = a3->f0x10_f32;
    v15 = f32_fma(a3->f0xc_f32 - v14, a2->f0x34_f32, v14);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v15 * 0.5f), (uint128_t)as_u32(v15), 0, 4, 2, 3));
    v17 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v3), 0, 4, 2, 3);
    v18 = v_fmul32x4(v6, v17);
    if (!(v3 > 0.0001f) || !(v2 > 0.0001f) || !(v1 > 0.0001f)) {
        v19 = v_fmul32x4(v_fmul32x4(v18, v16), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
        v17 = v_fmax_x86_32x4(v17, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
        v20 = f32_max_x86(v1, 0.0001f);
    } else {
        v19 = v_fmul32x4(v_fmul32x4(v18, v16), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
        v20 = v1;
    }
    v21 = f32_max_x86(v12 + v10 - v11, 0.0f);
    v22 = v_fdiv32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v21 - as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), (uint128_t)as_u32(v21), 0, 4, 2, 3), v19), 0), v17);
    a1->f0x0_64 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(f32_min_x86(v21 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), v4 * v1), 0.0f) / v20), v22, 0, 4, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
    a1->f0x8_f32 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)), 1.0f), 0.0f);
    return;
}

void sub_1451de9b0(struct s_1451de9b0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v45, v46, v47, v48, v57, v60;
    float v3, v4, v6, v7, v37, v38, v39, v40, v49, v50, v51, v53, v54, v55, v56, v58, v59, v61, v62, v68,
        v69, v72, v73, v77, v78, v79, v80, v81, v82;
    uint64_t v5, v16, v23, v29, v42, v43, v66, v67, v75;
    uint128_t v10, v17, v24, v30, v44, v63, v70, v71, v74, v76;
    uint32_t v41, v64, v65;
    struct s_1451de9b0_37 *v52;
    uint8_t local_108[32];
    uint8_t local_e8[16];

    v1 = *(uint32_u *)&g_147ed03dc;
    v2 = *(uint32_u *)&g_147ed03d8;
    v3 = f32_fma(as_f32((uint32_t)(a2 >> 32)), *(float_u *)&g_14a91d750, *(float_u *)&g_14a91d758);
    v4 = f32_fma(as_f32((uint32_t)a2), *(float_u *)&g_14a91d74c, *(float_u *)&g_14a91d754);
    v5 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    v6 = f32_fma(v3, (float)v1, -0.5f);
    v7 = f32_fma(v4, (float)v2, -0.5f);
    v8 = f32_to_i32_trunc(f32_round_floor(v6));
    v9 = f32_to_i32_trunc(f32_round_floor(v7));
    if (__builtin_expect(!!(v5 != (uint64_t)sub_145ecd690), 0)) {
        v10 = ((fn_t)v5)(&g_147ed03c8, ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v9, 0);
    } else {
        v11 = v2 - 1;
        v12 = v9 < v11 ? v9 : v11;
        v13 = v1 - 1;
        v14 = v8 < v13 ? v8 : v13;
        v10 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v14 >> 31) & v14) << 32) | (uint32_t)(~(v12 >> 31) & v12));
    }
    v15 = v9 + 1;
    v16 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (__builtin_expect(!!(v16 != (uint64_t)sub_145ecd690), 0)) {
        v17 = ((fn_t)v16)(&g_147ed03c8, ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v15, 0);
    } else {
        v18 = *(uint32_u *)&g_147ed03d8 - 1;
        v19 = v15 < v18 ? v15 : v18;
        v20 = *(uint32_u *)&g_147ed03dc - 1;
        v21 = v8 < v20 ? v8 : v20;
        v17 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v21 >> 31) & v21) << 32) | (uint32_t)(~(v19 >> 31) & v19));
    }
    v22 = v8 + 1;
    v23 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (__builtin_expect(!!(v23 != (uint64_t)sub_145ecd690), 0)) {
        v24 = ((fn_t)v23)(&g_147ed03c8, ((uint64_t)(uint32_t)v22 << 32) | (uint32_t)v9, 0);
    } else {
        v25 = *(uint32_u *)&g_147ed03d8 - 1;
        v26 = v9 < v25 ? v9 : v25;
        v27 = *(uint32_u *)&g_147ed03dc - 1;
        v28 = v22 < v27 ? v22 : v27;
        v24 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v28 >> 31) & v28) << 32) | (uint32_t)(~(v26 >> 31) & v26));
    }
    v29 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (__builtin_expect(!!(v29 != (uint64_t)sub_145ecd690), 0)) {
        v30 = ((fn_t)v29)(&g_147ed03c8, ((uint64_t)(uint32_t)v22 << 32) | (uint32_t)v15, 0);
    } else {
        v31 = *(uint32_u *)&g_147ed03d8 - 1;
        v32 = v15 < v31 ? v15 : v31;
        v33 = *(uint32_u *)&g_147ed03dc - 1;
        v34 = v22 < v33 ? v22 : v33;
        v30 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v34 >> 31) & v34) << 32) | (uint32_t)(~(v32 >> 31) & v32));
    }
    v35 = *(uint32_u *)&g_147ed03fc;
    v36 = *(uint32_u *)&g_147ed03f8;
    v37 = v3 * (float)v35;
    v38 = -0.5f + v37;
    v39 = v4 * (float)v36;
    v40 = -0.5f + v39;
    if (__builtin_expect(!!(0.0f > v38 || 0.0f > v40), 0)) {
        v41 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + v40);
        v42 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)!(v38 < 0.0f), 0, 32), 0x3f000000, 0xbf000000)) + v38);
    } else {
        v41 = f32_to_i32_trunc(v39);
        v42 = f32_to_i32_trunc(v37);
    }
    v43 = *(uint64_u *)(*(uint64_u *)&g_147ed03e8 + 8);
    if (__builtin_expect(!!(v43 != (uint64_t)sub_145ecd690), 0)) {
        v44 = ((fn_t)v43)(&g_147ed03e8, (v42 << 32) | v41, 0, v43);
    } else {
        v45 = v36 - 1;
        v46 = (int32_t)v41 < v45 ? v41 : (uint32_t)v45;
        v47 = v35 - 1;
        v48 = (int32_t)v42 < v47 ? (uint32_t)v42 : (uint32_t)v47;
        v44 = sub_1451df030(*(uint64_u *)&g_147ed0400, *(uint64_u *)&g_147ed03f0, ((uint64_t)(uint32_t)(~(v48 >> 31) & v48) << 32) | (uint32_t)(~(v46 >> 31) & v46));
    }
    *(uint128_t *)&local_108[16] = v44;
    v49 = v7 - (float)v9;
    v50 = f32_fma(v49, as_f32((uint32_t)v17) - as_f32((uint32_t)v10), as_f32((uint32_t)v10));
    v51 = f32_fma(f32_fma(v49, as_f32((uint32_t)v30) - as_f32((uint32_t)v24), as_f32((uint32_t)v24) - v50), v6 - (float)v8, v50);
    sub_1451df0c0(&g_147eca1c8, local_e8, ((uint64_t)as_u32(v3) << 32) | as_u32(v4));
    v52 = *(ptr_u *)&g_147ecba48;
    a1->f0x14_f32 = f32_fma(v51, 1600.0f, -800.0f);
    v53 = (float)*(int32_u *)&g_147ecba58;
    a1->f0x18_32 = 0;
    v54 = f32_fma(v4, v53, -0.5f);
    v55 = f32_round_floor(v54);
    v56 = v54 - v55;
    v57 = f32_to_i32_trunc(v55);
    v58 = f32_fma(v3, (float)*(int32_u *)&g_147ecba5c, -0.5f);
    v59 = f32_round_floor(v58);
    v60 = f32_to_i32_trunc(v59);
    v61 = v58 - v59;
    ((fn_t)v52->f0x8_64)(&g_147ecba48, local_108, ((uint64_t)(uint32_t)v60 << 32) + (uint32_t)v57, 0);
    v62 = *(float_u *)&local_108[8];
    v63 = *(uint64_u *)local_108;
    v64 = v60 + 1;
    v65 = v57 + 1;
    v66 = (uint32_t)v57 + ((uint64_t)v64 << 32);
    v67 = ((uint64_t)v64 << 32) | v65;
    v68 = 0.5f - v62;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, ((uint64_t)(uint32_t)v60 << 32) | v65, 0);
    v69 = v68 + *(float_u *)&local_108[8];
    v70 = *(uint64_u *)local_108;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, v66, 0);
    v71 = *(uint64_u *)local_108;
    v72 = *(float_u *)&local_108[8];
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, v67, 0);
    v73 = 0.5f - v72 + *(float_u *)&local_108[8];
    v74 = v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0);
    v75 = *(uint64_u *)&local_e8[8];
    v76 = v_fmuladd32x4(v74, v_fsub32x4(v70, v63), v63);
    v77 = f32_round_trunc(v73);
    v78 = f32_round_trunc(v69);
    a1->f0x0_64 = v_fmuladd32x4(v_fmuladd32x4(v74, v_fsub32x4((uint128_t)*(uint64_u *)local_108, v71), v_fsub32x4(v71, v76)), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), v76);
    v79 = f32_fma(v56, v69 + -0.5f - v78 + as_f32((uint32_t)-(int32_t)(v69 < v78) & 0x3f800000), v62);
    v80 = f32_fma(v56, -0.5f + v73 - v77 + as_f32((uint32_t)-(int32_t)(v73 < v77) & 0x3f800000), v72 + 0.5f - v79);
    v81 = f32_round_trunc(v80);
    a1->f0x8_f32 = f32_fma(v61, -0.5f + v80 - v81 + as_f32((uint32_t)-(int32_t)(v80 < v81) & 0x3f800000), v79);
    v82 = *(float_u *)&local_e8[4];
    a1->f0xc_64 = v75;
    a1->f0x1c_64 = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_108[16], (uint128_t)*(uint32_u *)local_e8, 0, 4, 2, 3), 0x4000000044c80000, 0xbf800000c4480000);
    a1->f0x24_f32 = f32_fma(v82, 2.0f, -1.0f);
    return;
}

float sub_1451df030(struct s_1451df030_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a3 >> 32;
    v2 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1461ecef0__vf2), 0)) {
        v3 = ((fn_t)v2)(a1, (uint32_t)a3, v1, 0, 0);
    } else {
        v4 = (void *)a1->f0x8_64;
        v3 = VCALL(v4, 6)(v4, 0, a1->f0x14_32, (uint32_t)a3, (uint32_t)(a3 >> 32), a1->f0x1c_32, 0, 0);
    }
    return (float)(int32_t)(uint32_t)*(uint16_u *)(a2 + v3) * 1.5259022e-5f;
}

void sub_1451df0c0(struct s_1451df0c0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2, v6, v8, v9, v10, v11, v13, v103, v106, v107, v108, v110, v111, v199, v202, v204, v206,
        v207, v208, v210, v300, v301, v302, v303, v305;
    void *v3, *v18, *v19, *v45, *v75, *v102, *v116, *v117, *v143, *v173, *v215, *v216, *v242, *v272, *v310,
        *v311, *v325, *v344, *v353;
    uint64_t v4, v17, v23, v44, v46, v49, v53, v57, v61, v76, v78, v79, v90, v93, v96, v104, v105, v115,
        v121, v142, v144, v147, v151, v155, v159, v174, v176, v177, v188, v191, v194, v201, v214, v220,
        v241, v243, v246, v250, v254, v258, v273, v275, v276, v287, v290, v293, v299, v309, v324, v326,
        v329, v333, v337, v339, v345, v347, v348, v364, v367, v370, v385;
    float v5, v7;
    uint32_t v12, v14, v15, v16, v20, v21, v24, v27, v28, v36, v37, v38, v39, v41, v42, v51, v58, v59,
        v62, v65, v66, v74, v80, v81, v83, v84, v85, v87, v88, v94, v109, v112, v113, v114, v118, v119,
        v122, v125, v126, v134, v135, v136, v137, v139, v140, v149, v156, v157, v160, v163, v164, v172,
        v178, v179, v181, v182, v183, v185, v186, v192, v203, v205, v209, v211, v212, v213, v217, v218,
        v221, v224, v225, v233, v234, v235, v236, v238, v239, v248, v255, v256, v259, v262, v263, v271,
        v277, v278, v280, v281, v282, v284, v285, v291, v304, v306, v307, v308, v312, v313, v316, v317,
        v318, v319, v321, v322, v331, v338, v340, v343, v349, v350, v352, v358, v359, v361, v362, v368,
        v374, v377, v378, v386, v389, v390;
    bool v22, v25, v30, v34, v40, v48, v52, v56, v60, v63, v68, v72, v82, v86, v92, v95, v99, v120, v123,
        v128, v132, v138, v146, v150, v154, v158, v161, v166, v170, v180, v184, v190, v193, v197, v219,
        v222, v227, v231, v237, v245, v249, v253, v257, v260, v265, v269, v279, v283, v289, v292, v296,
        v314, v320, v328, v332, v336, v341, v351, v360, v366, v369, v373, v375, v380, v384, v387, v392,
        v396;
    int64_t v26, v29, v31, v32, v33, v43, v47, v54, v55, v64, v67, v69, v70, v71, v89, v91, v97, v98,
        v124, v127, v129, v130, v131, v141, v145, v152, v153, v162, v165, v167, v168, v169, v187, v189,
        v195, v196, v223, v226, v228, v229, v230, v240, v244, v251, v252, v261, v264, v266, v267, v268,
        v286, v288, v294, v295, v323, v327, v334, v335, v363, v365, v371, v372, v376, v379, v381, v382,
        v383, v388, v391, v393, v394, v395;
    struct s_1451df0c0_32 *v35, *v50;
    struct s_1451df0c0_34 *v73;
    struct s_1451df0c0_35 *v77;
    struct s_1451df0c0_33 *v100;
    uint128_t v101, v200, v298, v354, v355, v356, v357;
    struct s_1451df0c0_36 *v133, *v148;
    struct s_1451df0c0_38 *v171;
    struct s_1451df0c0_39 *v175;
    struct s_1451df0c0_37 *v198;
    struct s_1451df0c0_40 *v232, *v247;
    struct s_1451df0c0_42 *v270;
    struct s_1451df0c0_43 *v274;
    struct s_1451df0c0_41 *v297;
    struct s_1451df0c0_44 *v315, *v330;
    struct s_1451df0c0_45 *v342;
    struct s_1451df0c0_46 *v346;
    uint8_t local_118[16];
    uint8_t local_100[104];

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_100[80] = a2;
    *(ptr_u *)&local_100[48] = a1;
    v4 = *(uint64_u *)(v3 + 8);
    v5 = f32_fma(as_f32((uint32_t)a3), (float)v1, -0.5f);
    v6 = f32_to_i32_trunc(f32_round_floor(v5));
    *(uint64_u *)&local_100[72] = (uint32_t)v6;
    v7 = f32_fma(as_f32((uint32_t)(a3 >> 32)), (float)v2, -0.5f);
    v8 = f32_to_i32_trunc(f32_round_floor(v7));
    *(uint64_u *)&local_100[64] = (uint32_t)v8;
    *(uint64_u *)&local_100[24] = (uint64_t)(uint32_t)v8 << 32;
    if (__builtin_expect(!!(v4 != (uint64_t)class_14638dbe0__vf1), 0)) {
        ((fn_t)v4)(a1, local_118, *(uint64_u *)&local_100[24] | (uint32_t)v6, 0);
    } else {
        v9 = v1 - 1;
        v10 = v6 < v9 ? v6 : v9;
        v12 = ~(v10 >> 31) & v10;
        v11 = v2 - 1;
        v13 = v8 < v11 ? v8 : v11;
        v14 = ~(v13 >> 31) & v13;
        v15 = v12 >> 2;
        v16 = v14 >> 2;
        *(uint64_u *)&local_100[40] = v14;
        *(uint32_u *)&local_100[12] = v15;
        v17 = (v16 & 7) * 96 + ((uint64_t)(v15 & 7) * 776 + (uint64_t)a1);
        v18 = (void *)(v17 + 104);
        v19 = (void *)(v17 + 112);
        *(uint64_u *)&local_100[16] = v17 + 32;
        v20 = *(uint32_u *)v18;
        for (;;) {
        continue_b4:
            if (__builtin_expect(!!((v20 & 0x1ff0000) == 0), 0)) {
                v21 = atomic_cas32((uint64_t)v18, v20, v20 + 1);
                v22 = v20 == v21;
                if (v22) break;
                v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
            } else {
                v23 = v20;
                v24 = atomic_cas32((uint64_t)v18, v20, v20 + 256);
                v25 = v20 == v24;
                if (v20 != v24) {
                    v20 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = *(uint64_u *)v19;
                v27 = ((uint32_t)*(uint64_u *)v19 >> 7) & 0xffffff;
                v28 = v27;
                while (v28 != 0) {
                    if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                        pause();
                        v26 = *(uint64_u *)v19;
                    } else {
                        v29 = atomic_cas64((uint64_t)v19, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v30 = v26 == v29;
                        v31 = v30 ? v26 : v29;
                        if (__builtin_expect(!!(v26 == v31), 1)) {
                            v20 = v23;
                            goto continue_b4;
                        }
                        v26 = v31;
                    }
                    v28 = v28 - 1;
                }
                v32 = *(uint64_u *)v19;
                do {
                    *(uint64_u *)local_118 = v32;
                    for (; v32 <= 4294967295; v32 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v19, 1, local_118) != 0) {
                            v20 = v23;
                            goto continue_b4;
                        }
                    }
                    v33 = atomic_cas64((uint64_t)v19, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v34 = v32 == v33;
                    v32 = v34 ? v32 : v33;
                } while (*(uint64_u *)local_118 != (uint64_t)v32);
                v20 = v23;
            }
        }
        v35 = *(ptr_u *)&local_100[16];
        if (v35->f0x40_32 != *(uint32_u *)&local_100[12] || v35->f0x44_32 != v16) {
            *(uint64_u *)&local_100[32] = v12;
            v36 = atomic_add32((uint64_t)v18, 0xffffffff);
            v37 = v36 - 1;
            if (__builtin_expect(!!((uint8_t)v37 == 0), 1)) {
                if (__builtin_expect(!!((v37 & 0xff0000) == 0), 1)) {
                    if ((v37 & 0xff00) != 0) {
                        v38 = *(uint32_u *)v18;
                        for (;;) {
                            v39 = atomic_cas32((uint64_t)v18, v38, v38 & 0xffff00ff);
                            v40 = v38 == v39;
                            v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                            if (v38 != v39) {
                                v38 = v41;
                            } else {
                                break;
                            }
                        }
                        v42 = (v41 >> 8) & 0xff;
                        if (v42 != 0) {
                            v43 = v35->f0x50_64;
                            v44 = (uint64_t)v42 << 32;
                            *(uint64_u *)local_118 = v43;
                            v45 = (void *)v35 + 80;
                            for (;;) {
                                if (v43 < 0) {
                                    *(ptr_u *)&local_100[56] = v45;
                                    v46 = sub_1400062d0(v45, v42, local_118);
                                    v45 = *(ptr_u *)&local_100[56];
                                    v35 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v46 != 0) break;
                                    v43 = *(uint64_u *)local_118;
                                } else {
                                    v47 = atomic_cas64((uint64_t)v45, (uint64_t)v43, v43 + v44);
                                    v48 = v43 == v47;
                                    v43 = v48 ? v43 : v47;
                                    if (*(uint64_u *)local_118 == (uint64_t)v43) break;
                                    *(uint64_u *)local_118 = v43;
                                }
                            }
                        }
                    }
                } else {
                    v49 = v37;
                    v50 = v35;
                    for (;;) {
                        if (((uint32_t)v49 & 0xff0000) == 0) {
                            v35 = v50;
                            break;
                        }
                        v51 = atomic_cas32((uint64_t)v18, (uint32_t)v49, (uint32_t)(v49 - 0x10000));
                        v52 = (uint32_t)v49 == v51;
                        v53 = v52 ? (uint64_t)(uint32_t)v49 : (uint64_t)v51;
                        if ((uint32_t)v49 != v51) {
                            v49 = v53;
                        } else {
                            v54 = v35->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v54;
                                for (;;) {
                                    if (v54 > -1) {
                                        v55 = atomic_cas64((uint64_t)&v35->f0x58_64, (uint64_t)v54, (uint64_t)(v54 + 4294967296));
                                        v56 = v54 == v55;
                                        v54 = v56 ? v54 : v55;
                                        if (*(uint64_u *)local_118 == (uint64_t)v54) goto break_b41;
                                        break;
                                    }
                                    v57 = sub_1400062d0((void *)v35 + 88, 1, local_118);
                                    v50 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v57 != 0) goto break_b41;
                                    v54 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b41:
                        if (v52) {
                            v35 = v50;
                            break;
                        }
                    }
                }
            }
            v58 = v35->f0x48_32;
            for (;;) {
            continue_b52:
                if ((v58 & 0x10000ff) == 0) {
                    v59 = atomic_cas32((uint64_t)v18, v58, v58 | 0x1000000);
                    v60 = v58 == v59;
                    if (v60) break;
                    v58 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                } else {
                    v61 = v58;
                    v62 = atomic_cas32((uint64_t)v18, v58, v58 + 0x10000);
                    v63 = v58 == v62;
                    if (v58 != v62) {
                        v58 = v63 ? v61 : (uint64_t)v62;
                        continue;
                    }
                    v64 = v35->f0x58_64;
                    v65 = ((uint32_t)v35->f0x58_64 >> 7) & 0xffffff;
                    v66 = v65;
                    while (v66 != 0) {
                        if (v64 < 4294967296) {
                            pause();
                            v64 = v35->f0x58_64;
                        } else {
                            v67 = atomic_cas64((uint64_t)&v35->f0x58_64, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                            v68 = v64 == v67;
                            v69 = v68 ? v64 : v67;
                            if (v64 == v69) {
                                v58 = v61;
                                goto continue_b52;
                            }
                            v64 = v69;
                        }
                        v66 = v66 - 1;
                    }
                    v70 = v35->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v70;
                        for (; v70 <= 4294967295; v70 = *(uint64_u *)local_118) {
                            if ((uint8_t)sub_140006180((void *)v35 + 88, 1, local_118) != 0) {
                                v58 = v61;
                                goto continue_b52;
                            }
                        }
                        v71 = atomic_cas64((uint64_t)&v35->f0x58_64, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                        v72 = v70 == v71;
                        v70 = v72 ? v70 : v71;
                    } while (*(uint64_u *)local_118 != (uint64_t)v70);
                    v58 = v61;
                }
            }
            v73 = *(ptr_u *)&local_100[48];
            v74 = *(uint32_u *)&local_100[12];
            v75 = (void *)v73->f0x18_64;
            v76 = VCALL(v75, 2)(v75, v74, v16, 0, 0);
            v77 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v76 + v73->f0x8_64, v77, __noarg, __noarg);
            v78 = *(uint64_u *)&local_100[40];
            v79 = *(uint64_u *)&local_100[32];
            v77->f0x40_64 = ((uint64_t)v16 << 32) | v74;
            sub_1451e0780(local_118, v77, v79 | (v78 << 32));
            v80 = v77->f0x48_32;
            for (;;) {
                v81 = atomic_cas32((uint64_t)v18, v80, v80 & 0xfeffffff);
                v82 = v80 == v81;
                v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                if (v80 != v81) {
                    v80 = v83;
                } else {
                    break;
                }
            }
            if ((v83 & 0xff0000) == 0) {
                if ((v83 & 0xff00) != 0) {
                    v84 = *(uint32_u *)v18;
                    for (;;) {
                        v85 = atomic_cas32((uint64_t)v18, v84, v84 & 0xffff00ff);
                        v86 = v84 == v85;
                        v87 = v86 ? (uint64_t)v84 : (uint64_t)v85;
                        if (v84 != v85) {
                            v84 = v87;
                        } else {
                            break;
                        }
                    }
                    v88 = (v87 >> 8) & 0xff;
                    if (v88 != 0) {
                        v89 = *(uint64_u *)v19;
                        v90 = (uint64_t)v88 << 32;
                        *(uint64_u *)local_100 = v89;
                        for (;;) {
                            if (v89 < 0) {
                                if ((uint8_t)sub_1400062d0(v19, v88, local_100) != 0) break;
                                v89 = *(uint64_u *)local_100;
                            } else {
                                v91 = atomic_cas64((uint64_t)v19, (uint64_t)v89, v89 + v90);
                                v92 = v89 == v91;
                                v89 = v92 ? v89 : v91;
                                if (*(uint64_u *)local_100 == (uint64_t)v89) break;
                                *(uint64_u *)local_100 = v89;
                            }
                        }
                    }
                }
            } else {
                v93 = v83 & 0xfeffffff;
                do {
                    if (((uint32_t)v93 & 0xff0000) == 0) break;
                    v94 = atomic_cas32((uint64_t)v18, (uint32_t)v93, (uint32_t)(v93 - 0x10000));
                    v95 = (uint32_t)v93 == v94;
                    v96 = v95 ? (uint64_t)(uint32_t)v93 : (uint64_t)v94;
                    if ((uint32_t)v93 != v94) {
                        v93 = v96;
                    } else {
                        v97 = v35->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v97;
                            for (;;) {
                                if (v97 > -1) {
                                    v98 = atomic_cas64((uint64_t)&v35->f0x58_64, (uint64_t)v97, (uint64_t)(v97 + 4294967296));
                                    v99 = v97 == v98;
                                    v97 = v99 ? v97 : v98;
                                    if (*(uint64_u *)local_100 == (uint64_t)v97) goto break_b83;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v35 + 88, 1, local_100) != 0) goto break_b83;
                                v97 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b83:;
                } while (!v95);
            }
        } else {
            sub_1451e0780(local_118, v35, v12 | (*(uint64_u *)&local_100[40] << 32));
            sub_140323580(v18);
        }
    }
    v100 = *(ptr_u *)&local_100[48];
    v101 = *(uint128_t *)local_118;
    v102 = (void *)v100->f0x0_64;
    v103 = *(uint64_u *)&local_100[72] + 1;
    *(uint64_u *)&local_100[40] = (uint32_t)v103;
    v104 = *(uint64_u *)(v102 + 8);
    if (v104 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v104)(v100, local_118, *(uint64_u *)&local_100[24] | (uint32_t)v103, 0);
        v105 = *(uint64_u *)&local_100[64];
    } else {
        v106 = v100->f0x10_32 - 1;
        v107 = v103 < v106 ? v103 : v106;
        v108 = v100->f0x14_32 - 1;
        v109 = ~(v107 >> 31) & v107;
        v110 = *(uint64_u *)&local_100[64];
        v111 = v110 < v108 ? v110 : v108;
        v112 = v109 >> 2;
        *(uint32_u *)&local_100[12] = v112;
        v113 = ~(v111 >> 31) & v111;
        *(uint64_u *)&local_100[32] = v113;
        v114 = v113 >> 2;
        v115 = (v114 & 7) * 96 + ((uint64_t)(v112 & 7) * 776 + (uint64_t)v100);
        v116 = (void *)(v115 + 104);
        v117 = (void *)(v115 + 112);
        *(uint64_u *)&local_100[16] = v115 + 32;
        v118 = *(uint32_u *)v116;
        for (;;) {
        continue_b94:
            if (__builtin_expect(!!((v118 & 0x1ff0000) == 0), 1)) {
                v119 = atomic_cas32((uint64_t)v116, v118, v118 + 1);
                v120 = v118 == v119;
                if (v120) break;
                v118 = v120 ? (uint64_t)v118 : (uint64_t)v119;
            } else {
                v121 = v118;
                v122 = atomic_cas32((uint64_t)v116, v118, v118 + 256);
                v123 = v118 == v122;
                if (__builtin_expect(!!(v118 != v122), 1)) {
                    v118 = v123 ? v121 : (uint64_t)v122;
                    continue;
                }
                v124 = *(uint64_u *)v117;
                v125 = ((uint32_t)*(uint64_u *)v117 >> 7) & 0xffffff;
                v126 = v125;
                while (v126 != 0) {
                    if (!(v124 < 4294967296)) {
                        v127 = atomic_cas64((uint64_t)v117, (uint64_t)v124, (uint64_t)(v124 + -4294967296));
                        v128 = v124 == v127;
                        v129 = v128 ? v124 : v127;
                        if (v124 == v129) {
                            v118 = v121;
                            goto continue_b94;
                        }
                        v124 = v129;
                    } else {
                        pause();
                        v124 = *(uint64_u *)v117;
                    }
                    v126 = v126 - 1;
                }
                v130 = *(uint64_u *)v117;
                do {
                    *(uint64_u *)local_118 = v130;
                    for (; v130 <= 4294967295; v130 = *(uint64_u *)local_118) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v117, 1, local_118) != 0), 0)) {
                            v118 = v121;
                            goto continue_b94;
                        }
                    }
                    v131 = atomic_cas64((uint64_t)v117, (uint64_t)v130, (uint64_t)(v130 + -4294967296));
                    v132 = v130 == v131;
                    v130 = v132 ? v130 : v131;
                } while (*(uint64_u *)local_118 != (uint64_t)v130);
                v118 = v121;
            }
        }
        v133 = *(ptr_u *)&local_100[16];
        if (v133->f0x40_32 != *(uint32_u *)&local_100[12] || v133->f0x44_32 != v114) {
            *(uint64_u *)&local_100[24] = v109;
            v134 = atomic_add32((uint64_t)v116, 0xffffffff);
            v135 = v134 - 1;
            if (__builtin_expect(!!((uint8_t)v135 == 0), 1)) {
                if (__builtin_expect(!!((v135 & 0xff0000) == 0), 1)) {
                    if ((v135 & 0xff00) != 0) {
                        v136 = *(uint32_u *)v116;
                        for (;;) {
                            v137 = atomic_cas32((uint64_t)v116, v136, v136 & 0xffff00ff);
                            v138 = v136 == v137;
                            v139 = v138 ? (uint64_t)v136 : (uint64_t)v137;
                            if (v136 != v137) {
                                v136 = v139;
                            } else {
                                break;
                            }
                        }
                        v140 = (v139 >> 8) & 0xff;
                        if (v140 != 0) {
                            v141 = v133->f0x50_64;
                            v142 = (uint64_t)v140 << 32;
                            *(uint64_u *)local_118 = v141;
                            v143 = (void *)v133 + 80;
                            for (;;) {
                                if (v141 < 0) {
                                    *(ptr_u *)&local_100[56] = v143;
                                    v144 = sub_1400062d0(v143, v140, local_118);
                                    v143 = *(ptr_u *)&local_100[56];
                                    v133 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v144 != 0) break;
                                    v141 = *(uint64_u *)local_118;
                                } else {
                                    v145 = atomic_cas64((uint64_t)v143, (uint64_t)v141, v141 + v142);
                                    v146 = v141 == v145;
                                    v141 = v146 ? v141 : v145;
                                    if (*(uint64_u *)local_118 == (uint64_t)v141) break;
                                    *(uint64_u *)local_118 = v141;
                                }
                            }
                        }
                    }
                } else {
                    v147 = v135;
                    v148 = v133;
                    for (;;) {
                        if (((uint32_t)v147 & 0xff0000) == 0) {
                            v133 = v148;
                            break;
                        }
                        v149 = atomic_cas32((uint64_t)v116, (uint32_t)v147, (uint32_t)(v147 - 0x10000));
                        v150 = (uint32_t)v147 == v149;
                        v151 = v150 ? (uint64_t)(uint32_t)v147 : (uint64_t)v149;
                        if ((uint32_t)v147 != v149) {
                            v147 = v151;
                        } else {
                            v152 = v133->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v152;
                                for (;;) {
                                    if (v152 > -1) {
                                        v153 = atomic_cas64((uint64_t)&v133->f0x58_64, (uint64_t)v152, (uint64_t)(v152 + 4294967296));
                                        v154 = v152 == v153;
                                        v152 = v154 ? v152 : v153;
                                        if (*(uint64_u *)local_118 == (uint64_t)v152) goto break_b132;
                                        break;
                                    }
                                    v155 = sub_1400062d0((void *)v133 + 88, 1, local_118);
                                    v148 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v155 != 0) goto break_b132;
                                    v152 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b132:
                        if (v150) {
                            v133 = v148;
                            break;
                        }
                    }
                }
            }
            v156 = v133->f0x48_32;
            for (;;) {
            continue_b143:
                if (__builtin_expect(!!((v156 & 0x10000ff) == 0), 1)) {
                    v157 = atomic_cas32((uint64_t)v116, v156, v156 | 0x1000000);
                    v158 = v156 == v157;
                    if (v158) break;
                    v156 = v158 ? (uint64_t)v156 : (uint64_t)v157;
                } else {
                    v159 = v156;
                    v160 = atomic_cas32((uint64_t)v116, v156, v156 + 0x10000);
                    v161 = v156 == v160;
                    if (v156 != v160) {
                        v156 = v161 ? v159 : (uint64_t)v160;
                        continue;
                    }
                    v162 = v133->f0x58_64;
                    v163 = ((uint32_t)v133->f0x58_64 >> 7) & 0xffffff;
                    v164 = v163;
                    while (v164 != 0) {
                        if (!(v162 < 4294967296)) {
                            v165 = atomic_cas64((uint64_t)&v133->f0x58_64, (uint64_t)v162, (uint64_t)(v162 + -4294967296));
                            v166 = v162 == v165;
                            v167 = v166 ? v162 : v165;
                            if (v162 == v167) {
                                v156 = v159;
                                goto continue_b143;
                            }
                            v162 = v167;
                        } else {
                            pause();
                            v162 = v133->f0x58_64;
                        }
                        v164 = v164 - 1;
                    }
                    v168 = v133->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v168;
                        for (; v168 <= 4294967295; v168 = *(uint64_u *)local_118) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180((void *)v133 + 88, 1, local_118) != 0), 1)) {
                                v156 = v159;
                                goto continue_b143;
                            }
                        }
                        v169 = atomic_cas64((uint64_t)&v133->f0x58_64, (uint64_t)v168, (uint64_t)(v168 + -4294967296));
                        v170 = v168 == v169;
                        v168 = v170 ? v168 : v169;
                    } while (*(uint64_u *)local_118 != (uint64_t)v168);
                    v156 = v159;
                }
            }
            v171 = *(ptr_u *)&local_100[48];
            v172 = *(uint32_u *)&local_100[12];
            v173 = (void *)v171->f0x18_64;
            v174 = VCALL(v173, 2)(v173, v172, v114, 0, 0);
            v175 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v174 + v171->f0x8_64, v175, __noarg, __noarg);
            v176 = *(uint64_u *)&local_100[32];
            v177 = *(uint64_u *)&local_100[24];
            v175->f0x40_64 = ((uint64_t)v114 << 32) | v172;
            sub_1451e0780(local_118, v175, v177 | (v176 << 32));
            v178 = v175->f0x48_32;
            for (;;) {
                v179 = atomic_cas32((uint64_t)v116, v178, v178 & 0xfeffffff);
                v180 = v178 == v179;
                v181 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                if (v178 != v179) {
                    v178 = v181;
                } else {
                    break;
                }
            }
            v105 = *(uint64_u *)&local_100[64];
            if (__builtin_expect(!!((v181 & 0xff0000) == 0), 1)) {
                if ((v181 & 0xff00) != 0) {
                    v182 = *(uint32_u *)v116;
                    for (;;) {
                        v183 = atomic_cas32((uint64_t)v116, v182, v182 & 0xffff00ff);
                        v184 = v182 == v183;
                        v185 = v184 ? (uint64_t)v182 : (uint64_t)v183;
                        if (v182 != v183) {
                            v182 = v185;
                        } else {
                            break;
                        }
                    }
                    v186 = (v185 >> 8) & 0xff;
                    if (v186 != 0) {
                        v187 = *(uint64_u *)v117;
                        v188 = (uint64_t)v186 << 32;
                        *(uint64_u *)local_100 = v187;
                        for (;;) {
                            if (v187 < 0) {
                                if ((uint8_t)sub_1400062d0(v117, v186, local_100) != 0) break;
                                v187 = *(uint64_u *)local_100;
                            } else {
                                v189 = atomic_cas64((uint64_t)v117, (uint64_t)v187, v187 + v188);
                                v190 = v187 == v189;
                                v187 = v190 ? v187 : v189;
                                if (*(uint64_u *)local_100 == (uint64_t)v187) break;
                                *(uint64_u *)local_100 = v187;
                            }
                        }
                    }
                }
            } else {
                v191 = v181 & 0xfeffffff;
                do {
                    if (((uint32_t)v191 & 0xff0000) == 0) break;
                    v192 = atomic_cas32((uint64_t)v116, (uint32_t)v191, (uint32_t)(v191 - 0x10000));
                    v193 = (uint32_t)v191 == v192;
                    v194 = v193 ? (uint64_t)(uint32_t)v191 : (uint64_t)v192;
                    if (__builtin_expect(!!((uint32_t)v191 != v192), 1)) {
                        v191 = v194;
                    } else {
                        v195 = v133->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v195;
                            for (;;) {
                                if (v195 > -1) {
                                    v196 = atomic_cas64((uint64_t)&v133->f0x58_64, (uint64_t)v195, (uint64_t)(v195 + 4294967296));
                                    v197 = v195 == v196;
                                    v195 = v197 ? v195 : v196;
                                    if (*(uint64_u *)local_100 == (uint64_t)v195) goto break_b174;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v133 + 88, 1, local_100) != 0) goto break_b174;
                                v195 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b174:;
                } while (!v193);
            }
        } else {
            sub_1451e0780(local_118, v133, v109 | (*(uint64_u *)&local_100[32] << 32));
            sub_140323580(v116);
            v105 = *(uint64_u *)&local_100[64];
        }
    }
    v198 = *(ptr_u *)&local_100[48];
    v199 = v105 + 1;
    v200 = *(uint128_t *)local_118;
    *(uint64_u *)&local_100[88] = (uint64_t)(uint32_t)v199 << 32;
    v201 = *(uint64_u *)(v198->f0x0_64 + 8);
    if (v201 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v201)(v198, local_118, *(uint64_u *)&local_100[88] | *(uint64_u *)&local_100[72], 0);
        v202 = v199;
    } else {
        v203 = v198->f0x10_32;
        v204 = *(uint64_u *)&local_100[72];
        v205 = v198->f0x14_32;
        *(uint64_u *)&local_100[32] = (uint32_t)v199;
        v206 = v203 - 1;
        v207 = v204 < v206 ? v204 : v206;
        v208 = v205 - 1;
        v209 = ~(v207 >> 31) & v207;
        v210 = v199 < v208 ? v199 : v208;
        v211 = v209 >> 2;
        *(uint32_u *)&local_100[12] = v211;
        v212 = ~(v210 >> 31) & v210;
        *(uint64_u *)&local_100[24] = v212;
        v213 = v212 >> 2;
        v214 = (v213 & 7) * 96 + ((uint64_t)(v211 & 7) * 776 + (uint64_t)v198);
        v215 = (void *)(v214 + 104);
        v216 = (void *)(v214 + 112);
        *(uint64_u *)&local_100[16] = v214 + 32;
        v217 = *(uint32_u *)v215;
        for (;;) {
        continue_b185:
            if ((v217 & 0x1ff0000) == 0) {
                v218 = atomic_cas32((uint64_t)v215, v217, v217 + 1);
                v219 = v217 == v218;
                if (v219) break;
                v217 = v219 ? (uint64_t)v217 : (uint64_t)v218;
            } else {
                v220 = v217;
                v221 = atomic_cas32((uint64_t)v215, v217, v217 + 256);
                v222 = v217 == v221;
                if (v217 != v221) {
                    v217 = v222 ? v220 : (uint64_t)v221;
                    continue;
                }
                v223 = *(uint64_u *)v216;
                v224 = ((uint32_t)*(uint64_u *)v216 >> 7) & 0xffffff;
                v225 = v224;
                while (v225 != 0) {
                    if (!(v223 < 4294967296)) {
                        v226 = atomic_cas64((uint64_t)v216, (uint64_t)v223, (uint64_t)(v223 + -4294967296));
                        v227 = v223 == v226;
                        v228 = v227 ? v223 : v226;
                        if (v223 == v228) {
                            v217 = v220;
                            goto continue_b185;
                        }
                        v223 = v228;
                    } else {
                        pause();
                        v223 = *(uint64_u *)v216;
                    }
                    v225 = v225 - 1;
                }
                v229 = *(uint64_u *)v216;
                do {
                    *(uint64_u *)local_118 = v229;
                    for (; v229 <= 4294967295; v229 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v216, 1, local_118) != 0) {
                            v217 = v220;
                            goto continue_b185;
                        }
                    }
                    v230 = atomic_cas64((uint64_t)v216, (uint64_t)v229, (uint64_t)(v229 + -4294967296));
                    v231 = v229 == v230;
                    v229 = v231 ? v229 : v230;
                } while (*(uint64_u *)local_118 != (uint64_t)v229);
                v217 = v220;
            }
        }
        v232 = *(ptr_u *)&local_100[16];
        if (v232->f0x40_32 != *(uint32_u *)&local_100[12] || v232->f0x44_32 != v213) {
            *(uint64_u *)&local_100[56] = v209;
            v233 = atomic_add32((uint64_t)v215, 0xffffffff);
            v234 = v233 - 1;
            if (__builtin_expect(!!((uint8_t)v234 == 0), 1)) {
                if (__builtin_expect(!!((v234 & 0xff0000) == 0), 1)) {
                    if ((v234 & 0xff00) != 0) {
                        v235 = *(uint32_u *)v215;
                        for (;;) {
                            v236 = atomic_cas32((uint64_t)v215, v235, v235 & 0xffff00ff);
                            v237 = v235 == v236;
                            v238 = v237 ? (uint64_t)v235 : (uint64_t)v236;
                            if (v235 != v236) {
                                v235 = v238;
                            } else {
                                break;
                            }
                        }
                        v239 = (v238 >> 8) & 0xff;
                        if (v239 != 0) {
                            v240 = v232->f0x50_64;
                            v241 = (uint64_t)v239 << 32;
                            *(uint64_u *)local_118 = v240;
                            v242 = (void *)v232 + 80;
                            for (;;) {
                                if (v240 < 0) {
                                    *(ptr_u *)&local_100[96] = v242;
                                    v243 = sub_1400062d0(v242, v239, local_118);
                                    v242 = *(ptr_u *)&local_100[96];
                                    v232 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v243 != 0) break;
                                    v240 = *(uint64_u *)local_118;
                                } else {
                                    v244 = atomic_cas64((uint64_t)v242, (uint64_t)v240, v240 + v241);
                                    v245 = v240 == v244;
                                    v240 = v245 ? v240 : v244;
                                    if (*(uint64_u *)local_118 == (uint64_t)v240) break;
                                    *(uint64_u *)local_118 = v240;
                                }
                            }
                        }
                    }
                } else {
                    v246 = v234;
                    v247 = v232;
                    for (;;) {
                        if (((uint32_t)v246 & 0xff0000) == 0) {
                            v232 = v247;
                            break;
                        }
                        v248 = atomic_cas32((uint64_t)v215, (uint32_t)v246, (uint32_t)(v246 - 0x10000));
                        v249 = (uint32_t)v246 == v248;
                        v250 = v249 ? (uint64_t)(uint32_t)v246 : (uint64_t)v248;
                        if ((uint32_t)v246 != v248) {
                            v246 = v250;
                        } else {
                            v251 = v232->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v251;
                                for (;;) {
                                    if (v251 > -1) {
                                        v252 = atomic_cas64((uint64_t)&v232->f0x58_64, (uint64_t)v251, (uint64_t)(v251 + 4294967296));
                                        v253 = v251 == v252;
                                        v251 = v253 ? v251 : v252;
                                        if (*(uint64_u *)local_118 == (uint64_t)v251) goto break_b222;
                                        break;
                                    }
                                    v254 = sub_1400062d0((void *)v232 + 88, 1, local_118);
                                    v247 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v254 != 0) goto break_b222;
                                    v251 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b222:
                        if (v249) {
                            v232 = v247;
                            break;
                        }
                    }
                }
            }
            v255 = v232->f0x48_32;
            for (;;) {
            continue_b233:
                if (__builtin_expect(!!((v255 & 0x10000ff) == 0), 1)) {
                    v256 = atomic_cas32((uint64_t)v215, v255, v255 | 0x1000000);
                    v257 = v255 == v256;
                    if (v257) break;
                    v255 = v257 ? (uint64_t)v255 : (uint64_t)v256;
                } else {
                    v258 = v255;
                    v259 = atomic_cas32((uint64_t)v215, v255, v255 + 0x10000);
                    v260 = v255 == v259;
                    if (v255 != v259) {
                        v255 = v260 ? v258 : (uint64_t)v259;
                        continue;
                    }
                    v261 = v232->f0x58_64;
                    v262 = ((uint32_t)v232->f0x58_64 >> 7) & 0xffffff;
                    v263 = v262;
                    while (v263 != 0) {
                        if (!(v261 < 4294967296)) {
                            v264 = atomic_cas64((uint64_t)&v232->f0x58_64, (uint64_t)v261, (uint64_t)(v261 + -4294967296));
                            v265 = v261 == v264;
                            v266 = v265 ? v261 : v264;
                            if (v261 == v266) {
                                v255 = v258;
                                goto continue_b233;
                            }
                            v261 = v266;
                        } else {
                            pause();
                            v261 = v232->f0x58_64;
                        }
                        v263 = v263 - 1;
                    }
                    v267 = v232->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v267;
                        for (; v267 <= 4294967295; v267 = *(uint64_u *)local_118) {
                            if ((uint8_t)sub_140006180((void *)v232 + 88, 1, local_118) != 0) {
                                v255 = v258;
                                goto continue_b233;
                            }
                        }
                        v268 = atomic_cas64((uint64_t)&v232->f0x58_64, (uint64_t)v267, (uint64_t)(v267 + -4294967296));
                        v269 = v267 == v268;
                        v267 = v269 ? v267 : v268;
                    } while (*(uint64_u *)local_118 != (uint64_t)v267);
                    v255 = v258;
                }
            }
            v270 = *(ptr_u *)&local_100[48];
            v271 = *(uint32_u *)&local_100[12];
            v272 = (void *)v270->f0x18_64;
            v273 = VCALL(v272, 2)(v272, v271, v213, 0, 0);
            v274 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v273 + v270->f0x8_64, v274, __noarg, __noarg);
            v275 = *(uint64_u *)&local_100[24];
            v276 = *(uint64_u *)&local_100[56];
            v274->f0x40_64 = ((uint64_t)v213 << 32) | v271;
            sub_1451e0780(local_118, v274, v276 | (v275 << 32));
            v277 = v274->f0x48_32;
            for (;;) {
                v278 = atomic_cas32((uint64_t)v215, v277, v277 & 0xfeffffff);
                v279 = v277 == v278;
                v280 = v279 ? (uint64_t)v277 : (uint64_t)v278;
                if (v277 != v278) {
                    v277 = v280;
                } else {
                    break;
                }
            }
            v202 = *(uint64_u *)&local_100[32];
            if (__builtin_expect(!!((v280 & 0xff0000) == 0), 1)) {
                if ((v280 & 0xff00) != 0) {
                    v281 = *(uint32_u *)v215;
                    for (;;) {
                        v282 = atomic_cas32((uint64_t)v215, v281, v281 & 0xffff00ff);
                        v283 = v281 == v282;
                        v284 = v283 ? (uint64_t)v281 : (uint64_t)v282;
                        if (v281 != v282) {
                            v281 = v284;
                        } else {
                            break;
                        }
                    }
                    v285 = (v284 >> 8) & 0xff;
                    if (v285 != 0) {
                        v286 = *(uint64_u *)v216;
                        v287 = (uint64_t)v285 << 32;
                        *(uint64_u *)local_100 = v286;
                        for (;;) {
                            if (v286 < 0) {
                                if ((uint8_t)sub_1400062d0(v216, v285, local_100) != 0) break;
                                v286 = *(uint64_u *)local_100;
                            } else {
                                v288 = atomic_cas64((uint64_t)v216, (uint64_t)v286, v286 + v287);
                                v289 = v286 == v288;
                                v286 = v289 ? v286 : v288;
                                if (*(uint64_u *)local_100 == (uint64_t)v286) break;
                                *(uint64_u *)local_100 = v286;
                            }
                        }
                    }
                }
            } else {
                v290 = v280 & 0xfeffffff;
                do {
                    if (((uint32_t)v290 & 0xff0000) == 0) break;
                    v291 = atomic_cas32((uint64_t)v215, (uint32_t)v290, (uint32_t)(v290 - 0x10000));
                    v292 = (uint32_t)v290 == v291;
                    v293 = v292 ? (uint64_t)(uint32_t)v290 : (uint64_t)v291;
                    if ((uint32_t)v290 != v291) {
                        v290 = v293;
                    } else {
                        v294 = v232->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v294;
                            for (;;) {
                                if (v294 > -1) {
                                    v295 = atomic_cas64((uint64_t)&v232->f0x58_64, (uint64_t)v294, (uint64_t)(v294 + 4294967296));
                                    v296 = v294 == v295;
                                    v294 = v296 ? v294 : v295;
                                    if (*(uint64_u *)local_100 == (uint64_t)v294) goto break_b264;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v232 + 88, 1, local_100) != 0) goto break_b264;
                                v294 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b264:;
                } while (!v292);
            }
        } else {
            sub_1451e0780(local_118, v232, v209 | (*(uint64_u *)&local_100[24] << 32));
            sub_140323580(v215);
            v202 = *(uint64_u *)&local_100[32];
        }
    }
    v297 = *(ptr_u *)&local_100[48];
    v298 = *(uint128_t *)local_118;
    v299 = *(uint64_u *)(v297->f0x0_64 + 8);
    if (v299 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v299)(v297, local_118, *(uint64_u *)&local_100[88] | *(uint64_u *)&local_100[40], 0);
    } else {
        v300 = v297->f0x10_32 - 1;
        v301 = *(uint64_u *)&local_100[40];
        v302 = v301 < v300 ? v301 : v300;
        v303 = v297->f0x14_32 - 1;
        v304 = ~(v302 >> 31) & v302;
        v305 = v202 < v303 ? v202 : v303;
        *(uint32_u *)&local_100[40] = v304;
        v306 = v304 >> 2;
        *(uint32_u *)&local_100[12] = v306;
        v307 = ~(v305 >> 31) & v305;
        v308 = v307 >> 2;
        v309 = (v308 & 7) * 96 + ((uint64_t)(v306 & 7) * 776 + (uint64_t)v297);
        v310 = (void *)(v309 + 104);
        v311 = (void *)(v309 + 112);
        *(uint64_u *)&local_100[16] = v309 + 32;
        v312 = *(uint32_u *)v310;
        for (;;) {
        continue_b275:
            if ((v312 & 0x1ff0000) == 0) {
                v313 = atomic_cas32((uint64_t)v310, v312, v312 + 1);
                v314 = v312 == v313;
                if (!v314) {
                    v312 = v314 ? (uint64_t)v312 : (uint64_t)v313;
                    continue;
                }
                v315 = *(ptr_u *)&local_100[16];
                if (v315->f0x40_32 == *(uint32_u *)&local_100[12] && v315->f0x44_32 == v308) {
                    sub_1451e0780(local_118, v315, ((uint64_t)v307 << 32) | *(uint32_u *)&local_100[40]);
                    sub_140323580(v310);
                    break;
                }
                *(uint64_u *)&local_100[32] = v307;
                v316 = atomic_add32((uint64_t)v310, 0xffffffff);
                v317 = v316 - 1;
                if (__builtin_expect(!!((uint8_t)v317 == 0), 1)) {
                    if (__builtin_expect(!!((v317 & 0xff0000) == 0), 1)) {
                        if ((v317 & 0xff00) != 0) {
                            v318 = *(uint32_u *)v310;
                            for (;;) {
                                v319 = atomic_cas32((uint64_t)v310, v318, v318 & 0xffff00ff);
                                v320 = v318 == v319;
                                v321 = v320 ? (uint64_t)v318 : (uint64_t)v319;
                                if (v318 != v319) {
                                    v318 = v321;
                                } else {
                                    break;
                                }
                            }
                            v322 = (v321 >> 8) & 0xff;
                            if (v322 != 0) {
                                v323 = v315->f0x50_64;
                                v324 = (uint64_t)v322 << 32;
                                *(uint64_u *)local_118 = v323;
                                v325 = (void *)v315 + 80;
                                for (;;) {
                                    if (v323 < 0) {
                                        *(ptr_u *)&local_100[24] = v325;
                                        v326 = sub_1400062d0(v325, v322, local_118);
                                        v325 = *(ptr_u *)&local_100[24];
                                        v315 = *(ptr_u *)&local_100[16];
                                        if ((uint8_t)v326 != 0) break;
                                        v323 = *(uint64_u *)local_118;
                                    } else {
                                        v327 = atomic_cas64((uint64_t)v325, (uint64_t)v323, v323 + v324);
                                        v328 = v323 == v327;
                                        v323 = v328 ? v323 : v327;
                                        if (*(uint64_u *)local_118 == (uint64_t)v323) break;
                                        *(uint64_u *)local_118 = v323;
                                    }
                                }
                            }
                        }
                    } else {
                        v329 = v317;
                        v330 = v315;
                        for (;;) {
                            if (((uint32_t)v329 & 0xff0000) == 0) {
                                v315 = v330;
                                break;
                            }
                            v331 = atomic_cas32((uint64_t)v310, (uint32_t)v329, (uint32_t)(v329 - 0x10000));
                            v332 = (uint32_t)v329 == v331;
                            v333 = v332 ? (uint64_t)(uint32_t)v329 : (uint64_t)v331;
                            if ((uint32_t)v329 != v331) {
                                v329 = v333;
                            } else {
                                v334 = v315->f0x58_64;
                                for (;;) {
                                    *(uint64_u *)local_118 = v334;
                                    for (;;) {
                                        if (v334 > -1) {
                                            v335 = atomic_cas64((uint64_t)&v315->f0x58_64, (uint64_t)v334, (uint64_t)(v334 + 4294967296));
                                            v336 = v334 == v335;
                                            v334 = v336 ? v334 : v335;
                                            if (*(uint64_u *)local_118 == (uint64_t)v334) goto break_b311;
                                            break;
                                        }
                                        v337 = sub_1400062d0((void *)v315 + 88, 1, local_118);
                                        v330 = *(ptr_u *)&local_100[16];
                                        if ((uint8_t)v337 != 0) goto break_b311;
                                        v334 = *(uint64_u *)local_118;
                                    }
                                }
                            }
                        break_b311:
                            if (v332) {
                                v315 = v330;
                                break;
                            }
                        }
                    }
                }
                v338 = v315->f0x48_32;
                for (;;) {
                continue_b322:
                    v339 = v338;
                    if (__builtin_expect(!!((v338 & 0x10000ff) == 0), 1)) {
                        v340 = atomic_cas32((uint64_t)v310, v338, v338 | 0x1000000);
                        v341 = v338 == v340;
                        if (!v341) {
                            v338 = v341 ? v339 : (uint64_t)v340;
                            continue;
                        }
                        v342 = *(ptr_u *)&local_100[48];
                        v343 = *(uint32_u *)&local_100[12];
                        v344 = (void *)v342->f0x18_64;
                        v345 = VCALL(v344, 2)(v344, v343, v308, 0, 0);
                        v346 = *(ptr_u *)&local_100[16];
                        sub_1451e0810(v345 + v342->f0x8_64, v346, __noarg, __noarg);
                        v347 = *(uint64_u *)&local_100[32];
                        v348 = *(uint32_u *)&local_100[40];
                        v346->f0x40_64 = ((uint64_t)v308 << 32) | v343;
                        sub_1451e0780(local_118, v346, v348 | (v347 << 32));
                        v349 = v346->f0x48_32;
                        for (;;) {
                            v350 = atomic_cas32((uint64_t)v310, v349, v349 & 0xfeffffff);
                            v351 = v349 == v350;
                            v352 = v351 ? (uint64_t)v349 : (uint64_t)v350;
                            if (v349 != v350) {
                                v349 = v352;
                            } else {
                                break;
                            }
                        }
                        v353 = *(ptr_u *)&local_100[80];
                        if (__builtin_expect(!!((v352 & 0xff0000) == 0), 1)) {
                            if ((v352 & 0xff00) == 0) {
                                v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                return;
                            }
                            v358 = *(uint32_u *)v310;
                            for (;;) {
                                v359 = atomic_cas32((uint64_t)v310, v358, v358 & 0xffff00ff);
                                v360 = v358 == v359;
                                v361 = v360 ? (uint64_t)v358 : (uint64_t)v359;
                                if (v358 != v359) {
                                    v358 = v361;
                                } else {
                                    break;
                                }
                            }
                            v362 = (v361 >> 8) & 0xff;
                            if (v362 == 0) {
                                v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                return;
                            }
                            v363 = *(uint64_u *)v311;
                            v364 = (uint64_t)v362 << 32;
                            *(uint64_u *)local_100 = v363;
                            for (;;) {
                                if (v363 < 0) {
                                    if ((uint8_t)sub_1400062d0(v311, v362, local_100) != 0) {
                                        v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                        v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                        v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                        v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                        *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                        return;
                                    }
                                    v363 = *(uint64_u *)local_100;
                                } else {
                                    v365 = atomic_cas64((uint64_t)v311, (uint64_t)v363, v363 + v364);
                                    v366 = v363 == v365;
                                    v363 = v366 ? v363 : v365;
                                    if (*(uint64_u *)local_100 == (uint64_t)v363) {
                                        v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                        v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                        v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                        v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                        *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                        return;
                                    }
                                    *(uint64_u *)local_100 = v363;
                                }
                            }
                        }
                        v367 = v352 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v367 & 0xff0000) == 0) {
                                v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                return;
                            }
                            v368 = atomic_cas32((uint64_t)v310, (uint32_t)v367, (uint32_t)(v367 - 0x10000));
                            v369 = (uint32_t)v367 == v368;
                            v370 = v369 ? (uint64_t)(uint32_t)v367 : (uint64_t)v368;
                            if ((uint32_t)v367 != v368) {
                                v367 = v370;
                            } else {
                                v371 = v315->f0x58_64;
                                for (;;) {
                                    *(uint64_u *)local_100 = v371;
                                    for (;;) {
                                        if (v371 > -1) {
                                            v372 = atomic_cas64((uint64_t)&v315->f0x58_64, (uint64_t)v371, (uint64_t)(v371 + 4294967296));
                                            v373 = v371 == v372;
                                            v371 = v373 ? v371 : v372;
                                            if (*(uint64_u *)local_100 == (uint64_t)v371) goto break_b353;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v315 + 88, 1, local_100) != 0) goto break_b353;
                                        v371 = *(uint64_u *)local_100;
                                    }
                                }
                            }
                        break_b353:
                            if (v369) {
                                v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
                                v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
                                *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
                                return;
                            }
                        }
                    } else {
                        v374 = atomic_cas32((uint64_t)v310, v338, v338 + 0x10000);
                        v375 = v338 == v374;
                        if (__builtin_expect(!!(v338 != v374), 0)) {
                            v338 = v375 ? v339 : (uint64_t)v374;
                            continue;
                        }
                        v376 = v315->f0x58_64;
                        v377 = ((uint32_t)v315->f0x58_64 >> 7) & 0xffffff;
                        v378 = v377;
                        while (v378 != 0) {
                            if (!(v376 < 4294967296)) {
                                v379 = atomic_cas64((uint64_t)&v315->f0x58_64, (uint64_t)v376, (uint64_t)(v376 + -4294967296));
                                v380 = v376 == v379;
                                v381 = v380 ? v376 : v379;
                                if (v376 == v381) {
                                    v338 = v339;
                                    goto continue_b322;
                                }
                                v376 = v381;
                            } else {
                                pause();
                                v376 = v315->f0x58_64;
                            }
                            v378 = v378 - 1;
                        }
                        v382 = v315->f0x58_64;
                        do {
                            *(uint64_u *)local_118 = v382;
                            for (; v382 <= 4294967295; v382 = *(uint64_u *)local_118) {
                                if (__builtin_expect(!!((uint8_t)sub_140006180((void *)v315 + 88, 1, local_118) != 0), 1)) {
                                    v338 = v339;
                                    goto continue_b322;
                                }
                            }
                            v383 = atomic_cas64((uint64_t)&v315->f0x58_64, (uint64_t)v382, (uint64_t)(v382 + -4294967296));
                            v384 = v382 == v383;
                            v382 = v384 ? v382 : v383;
                        } while (*(uint64_u *)local_118 != (uint64_t)v382);
                        v338 = v339;
                    }
                }
            } else {
                v385 = v312;
                v386 = atomic_cas32((uint64_t)v310, v312, v312 + 256);
                v387 = v312 == v386;
                if (v312 != v386) {
                    v312 = v387 ? v385 : (uint64_t)v386;
                    continue;
                }
                v388 = *(uint64_u *)v311;
                v389 = ((uint32_t)*(uint64_u *)v311 >> 7) & 0xffffff;
                v390 = v389;
                while (v390 != 0) {
                    if (!(v388 < 4294967296)) {
                        v391 = atomic_cas64((uint64_t)v311, (uint64_t)v388, (uint64_t)(v388 + -4294967296));
                        v392 = v388 == v391;
                        v393 = v392 ? v388 : v391;
                        if (v388 == v393) {
                            v312 = v385;
                            goto continue_b275;
                        }
                        v388 = v393;
                    } else {
                        pause();
                        v388 = *(uint64_u *)v311;
                    }
                    v390 = v390 - 1;
                }
                v394 = *(uint64_u *)v311;
                do {
                    *(uint64_u *)local_118 = v394;
                    for (; v394 <= 4294967295; v394 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v311, 1, local_118) != 0) {
                            v312 = v385;
                            goto continue_b275;
                        }
                    }
                    v395 = atomic_cas64((uint64_t)v311, (uint64_t)v394, (uint64_t)(v394 + -4294967296));
                    v396 = v394 == v395;
                    v394 = v396 ? v394 : v395;
                } while (*(uint64_u *)local_118 != (uint64_t)v394);
                v312 = v385;
            }
        }
    }
    v353 = *(ptr_u *)&local_100[80];
    v354 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
    v355 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
    v356 = v_shuffle32x4(v355, v355, 0, 0, 0, 0);
    v357 = v_fmuladd32x4(v356, v_fsub32x4(v200, v101), v101);
    *(uint128_u *)v353 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v356, v_fsub32x4(*(uint128_t *)local_118, v298), v298), v357), v_shuffle32x4(v354, v354, 0, 0, 0, 0), v357);
    return;
}

void sub_1451e0780(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v4;
    uint32_t v3;

    v1 = insert128((uint128_t)(uint32_t)(a3 >> 32), (uint32_t)a3, 32, 32);
    v2 = v_sub32x4(v1, v_add32x4(v1, v_lshr32x4(v_ashr32x4(v1, 31), 30)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc));
    v3 = *(uint32_u *)(a2 + ((int64_t)(int32_t)((uint32_t)(v2 >> 32) + ((uint64_t)(uint32_t)v2 << 2)) << 2));
    v4 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    *(uint128_u *)a1 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v4, v3 >> 8, 32, 32), v3 >> 16, 64, 32) & u128(0xff, 0xff000000ff), v_lshr32x4(v4, 24), 0, 1, 2, 7)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_1451e0810(struct s_1451e0810_0 *a1, struct s_14027c690_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    bool v5;

    v1 = a1->f0x0_8;
    v2 = (a3 & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        sub_14027e5f0(a1, a2, v2); return;
    }
    v3 = 0xffffffff;
    for (;;) {
        v4 = v3 + 1;
        v5 = v4 > 6;
        if (v5) break;
        a4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 1);
        if (__builtin_expect(!!(((uint8_t)v2 & 2) == 0), 0)) {
            v3 = v4;
            v2 = a4;
        } else {
            break;
        }
    }
    if (v5) {
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_14514f950)(a1, a2, 152); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14027ce40)(a1, a2, 152); return;
    case 2:
        sub_14027aab0(a1, a2, 152, a4); return;
    case 3:
        ((__regs_t (*)(FD_ANYARGS))sub_145152960)(a1, a2, &g_146753f98); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_14027bb00)(a1, a2, 152); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_14027b140)(a1, a2, 152); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14027c690)(a1, a2, 152); return;
    default:
        __unreachable();
    }
}
