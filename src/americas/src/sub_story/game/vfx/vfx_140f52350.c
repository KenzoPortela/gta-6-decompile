#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f52350.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_144e8b220.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"
#include "americas/src/sub_story/game/peds/peds_1453ae970.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void sub_140f52350(struct class_146721410 *a1, struct s_140f523d0_1 *a2, struct s_140f53cb0_2 *a3)
{
    if (!(a1->f0x2bc_f32 > 0.0f)) {
        *(uint64_u *)((void *)a1 + 144) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 152) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 160) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 168) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 176) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 184) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 192) = 0x7fc000007fc00000;
        *(uint64_u *)((void *)a1 + 200) = 0x7fc000007fc00000;
        return;
    }
    if ((uint8_t)sub_145029a10(a1) == 0) {
        sub_140f53cb0(a1, a2, a3); return;
    }
    sub_140f523d0(a1, a2, a3); return;
}

void sub_140f523d0(struct class_146721410 *a1, struct s_140f523d0_1 *a2, void *a3)
{
    struct s_1400746e0_0 *v1;
    struct s_140f523d0_32 *v2;
    int64_t v3;
    uint64_t v4;
    uint16_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v88, v89, v90, v95, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394;
    float v77, v91, v92, v93, v94, v96, v97, v98, v241;
    struct s_140f523d0_33 *v87, *v242;
    uint8_t local_25c[36];
    uint8_t local_238[32];
    uint8_t local_218[144];
    uint128_t local_188;
    uint8_t local_178[80];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_144f64ac0(a2, a1->f0x452_16, local_218);
    sub_1453ae970(a1, a2, a1->f0x452_16);
    v1 = (struct s_1400746e0_0 *)a2->f0x8_64;
    v2 = (struct s_140f523d0_32 *)sub_144e8b220(a2->f0x0_64, v1, a1->f0x452_16);
    v3 = (int16_t)v2->f0x46_16;
    v4 = (v3 - (uint64_t)v2->f0x48_16) * 80;
    *(uint32_u *)local_25c = 0xffffffff;
    if ((uint8_t)sub_140019b90(v1, *(uint32_u *)((~(v3 >> 63) & (v4 + (uint64_t)v2)) + 28), local_25c) == 0) {
        *(v256_u *)((void *)a1 + 112) = *(v256_u *)local_218;
    } else {
        v5 = a1->f0x45a_16;
        *(uint32_u *)&local_25c[4] = a1->f0x2cc_32;
        sub_144f64580(a2, v5, local_178);
        if ((uint8_t)sub_145281cb0(a1->f0x482_8) == 0) {
            v6 = *(uint128_t *)local_178;
            v7 = *(uint128_t *)&local_178[16];
            *(uint128_t *)&local_25c[20] = v7;
            v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = v6;
        } else {
            v10 = *(uint128_t *)&a1->f0x90_32;
            v11 = *(uint128_t *)((void *)a1 + 160);
            v12 = *(uint128_t *)((void *)a1 + 176);
            v13 = *(uint128_t *)((void *)a1 + 192);
            v14 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
            v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
            v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
            v20 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
            v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
            v22 = v_fadd32x4(v19, v21);
            v23 = v_fsub32x4(v19, v21);
            v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
            v25 = a1->f0xb8_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
            v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
            v29 = (uint32_t)v24;
            v30 = a1->f0xa4_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = a1->f0x90_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
            v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v26) & v_fcmp_olt32x4(v33, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v31), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
            sub_144f64580(a2, a1->f0x43c_16, local_238);
            v36 = *(uint128_t *)local_238;
            v7 = *(uint128_t *)&local_178[16];
            v6 = *(uint128_t *)local_178;
            v37 = v_shuffle32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36, 0, 1, 2, 7);
            v38 = v_fsub32x4(v7, *(uint128_u *)&local_238[16]);
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v40 = v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7));
            v41 = v_fmuladd32x4(v40, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v39));
            v42 = v_fadd32x4(v41, v41);
            v43 = *(uint32_u *)&local_238[8];
            v44 = *(uint32_u *)&local_238[12];
            v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            v8 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_shuffle32x4(v8, v6, 0, 5, 2, 7);
            v47 = v_fadd32x4(v_fmuladd32x4(v45, v42, v38), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
            v48 = *(uint32_u *)local_238;
            v49 = *(uint32_u *)&local_238[4];
            v50 = v_shuffle32x4(v8, v6, 4, 1, 2, 7);
            v51 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle64x2(v6, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v46, v46, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v6, v45))))));
            v52 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v53 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
            v54 = v_fmuladd32x4(v53, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v47, v47, 2, 0, 5, 7)));
            v55 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
            v56 = v_shuffle32x4(v55, v51, 0, 5, 2, 7);
            v57 = v_fadd32x4(v54, v54);
            v58 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
            *(uint128_t *)&local_25c[20] = v_fadd32x4(v_fmuladd32x4(v58, v57, v_fadd32x4(v47, v13)), v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v52)));
            v59 = (uint32_t)v35;
            v60 = v_shuffle32x4(v55, v51, 4, 1, 2, 7);
            v9 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v51, v55, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 3, 2, 5, 4), v_fmul32x4(v58, v51))));
        }
        sub_144f64580(a2, *(uint32_u *)local_25c, local_238);
        v61 = v_shuffle32x4(v8, v6, 0, 1, 2, 7);
        v62 = *(uint128_t *)local_238;
        v63 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
        v64 = (uint32_t)v8;
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v67 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
        v68 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v69 = v_fsub32x4(*(uint128_t *)&local_238[16], v7);
        v70 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
        v71 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v68, v_shuffle32x4(v69, v69, 2, 0, 5, 7)));
        v72 = v_fadd32x4(v71, v71);
        v73 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
        v74 = v_shuffle32x4(v73, v62, 0, 5, 2, 7);
        v75 = v_shuffle32x4(v73, v62, 4, 1, 2, 7);
        *(uint128_t *)local_238 = v_fmuladd32x4(v67, v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_fmuladd32x4(v66, v_shuffle64x2(v62, v73, 1, 2), v_fmuladd32x4(v65, v_shuffle32x4(v74, v74, 3, 2, 5, 4), v_fmul32x4(v63, v62))));
        *(uint128_t *)&local_238[16] = v_fadd32x4(v_fmuladd32x4(v63, v72, v69), v_fmuladd32x4(v70, v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v68, v_shuffle32x4(v72, v72, 2, 0, 5, 7))));
        sub_144f64580(a2, a1->f0x452_16, local_128);
        v76 = *(uint128_t *)local_128;
        v77 = *(float_u *)&local_25c[4];
        v78 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = *(uint128_t *)&local_128[16];
        v80 = v_shuffle32x4(v78, v76, 0, 5, 2, 7);
        v81 = v_shuffle32x4(v78, v76, 4, 1, 2, 7);
        *(uint128_t *)local_128 = v_fmuladd32x4(v67, v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_fmuladd32x4(v66, v_shuffle64x2(v76, v78, 1, 2), v_fmuladd32x4(v65, v_shuffle32x4(v80, v80, 3, 2, 5, 4), v_fmul32x4(v63, v76))));
        v82 = *(uint128_u *)(a3 + 528);
        v83 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(a3 + 544));
        v84 = v_fmul32x4(v_shuffle32x4(v82, v82, 0, 2, 0, 0), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v85 = v_shuffle32x4(v83, v83, 0, 2, 4, 4);
        *(uint128_t *)&local_178[64] = v83;
        if (1.0f > v77) {
            v86 = v_fsub32x4(v79, v7);
            *(uint128_t *)&local_218[32] = v84;
            v87 = (struct s_140f523d0_33 *)a1->f0x310_64;
            v88 = *(uint128_t *)((void *)v87 + 528);
            v89 = v_fmuladd32x4(v70, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v68, v_shuffle32x4(v86, v86, 2, 0, 5, 7)));
            v90 = v_fadd32x4(v89, v89);
            v91 = 0.01f * a1->f0x3bc_f32;
            v92 = 0.01f * a1->f0x3ac_f32 * as_f32((uint32_t)v88);
            if (f32_lessgreater(v92, 0.0f)) {
                v93 = as_f32(as_u32(v92) & 0x7fffffff);
                v94 = f32_min_x86(v93, v87->f0x230_f32) * v92 / v93;
            } else {
                v94 = 0.0f;
            }
            v95 = v_fadd32x4(v_fmuladd32x4(v90, v63, v86), v_fmuladd32x4(v70, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v68, v_shuffle32x4(v90, v90, 2, 0, 5, 7))));
            v96 = v91 * as_f32((uint32_t)v_shuffle64x2(v88, v88, 1, 2));
            if (f32_lessgreater(v96, 0.0f)) {
                v97 = as_f32(as_u32(v96) & 0x7fffffff);
                v98 = f32_min_x86(v97, v87->f0x238_f32) * v96 / v97;
            } else {
                v98 = 0.0f;
            }
            v99 = (uint128_t)as_u32(v94 * 0.31830987f);
            v100 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            v101 = (uint128_t)as_u32(v94 * 0.5f);
            v102 = v_ftosi_rtz32x4(v_fadd32x4(v100, (v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v103 = v_sitof32x4(v102);
            v104 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v103, v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v101, v101, 0, 0, 0, 0)));
            v105 = v_fmul32x4(v104, v104);
            v106 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
            v107 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v108 = v102 & u128(0x100000001, 0x100000001);
            v109 = v_select32x4(v_eq32x4(v108, 0), v106, v107);
            v110 = v_select32x4(v_sub32x4(0, v108), v106, v107);
            v111 = v_eq32x4(v102 & u128(0x200000002, 0x200000002), 0);
            v112 = v_eq32x4(v111, v111);
            v113 = v_select32x4(v_eq32x4(v_sub32x4(v102, v112) & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000));
            v114 = v_shuffle64x2(v_select32x4(v111, v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)), v113, 1, 2);
            v115 = v_shuffle32x4(v114, v114, 5, -1, -1, 3);
            v116 = v_fneg32x4(v_shuffle32x4(v114, v114, -1, -1, 5, 3));
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v115, v_shuffle32x4(v95, v95, 2, 0, 5, 7)));
            v118 = v_fadd32x4(v117, v117);
            v119 = (uint128_t)as_u32(as_f32(as_u32(v98) ^ 0x80000000) * 0.31830987f);
            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
            v121 = (uint128_t)as_u32(v98 * 0.5f);
            v122 = v_ftosi_rtz32x4(v_fadd32x4(v120, (v120 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v123 = v_sitof32x4(v122);
            v124 = v122 & u128(0x100000001, 0x100000001);
            v125 = v_fmuladd32x4(v123, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v123), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
            v126 = v_fmul32x4(v125, v125);
            v127 = v_fmuladd32x4(v_fmul32x4(v126, v125), v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v125);
            v128 = v_fmuladd32x4(v126, v_fmuladd32x4(v126, v_fmuladd32x4(v126, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v129 = v_select32x4(v_eq32x4(v124, 0), v127, v128);
            v130 = v_select32x4(v_sub32x4(0, v124), v127, v128);
            v131 = v_select32x4(v_eq32x4(v_sub32x4(v122, v112) & u128(0x200000002, 0x200000002), 0), v130, v130 ^ u128(0x8000000080000000, 0x8000000080000000));
            v132 = v_shuffle32x4(v_select32x4(v_eq32x4(v122 & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000)), v131, 0, -1, -1, 5);
            v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
            v134 = v_fadd32x4(v_fmuladd32x4(v116, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v118, v118, 2, 0, 5, 7), v115)), v_fmuladd32x4(v118, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v95));
            v135 = v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7));
            v136 = v_fmuladd32x4(v135, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v133));
            v137 = v_fadd32x4(v136, v136);
            v138 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140);
            *(uint128_t *)&local_218[80] = v142;
            local_d8 = v_fadd32x4(v_fmuladd32x4(v137, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v134), v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v133)));
            sub_1454d82b0(&local_188, &local_d8, 1);
            v143 = *(uint128_u *)&local_178[64];
            v144 = v_shuffle32x4(v143, v143, 2, 2, 2, 2);
            v145 = rcpps(v144);
            v146 = v_fmin_x86_32x4(v_fmax_x86_32x4(local_188, *(uint128_u *)&local_218[32]), v85);
            v147 = v_shuffle32x4(v146, v146, 1, 1, 5, 5);
            *(uint128_t *)&local_218[48] = v_fcmp_olt32x4(0, v147) & v_fcmp_une32x4(v144, v144 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v145, u128(0xbf800000bf800000, 0xbf800000bf800000))), v145, v145), v147);
            local_e8 = v146;
            sub_1454d8510(&local_188, &local_e8, 1);
            v148 = v_fmul32x4(v142, local_188);
            v149 = *(uint128_t *)local_128;
            v150 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
            v151 = (uint32_t)v9;
            v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
            v153 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
            v154 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
            *(uint128_t *)&local_218[96] = v152;
            *(uint128_t *)&local_218[112] = v153;
            *(uint128_t *)&local_218[128] = v154;
            v155 = v149 ^ u128(0x8000000080000000, 0x8000000080000000);
            v156 = v_shuffle32x4(v155, v149, 0, 5, 2, 7);
            v157 = v_shuffle32x4(v155, v149, 4, 1, 2, 7);
            v158 = v_fmuladd32x4(v154, v_shuffle32x4(v157, v157, 1, 0, 7, 6), v_fmuladd32x4(v153, v_shuffle64x2(v149, v155, 1, 2), v_fmuladd32x4(v152, v_shuffle32x4(v156, v156, 3, 2, 5, 4), v_fmul32x4(v149, v150))));
            v159 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
            v160 = v_fneg32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 7));
            v161 = v_fmuladd32x4(v160, 0x3f800000, v_fmul32x4(v159, u128(0x3f800000, 0x0)));
            v162 = v_fadd32x4(v161, v161);
            v163 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v164 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v165 = v_fmuladd32x4(v164, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7), v163));
            v166 = v_fadd32x4(v165, v165);
            v167 = v_fadd32x4(v148, *(uint128_u *)&local_25c[20]);
            v168 = *(uint128_t *)&local_178[16];
            *(uint128_t *)&local_218[64] = v168;
            v169 = v_fadd32x4(v_fmuladd32x4(v150, v166, v_fsub32x4(v167, v168)), v_fmuladd32x4(v164, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 0, 5, 7), v163)));
            v170 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
            v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v173 = rsqrtps(v172);
            v174 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v172), v_fmul32x4(v169, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173)), v_fadd32x4(v_fmuladd32x4(v162, v_shuffle32x4(v158, v158, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v160, v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v159))));
            v175 = v_shuffle32x4(v174, v174, 1, 2, 4, 7);
            v176 = v_fmuladd32x4(v164, 0x3f800000, v_fmul32x4(v163, u128(0x3f800000, 0x0)));
            v177 = v_fadd32x4(v176, v176);
            v178 = v_shuffle32x4(v174, v174, 2, 0, 5, 7);
            v179 = v_fadd32x4(v_fmuladd32x4(v150, v177, 0x3f80000000000000), v_fmuladd32x4(v164, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v163, v_shuffle32x4(v177, v177, 2, 0, 5, 7))));
            v180 = v_fmuladd32x4(v_fneg32x4(v175), v_shuffle32x4(v179, v179, 2, 0, 5, 7), v_fmul32x4(v178, v_shuffle32x4(v179, v179, 1, 2, 4, 7)));
            v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = rsqrtps(v183);
            v185 = v_fmul32x4(v180, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v184, v184), v183), u128(0x3f0000003f000000, 0x3f0000003f000000)), v184, v184));
            v186 = v_fmuladd32x4(v_fneg32x4(v178), v_shuffle32x4(v185, v185, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v185, v185, 2, 0, 5, 7), v175));
            v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = rsqrtps(v189);
            v191 = v_fmul32x4(v186, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190));
            v192 = v_shuffle32x4(v174, v_shuffle32x4(v185, v191, 0, 5, 2, 3), 4, 5, 2, 3);
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 2, 0, 5, 6), v_shuffle32x4(v192, v192, 1, 2, 4, 5));
            v194 = v_fadd32x4(v193, v_shuffle32x4(v192, v192, 0, 1, 6, 4));
            v195 = v_shuffle32x4(v_shuffle32x4(v185, v191, 4, 5, 2, 3), v174, 0, 5, 2, 3);
            v196 = v_shuffle32x4(v195, v195, 1, 2, 4, 4);
            v197 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v192, v193), v194, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v198 = rsqrtps(v197);
            v199 = v_shuffle32x4(v191, v191, 1, 1, 5, 5);
            v200 = v_shuffle32x4(v_shuffle32x4(v191, v174, 4, 5, 2, 3), v185, 2, 0, 5, 4);
            v201 = (uint32_t)v185;
            v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
            v203 = v_fadd32x4(v200, v196);
            v204 = v_fsub32x4(v200, v196);
            v205 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v197, v_fmul32x4(v198, v198)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v206 = v_shuffle32x4(v203, v204, 4, 1, 2, 3);
            v207 = (uint32_t)v205;
            v208 = v_shuffle32x4(v203, v204, 0, 5, 2, 3);
            v209 = v_shuffle32x4(v174, v174, 2, 2, 6, 6);
            v210 = (uint32_t)v_fcmp_olt32x4(0, v194);
            v211 = v_select32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v205, v205, 3, 3, 7, 7), v_shuffle32x4(v204, v197, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v199, v209) & v_fcmp_olt32x4(v202, v209), v_fmul32x4(v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v203, v204, 1, 0, 6, 6), v197, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v202, v199), v_fmul32x4(v_shuffle32x4(v205, v205, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v208, v208, 1, 2), v197, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v206, v206, 0, 2, 5, 4), v197, 4, 1, 2, 3)))));
            v212 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
            v213 = v_fsub32x4(v_fmuladd32x4(v174, *(uint128_t *)&local_218[80], *(uint128_u *)&local_218[64]), *(uint128_u *)&local_25c[20]);
            v214 = v_shuffle32x4(v212, v212, 1, 2, 4, 7);
            v77 = *(float_u *)&local_25c[4];
            v215 = v_fneg32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 7));
            v216 = v_fmuladd32x4(v215, v_shuffle32x4(v213, v213, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v213, v213, 2, 0, 5, 7), v214));
            v217 = v_fadd32x4(v216, v216);
            v218 = v211 ^ u128(0x8000000080000000, 0x8000000080000000);
            v219 = v_shuffle32x4(v218, v211, 0, 5, 2, 7);
            v220 = v_shuffle32x4(v218, v211, 4, 1, 2, 7);
            v221 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v220, v220, 1, 0, 7, 6)), *(uint128_u *)&local_218[128], v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v211, v218, 1, 2), *(uint128_u *)&local_218[112], v_fmuladd32x4(v_shuffle32x4(v219, v219, 3, 2, 5, 4), *(uint128_u *)&local_218[96], v_fneg32x4(v_fmul32x4(v211, v150))))));
            v222 = *(uint128_t *)local_238;
            v223 = v_shuffle32x4(v222 ^ u128(0x8000000080000000, 0x8000000080000000), v222, 0, 1, 2, 7);
            v224 = *(uint128_t *)&local_218[48];
            v225 = v_fadd32x4(v_fmuladd32x4(v217, v150, v_fsub32x4(v213, *(uint128_u *)&local_238[16])), v_fmuladd32x4(v215, v_shuffle32x4(v217, v217, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v217, v217, 2, 0, 5, 7), v214)));
            v226 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
            v227 = v_fneg32x4(v_shuffle32x4(v223, v223, 2, 0, 5, 7));
            v228 = v_fmuladd32x4(v227, v_shuffle32x4(v225, v225, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v225, v225, 2, 0, 5, 7), v226));
            v229 = v_fadd32x4(v228, v228);
            v230 = *(uint32_u *)local_238;
            v231 = *(uint32_u *)&local_238[12];
            v232 = v_shuffle32x4(v231, v231, 0, 0, 0, 0);
            v233 = v221 ^ u128(0x8000000080000000, 0x8000000080000000);
            v234 = v_shuffle32x4(v233, v221, 0, 5, 2, 7);
            v235 = *(uint32_u *)&local_238[4];
            v236 = v_shuffle32x4(v233, v221, 4, 1, 2, 7);
            v237 = *(uint32_u *)&local_238[8];
            v84 = *(uint128_t *)&local_218[32];
            *(uint128_t *)&local_178[48] = v_fadd32x4(v_fmuladd32x4(v232, v229, v225), v_fmuladd32x4(v227, v_shuffle32x4(v229, v229, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v229, v229, 2, 0, 5, 7), v226)));
            *(uint128_t *)&local_178[32] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0)), v_shuffle32x4(v236, v236, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v235, v235, 0, 0, 0, 0), v_shuffle64x2(v221, v233, 1, 2), v_fmuladd32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_shuffle32x4(v234, v234, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v221, v232))))));
        } else {
            v224 = 0;
        }
        if (!(v77 > 0.0f)) {
            v238 = *(uint128_t *)&local_178[48];
            v239 = *(uint128_t *)&local_178[32];
            v240 = u128(0x8000000080000000, 0x8000000080000000);
            v241 = as_f32((uint32_t)v224);
        } else {
            v242 = (struct s_140f523d0_33 *)a1->f0x310_64;
            *(uint128_t *)&local_218[48] = v224;
            v243 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
            *(uint64_u *)&local_25c[4] = 0x8000000080000000;
            *(uint64_u *)&local_25c[12] = 0x8000000080000000;
            v244 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
            v245 = v_shuffle32x4(v244, v244, 1, 2, 4, 7);
            v246 = v_shuffle32x4(v244, v244, 2, 0, 5, 7);
            *(uint128_t *)&local_218[112] = v245;
            *(uint128_t *)&local_218[128] = v246;
            v247 = v_fsub32x4(*(uint128_t *)((void *)v242 + 496), *(uint128_u *)&local_25c[20]);
            v248 = v_fneg32x4(v246);
            v249 = v_fmuladd32x4(v248, v_shuffle32x4(v247, v247, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 0, 5, 7), v245));
            v250 = v_fadd32x4(v249, v249);
            v251 = v_fadd32x4(v_fmuladd32x4(v243, v250, v247), v_fmuladd32x4(v248, v_shuffle32x4(v250, v250, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 7), v245)));
            v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
            v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
            v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
            v255 = rsqrtps(v254);
            v256 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v254, v_fmul32x4(v255, v255)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255);
            local_f8 = v_fmul32x4(v256, v251);
            sub_1454d82b0(&local_188, &local_f8, 1);
            v257 = local_188;
            v258 = rcpps(v257);
            v259 = v_select32x4(v_fcmp_oeq32x4(v257, v257 ^ *(uint128_u *)&local_25c[4]), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v257, v258, u128(0xbf800000bf800000, 0xbf800000bf800000))), v258, v258), v_fmin_x86_32x4(v_fmax_x86_32x4(v257, v84), v85)));
            v260 = (uint32_t)v259;
            v261 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4(v260, v260, 0, 0, 0, 0), v_shuffle32x4(v259, v259, 1, 1, 5, 5)), v257);
            *(uint128_t *)&local_218[32] = v261;
            local_108 = v261;
            sub_1454d8510(&local_188, &local_108, 1);
            v262 = *(uint128_t *)local_128;
            v263 = (uint32_t)v9;
            v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
            v265 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
            v266 = *(uint128_t *)&local_25c[20];
            v267 = v262 ^ *(uint128_u *)&local_25c[4];
            *(uint128_t *)&local_218[80] = v265;
            *(uint128_t *)&local_218[64] = v264;
            v268 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
            v269 = *(uint128_t *)&local_178[16];
            v270 = v_shuffle32x4(v267, v262, 0, 5, 2, 7);
            v271 = v_shuffle32x4(v267, v262, 4, 1, 2, 7);
            *(uint128_t *)&local_218[96] = v268;
            v272 = v_fmuladd32x4(v268, v_shuffle32x4(v271, v271, 1, 0, 7, 6), v_fmuladd32x4(v265, v_shuffle64x2(v262, v267, 1, 2), v_fmuladd32x4(v264, v_shuffle32x4(v270, v270, 3, 2, 5, 4), v_fmul32x4(v262, v243))));
            v273 = v_shuffle32x4(v272, v272, 1, 2, 4, 7);
            v274 = v_fneg32x4(v_shuffle32x4(v272, v272, 2, 0, 5, 7));
            v275 = v_fmuladd32x4(v274, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v273));
            v276 = v_fadd32x4(v275, v275);
            v277 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v278 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v254) & v_fmul32x4(v256, v254);
            v279 = v_fmul32x4(v278, local_188);
            v280 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
            v281 = v_fmuladd32x4(v280, v_shuffle32x4(v279, v279, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v279, v279, 2, 0, 5, 7), v277));
            v282 = v_fadd32x4(v281, v281);
            v283 = v_fadd32x4(v_fmuladd32x4(v243, v282, v_fsub32x4(v_fadd32x4(v266, v279), v269)), v_fmuladd32x4(v280, v_shuffle32x4(v282, v282, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v282, v282, 2, 0, 5, 7), v277)));
            v284 = v_shuffle32x4(v_fmul32x4(v283, v283), 0, 0, 1, 2, 7);
            v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
            v286 = v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7));
            v287 = rsqrtps(v286);
            v288 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v286), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v283), v_fadd32x4(v_fmuladd32x4(v274, v_shuffle32x4(v276, v276, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v276, v276, 2, 0, 5, 7), v273)), v_fmuladd32x4(v276, v_shuffle32x4(v272, v272, 3, 3, 7, 7), 0x3f80000000000000)));
            v289 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
            v290 = v_fmuladd32x4(v280, 0x3f800000, v_fmul32x4(v277, u128(0x3f800000, 0x0)));
            v291 = v_fadd32x4(v290, v290);
            v292 = v_shuffle32x4(v288, v288, 2, 0, 5, 7);
            v293 = v_fadd32x4(v_fmuladd32x4(v243, v291, 0x3f80000000000000), v_fmuladd32x4(v280, v_shuffle32x4(v291, v291, 1, 2, 4, 7), v_fmul32x4(v277, v_shuffle32x4(v291, v291, 2, 0, 5, 7))));
            v294 = v_fmuladd32x4(v_fneg32x4(v289), v_shuffle32x4(v293, v293, 2, 0, 5, 7), v_fmul32x4(v292, v_shuffle32x4(v293, v293, 1, 2, 4, 7)));
            v295 = v_shuffle32x4(v_fmul32x4(v294, v294), 0, 0, 1, 2, 7);
            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v297 = v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7));
            v298 = rsqrtps(v297);
            v299 = v_fmul32x4(v294, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v298, v298), v297), u128(0x3f0000003f000000, 0x3f0000003f000000)), v298, v298));
            v300 = v_fmuladd32x4(v_fneg32x4(v292), v_shuffle32x4(v299, v299, 1, 2, 4, 7), v_fmul32x4(v289, v_shuffle32x4(v299, v299, 2, 0, 5, 7)));
            v301 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
            v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
            v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
            v304 = rsqrtps(v303);
            v305 = v_fmul32x4(v300, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v304, v304), v303), u128(0x3f0000003f000000, 0x3f0000003f000000)), v304, v304));
            v306 = v_shuffle32x4(v288, v_shuffle32x4(v299, v305, 0, 5, 2, 3), 4, 5, 2, 3);
            v307 = v_shuffle32x4(v_shuffle32x4(v299, v305, 4, 5, 2, 3), v288, 0, 5, 2, 3);
            v308 = v_shuffle32x4(v307, v307, 1, 2, 4, 4);
            v309 = v_fadd32x4(v_shuffle32x4(v306, v306, 2, 0, 5, 6), v_shuffle32x4(v306, v306, 1, 2, 4, 5));
            v310 = v_fadd32x4(v309, v_shuffle32x4(v306, v306, 0, 1, 6, 4));
            v311 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v306, v309), v310, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v312 = rsqrtps(v311);
            v313 = v_shuffle32x4(v_shuffle32x4(v305, v288, 4, 5, 2, 3), v299, 2, 0, 5, 4);
            v314 = v_fadd32x4(v308, v313);
            v315 = v_fsub32x4(v313, v308);
            v316 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v312, v312), v311), u128(0x3f0000003f000000, 0x3f0000003f000000)), v312, v312));
            v317 = v_shuffle32x4(v314, v315, 4, 1, 2, 3);
            v318 = (uint32_t)v316;
            v319 = v_shuffle32x4(v314, v315, 0, 5, 2, 3);
            v320 = (uint32_t)v299;
            v321 = v_shuffle32x4(v320, v320, 0, 0, 0, 0);
            v322 = v_shuffle32x4(v305, v305, 1, 1, 5, 5);
            v323 = v_shuffle32x4(v288, v288, 2, 2, 6, 6);
            v324 = *(uint128_t *)&local_218[112];
            v325 = (uint32_t)v_fcmp_olt32x4(0, v310);
            v326 = v_select32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v316, v316, 3, 3, 7, 7), v_shuffle32x4(v315, v311, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v322, v323) & v_fcmp_olt32x4(v321, v323), v_fmul32x4(v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v314, v315, 1, 0, 6, 6), v311, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v321, v322), v_fmul32x4(v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v319, v319, 1, 2), v311, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v318, v318, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v317, v317, 0, 2, 5, 4), v311, 4, 1, 2, 3)))));
            v327 = v_fsub32x4(v_fmuladd32x4(v288, v278, v269), v266);
            v240 = *(uint128_t *)&local_25c[4];
            v328 = v_fneg32x4(*(uint128_t *)&local_218[128]);
            v329 = v_fmuladd32x4(v328, v_shuffle32x4(v327, v327, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v327, v327, 2, 0, 5, 7), v324));
            v330 = v_fadd32x4(v329, v329);
            v331 = v240 ^ v326;
            v332 = v_shuffle32x4(v331, v326, 0, 5, 2, 7);
            v333 = *(uint128_u *)&local_178[64];
            v334 = v_shuffle32x4(v333, v333, 2, 2, 2, 2);
            v335 = v_shuffle32x4(v331, v326, 4, 1, 2, 7);
            v336 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v335, v335, 1, 0, 7, 6)), *(uint128_u *)&local_218[96], v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v326, v331, 1, 2), *(uint128_u *)&local_218[80], v_fmuladd32x4(v_shuffle32x4(v332, v332, 3, 2, 5, 4), *(uint128_u *)&local_218[64], v_fneg32x4(v_fmul32x4(v326, v243))))));
            v337 = *(uint128_t *)local_238;
            v338 = v240 ^ v337;
            v339 = v_shuffle32x4(v338, v337, 0, 1, 2, 7);
            v340 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v243, v330, v327), v_fmuladd32x4(v328, v_shuffle32x4(v330, v330, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v330, v330, 2, 0, 5, 7), v324))), *(uint128_u *)&local_238[16]);
            v341 = v_shuffle32x4(v339, v339, 1, 2, 4, 7);
            v342 = v_fneg32x4(v_shuffle32x4(v339, v339, 2, 0, 5, 7));
            v343 = v_fmuladd32x4(v342, v_shuffle32x4(v340, v340, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v340, v340, 2, 0, 5, 7), v341));
            v344 = v_fadd32x4(v343, v343);
            v345 = v_fmuladd32x4(v342, v_shuffle32x4(v344, v344, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v344, v344, 2, 0, 5, 7), v341));
            v346 = rcpps(v334);
            v347 = *(uint128_u *)&local_218[32];
            v348 = v_shuffle32x4(v347, v347, 1, 1, 1, 1);
            v349 = *(uint32_u *)&local_238[12];
            v350 = v_shuffle32x4(v349, v349, 0, 0, 0, 0);
            v351 = v_fcmp_olt32x4(0, v348) & v_fcmp_une32x4(v334, v240 ^ v334) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v334, v346, u128(0xbf800000bf800000, 0xbf800000bf800000))), v346, v346), v348);
            v352 = v_fmul32x4(v344, v350);
            if (1.0f > v77) {
                v353 = v240 ^ v336;
                v354 = (uint32_t)v338;
                v355 = *(uint128_t *)&local_178[32];
                v356 = v_shuffle32x4(v353, v336, 0, 5, 2, 7);
                v357 = v_shuffle32x4(v353, v336, 4, 1, 2, 7);
                v358 = v_fmuladd32x4(v_shuffle32x4(v338, v338, 2, 2, 6, 6), v_shuffle32x4(v357, v357, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_shuffle64x2(v336, v353, 1, 2), v_fmuladd32x4(v_shuffle32x4(v354, v354, 0, 0, 0, 0), v_shuffle32x4(v356, v356, 3, 2, 5, 4), v_fmul32x4(v350, v336))));
                v359 = a1->f0x2cc_32;
                v360 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v359, v359, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v361 = v_fround_rdn32x4(v360);
                v362 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v361), v_fmul32x4(v360, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v363 = v_fmul32x4(v362, v362);
                v364 = v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v365 = v_fmul32x4(v355, v358);
                v366 = *(uint128_t *)&local_178[48];
                v367 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
                v368 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v361) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v362), v364, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v364, v362)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v369 = *(uint128_t *)&local_218[48];
                v370 = v_fmuladd32x4(v368, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v367, v367, 0, 2, 4, 6), v_shuffle32x4(v367, v367, 1, 3, 5, 7)), 0), v240 ^ v358, v358), v355), v355);
                v371 = v_fmul32x4(v370, v370);
                v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                v373 = v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7));
                v374 = rsqrtps(v373);
                v238 = v_fmuladd32x4(v368, v_fadd32x4(v_fadd32x4(v_fsub32x4(v340, v366), v352), v345), v366);
                v239 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v374, v374), v373), u128(0x3f0000003f000000, 0x3f0000003f000000)), v374, v374), v370);
                v241 = as_f32((uint32_t)v_fmuladd32x4(v368, v_fsub32x4(v351, v369), v369));
            } else {
                v375 = v240 ^ v336;
                v376 = (uint32_t)v338;
                v377 = v_shuffle32x4(v375, v336, 0, 5, 2, 7);
                v378 = v_shuffle32x4(v375, v336, 4, 1, 2, 7);
                v238 = v_fadd32x4(v_fadd32x4(v352, v340), v345);
                v239 = v_fmuladd32x4(v_shuffle32x4(v338, v338, 2, 2, 6, 6), v_shuffle32x4(v378, v378, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v338, v338, 1, 1, 5, 5), v_shuffle64x2(v336, v375, 1, 2), v_fmuladd32x4(v_shuffle32x4(v376, v376, 0, 0, 0, 0), v_shuffle32x4(v377, v377, 3, 2, 5, 4), v_fmul32x4(v350, v336))));
                v241 = as_f32((uint32_t)v351);
            }
        }
        v379 = a1->f0x2bc_32;
        v380 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v381 = v_fround_rdn32x4(v380);
        v382 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v381, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v380, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
        v383 = v_fmul32x4(v382, v382);
        v384 = v_fmuladd32x4(v383, v_fmuladd32x4(v383, v_fmuladd32x4(v383, v_fmuladd32x4(v383, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v385 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v381) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v382), v384, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v384, v382)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((v_fcmp_une32x4(v385, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332)) == 0) {
                v386 = *(uint128_t *)((void *)a1 + 80);
                if ((~v_fcmp_olt32x4(v386 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v387 = *(uint128_t *)((void *)a1 + 96);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v387 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                        v387 = *(uint128_t *)&local_218[16];
                        v386 = *(uint128_t *)local_218;
                    }
                } else {
                    v387 = *(uint128_t *)&local_218[16];
                    v386 = *(uint128_t *)local_218;
                }
                v388 = v_fmul32x4(v239, v386);
                v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
                v390 = v_fmuladd32x4(v385, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7)), 0), v239 ^ v240, v239), v386), v386);
                v391 = v_fmul32x4(v390, v390);
                v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                v394 = rsqrtps(v393);
                *(uint128_t *)local_218 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v394, v394), v393), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v394, v394), v390);
                *(uint128_t *)&local_218[16] = v_fmuladd32x4(v385, v_fsub32x4(v238, v387), v387);
                goto L_140f53040;
            }
        }
        *(uint128_t *)local_218 = v239;
        *(uint128_t *)&local_218[16] = v238;
    L_140f53040:
        sub_145233d50(a2, a1->f0x452_16, local_218);
        *(v256_u *)((void *)a1 + 112) = *(v256_u *)local_218;
        a1->f0x2ec_f32 = as_f32((uint32_t)v385) * v241;
    }
    return;
}

void sub_140f53cb0(struct class_146721410 *a1, struct s_140f53cb0_1 *a2, struct s_140f53cb0_2 *a3)
{
    uint8_t v1, v11, v46;
    float v2, v3, v4, v7, v8, v9, v10, v15, v51, v286, v287, v306;
    struct s_140f53cb0_32 *v5;
    uint128_t v6, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369,
        v370, v371, v372;
    uint64_t v45, v47;
    uint16_t v98;
    void *v99, *v100;
    uint8_t local_38d;
    uint32_t local_38c;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[64];
    uint8_t local_2e8[336];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint8_t local_118[48];

    v1 = (a1->f0x43a_16 != 0xffff) & (a1->f0x438_16 != 0xffff);
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x2cc_f32;
    local_38d = v1;
    sub_145281cc0(a2, a1->f0x43c_16, local_118);
    local_38c = as_u32(v2);
    if (!(1.0f > v2)) {
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        v5 = (struct s_140f53cb0_32 *)a1->f0x310_64;
        v6 = *(uint128_t *)((void *)v5 + 528);
        v7 = as_f32((uint32_t)v6) * 0.01f * a1->f0x3ac_f32;
        if (!f32_lessgreater(v7, 0.0f)) {
            v3 = 0.0f;
        } else {
            v8 = as_f32(as_u32(v7) & 0x7fffffff);
            v3 = f32_min_x86(v8, v5->f0x230_f32) * v7 / v8;
        }
        v9 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) * 0.01f * a1->f0x3bc_f32;
        if (!f32_lessgreater(v9, 0.0f)) {
            v4 = 0.0f;
        } else {
            v10 = as_f32(as_u32(v9) & 0x7fffffff);
            v4 = f32_min_x86(v10, v5->f0x238_f32) * v9 / v10;
        }
    }
    v11 = a1->f0x482_8 & 4;
    *(uint64_u *)&local_328[32] = 0x3f80000000000000;
    *(uint64_u *)&local_328[40] = 0x3f80000000000000;
    *(uint64_u *)&local_328[16] = 0x3f80000000000000;
    *(uint64_u *)&local_328[24] = 0x3f80000000000000;
    if (v11 != 0) {
        *(uint64_u *)&local_328[16] = 0;
        *(uint64_u *)&local_328[24] = 0x3f8000003f800000;
    }
    if (v11 == 0) {
        *(uint64_u *)&local_328[32] = 0x3f800000;
        *(uint64_u *)&local_328[40] = 0x3f80000000000000;
    }
    v12 = *(uint128_t *)&local_118[16];
    local_358 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)&local_328[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_328[56] = 0x3f0000003f000000;
    *(uint128_t *)&local_2e8[304] = v12;
    v13 = (uint128_t)as_u32(v3 * 0.31830987f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = as_f32(as_u32(v4) ^ 0x80000000);
    v16 = (uint128_t)as_u32(v15 * 0.31830987f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = *(uint128_t *)local_118;
    local_368 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = (uint32_t)v19;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v23 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v24 = *(uint128_t *)&local_118[32];
    v25 = *(uint32_u *)local_118;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)&local_2e8[288] = v26;
    *(uint128_t *)&local_2e8[64] = v_select32x4(v_fcmp_olt32x4(v21, v22), v_select32x4(v_fcmp_olt32x4(v21, v23), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v22, v23), 0x3f80000000000000, u128(0x3f800000, 0x0)));
    v27 = v_shuffle32x4(v24, v_shuffle32x4(v18, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
    v29 = v_fadd32x4(v28, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
    v30 = v_shuffle32x4(v_shuffle32x4(v12, v24, 4, 5, 2, 3), v18, 2, 0, 5, 4);
    v31 = v_shuffle32x4(v_shuffle32x4(v18, v12, 4, 5, 2, 3), v24, 0, 5, 2, 3);
    v32 = *(uint32_u *)&local_118[20];
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    v35 = v_fadd32x4(v30, v34);
    v36 = v_fsub32x4(v30, v34);
    v37 = *(uint32_u *)&local_118[40];
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    *(uint128_t *)&local_2e8[272] = v33;
    *(uint128_t *)&local_2e8[256] = v_fcmp_olt32x4(v33, v38) & v_fcmp_olt32x4(v26, v38);
    v39 = (uint128_t)as_u32(v3 * 0.5f);
    *(uint128_t *)&local_2e8[240] = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v40 = (uint128_t)as_u32(v15 * 0.5f);
    *(uint128_t *)&local_2e8[224] = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    *(uint128_t *)&local_2e8[208] = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v27, v28), v29, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v42 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
    v43 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
    *(uint128_t *)&local_2e8[192] = v41;
    *(uint128_t *)&local_2e8[176] = v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v41, 4, 1, 2, 3);
    *(uint128_t *)&local_2e8[160] = v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v41, 0, 5, 2, 3);
    *(uint128_t *)&local_2e8[144] = v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v41, 0, 1, 6, 3);
    *(uint128_t *)&local_2e8[128] = v_shuffle32x4(v36, v41, 0, 1, 2, 7);
    v44 = (uint32_t)v_fcmp_olt32x4(0, v29);
    *(uint128_t *)&local_2e8[112] = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    *(uint128_t *)&local_2e8[96] = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    *(uint128_t *)&local_2e8[80] = v_ftosi_rtz32x4(v_fadd32x4(v17, (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v45 = 0;
    v46 = 1;
    for (;;) {
        v47 = (uint64_t)a1 + (v45 << 1) + 1080;
        sub_14545b7b0(a2, *(uint16_u *)v47, local_2e8);
        v48 = *(uint128_t *)local_2e8;
        v49 = *(uint128_t *)&local_2e8[16];
        v50 = *(uint128_t *)&local_2e8[32];
        v51 = as_f32(local_38c);
        v52 = v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
        v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
        v55 = (uint32_t)v_fcmp_olt32x4(0, v54);
        v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = rsqrtps(v56);
        v58 = v_shuffle32x4(v_shuffle32x4(v49, v50, 4, 5, 2, 3), v48, 2, 0, 5, 4);
        v59 = v_shuffle32x4(v_shuffle32x4(v48, v49, 4, 5, 2, 3), v50, 0, 5, 2, 3);
        v60 = v_shuffle32x4(v59, v59, 1, 2, 4, 4);
        v61 = v_fadd32x4(v58, v60);
        v62 = v_fsub32x4(v58, v60);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v64 = *(uint32_u *)&local_2e8[40];
        v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
        v66 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
        v67 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
        v68 = (uint32_t)v63;
        v69 = *(uint32_u *)local_2e8;
        v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
        v71 = *(uint32_u *)&local_2e8[20];
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        local_348 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v65) & v_fcmp_olt32x4(v72, v65), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v72), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v56, 4, 1, 2, 3)))));
        if (1.0f > v51) {
            v73 = *(uint128_t *)((void *)a3 + 528);
            if ((a1->f0x482_8 & 4) != 0) {
                v74 = v_shuffle32x4(v73, v73, 1, 1, 3, 3);
                local_378 = insert128(v_shuffle32x4(v74, (uint128_t)a3->f0x228_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint64_t)v73, 64, 64);
                v75 = a3->f0x224_32;
                v76 = v_shuffle64x2(v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle64x2(v73, v73, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), *(uint128_u *)((void *)a3 + 544), 0, 2);
            } else {
                v77 = (uint128_t)a3->f0x228_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v78 = v_shuffle64x2(v73, v73, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v79 = *(uint128_u *)((void *)a3 + 544);
                local_378 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 0, 5, 7), v77, 4, 1, 2, 3), v77, 0, 1, 2, 4);
                v74 = v_shuffle32x4(v_shuffle32x4(v79, v79, 0, 0, 1, 3), v78, 4, 1, 2, 3);
                v76 = v_shuffle32x4(v74, v78, 0, 1, 2, 4);
            }
            v80 = *(uint128_t *)&local_2e8[96];
            local_338 = v76;
            v81 = local_358;
            v82 = v_sitof32x4(v80);
            v83 = v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_2e8[240]);
            local_388 = u128(0x100000001, 0x100000001);
            v84 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v83);
            v85 = v_fmul32x4(v84, v84);
            v86 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
            v87 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v88 = v80 & u128(0x100000001, 0x100000001);
            v89 = v_select32x4(v_eq32x4(v88, 0), v86, v87);
            v90 = v_select32x4(v_sub32x4(0, v88), v86, v87);
            v91 = local_348;
            v92 = (uint32_t)v91;
            v93 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v80 & u128(0x200000002, 0x200000002), 0), v89, v81 ^ v89), *(uint128_u *)&local_328[16]), v_select32x4(v_eq32x4(v_sub32x4(v80, v_eq32x4(v74, v74)) & u128(0x200000002, 0x200000002), 0), v90, v81 ^ v90), 0, 1, 2, 7);
            v94 = v81 ^ v93;
            v95 = v_shuffle32x4(v94, v93, 0, 5, 2, 7);
            v96 = *(uint128_t *)&local_2e8[80];
            v97 = v_shuffle32x4(v94, v93, 4, 1, 2, 7);
            v98 = *(uint16_u *)v47;
            v99 = (void *)a2->f0x0_64;
            v100 = (void *)a2->f0x8_64;
            v101 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle64x2(v93, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 3, 2, 5, 4), v_fmul32x4(v93, v_shuffle32x4(v91, v91, 3, 3, 7, 7)))));
            v102 = v_sitof32x4(v96);
            v103 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v102, v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_2e8[224]));
            v104 = v_fmul32x4(v103, v103);
            v105 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), local_338);
            v106 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v107 = v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
            v108 = v96 & u128(0x100000001, 0x100000001);
            *(uint128_t *)&local_2e8[320] = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), local_378);
            local_338 = v105;
            v109 = v_select32x4(v_eq32x4(v108, 0), v107, v106);
            v110 = v_select32x4(v_sub32x4(0, v108), v107, v106);
            v111 = (uint32_t)v101;
            v112 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v96 & u128(0x200000002, 0x200000002), 0), v109, v81 ^ v109), *(uint128_u *)&local_328[32]), v_select32x4(v_eq32x4(v_sub32x4(v96, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v110, v81 ^ v110), 0, 1, 2, 7);
            v113 = v81 ^ v112;
            v114 = v_shuffle32x4(v113, v112, 0, 5, 2, 7);
            v115 = v_shuffle32x4(v113, v112, 4, 1, 2, 7);
            v116 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle64x2(v112, v113, 1, 2), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v112))));
            sub_14531ecd0(v99, v100, local_158, v98);
            v117 = *(uint32_u *)&local_158[12];
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = *(uint32_u *)local_158;
            v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
            v121 = v116 ^ v81;
            v122 = v_shuffle32x4(v121, v116, 0, 5, 2, 7);
            v123 = v_shuffle32x4(v121, v116, 4, 1, 2, 7);
            v124 = *(uint32_u *)&local_158[8];
            v125 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
            v126 = *(uint32_u *)&local_158[4];
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            local_378 = v125;
            v128 = v_fmul32x4(v_fmuladd32x4(v125, v_shuffle32x4(v123, v123, 1, 0, 7, 6), v_fmuladd32x4(v127, v_shuffle64x2(v116, v121, 1, 2), v_fmuladd32x4(v120, v_shuffle32x4(v122, v122, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v116, v118))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
            v129 = v_fmul32x4(v128, v128);
            v130 = v_shuffle32x4(v128, v128, 3, 3, 7, 7);
            v131 = v_fmuladd32x4(v128, v130, v_fmul32x4(v_shuffle32x4(v128, v128, 1, 0, 4, 4), v_shuffle32x4(v128, v128, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v132 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v131, v131)));
            v133 = rsqrtps(v132);
            v134 = local_368;
            v135 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v131, v131, 1, 1, 5, 5) & v134);
            v136 = v_shuffle32x4(0, v135, 4, 1, 2, 3);
            v137 = v_select32x4(v136, v130, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v129, v129, 1, 1, 5, 5), v129)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v132), 0, 5, 2, 3));
            v138 = (uint32_t)v128;
            v139 = v_select32x4(v136, v_shuffle32x4(v138, v138, 0, 0, 0, 0), v131);
            v140 = rcpps(v137);
            v141 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v137, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140), v139);
            v142 = rcpps(v141);
            v143 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v141 & v134);
            v144 = v_select32x4(v143, v_fmuladd32x4(v_fmuladd32x4(v141, v142, u128(0xbf800000bf800000, 0xbf800000bf800000)), v142, v_fneg32x4(v142)), v141);
            v145 = v_fmul32x4(v144, v144);
            v146 = v_fmul32x4(v145, v145);
            v147 = v81 ^ v137;
            v148 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v146, v146), v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v81 & v141) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v143, v144)));
            v149 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v135, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v147, v137), v_select32x4(v_fcmp_olt32x4(0, v139), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v137, v147), v_fadd32x4(v148, v_select32x4(v_fcmp_olt32x4(v139, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v148))), *(uint128_u *)&local_2e8[320]), local_338);
            v150 = v_fmul32x4(v149, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v151 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v81 & v150) | *(uint128_u *)&local_328[48]));
            v152 = v_sitof32x4(v151);
            v153 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v152, v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v149)));
            v154 = v_fmul32x4(v153, v153);
            v155 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
            v156 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v157 = v151 & local_388;
            v158 = v_select32x4(v_eq32x4(v157, 0), v155, v156);
            v159 = v_select32x4(v_sub32x4(0, v157), v155, v156);
            v160 = v_select32x4(v_eq32x4(v151 & u128(0x200000002, 0x200000002), 0), v158, v81 ^ v158);
            v161 = v_select32x4(v_eq32x4(v_sub32x4(v151, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v159, v81 ^ v159);
            v162 = (uint32_t)v160;
            v163 = (uint32_t)v161;
            v164 = v_shuffle32x4(v160, v161, 2, 2, 6, 6);
            v165 = v_shuffle32x4(v161, v160, 2, 2, 6, 6);
            v166 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v160, v161, 1, 1, 5, 5), v_shuffle32x4(v163, v163, 0, 0, 0, 0))) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v161, v160, 1, 1, 5, 5), v_shuffle32x4(v162, v162, 0, 0, 0, 0)), v_shuffle32x4(v165, v165, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v167 = v_fmul32x4(v166, v166);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v170 = rsqrtps(v169);
            v171 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170);
            v172 = v_fmul32x4(v166, v171);
            v173 = v_fmuladd32x4(v_fneg32x4(v166), v171, u128(0x8000000080000000, 0x8000000080000000));
            v174 = v_shuffle32x4(v173, v172, 0, 5, 2, 7);
            v175 = v_shuffle32x4(v173, v172, 4, 1, 2, 7);
            local_388 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 0, 7, 6), local_378, v_fmuladd32x4(v127, v_shuffle64x2(v172, v173, 1, 2), v_fmuladd32x4(v120, v_shuffle32x4(v174, v174, 3, 2, 5, 4), v_fmul32x4(v172, v118))));
        }
        if (as_f32(local_38c) > 0.0f) {
            sub_145281cc0(a2, *(uint16_u *)v47, local_158);
            v176 = v_fsub32x4(*(uint128_t *)(a1->f0x310_64 + 496), *(uint128_u *)&local_158[48]);
            v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
            v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
            v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
            v180 = rsqrtps(v179);
            v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v176);
            v182 = *(uint128_t *)&local_2e8[208];
            v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
            v185 = rsqrtps(v184);
            v186 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185), *(uint128_u *)&local_2e8[304]);
            v187 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = rsqrtps(v189);
            v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v181);
            v192 = v_shuffle32x4(v_fmul32x4(v191, v186), 0, 0, 1, 2, 7);
            v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
            v194 = v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v194, u128(0xbf800000bf800000, 0xbf800000bf800000)) & local_368, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v195 = u128(0x3f80000000000000, 0x0);
            } else {
                v196 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v194, u128(0x3f8000003f800000, 0x3f8000003f800000)) & local_368, u128(0x358637bd358637bd, 0x358637bd358637bd)), *(uint128_u *)&local_2e8[64], v191);
                v197 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v186, v186, 2, 0, 5, 7)), v_shuffle32x4(v196, v196, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7), v_shuffle32x4(v186, v186, 1, 2, 4, 7))), v_fadd32x4(v194, 0x3f800000), 0, 1, 2, 4);
                v198 = v_fmul32x4(v197, v197);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v201 = rsqrtps(v200);
                v195 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v197);
            }
            v202 = *(uint128_t *)((void *)a3 + 528);
            v203 = *(uint128_t *)((void *)a3 + 544);
            v204 = v_fcmp_olt32x4(*(uint128_t *)&local_2e8[288], *(uint128_u *)&local_2e8[272]);
            sub_14531ecd0(a2->f0x0_64, a2->f0x8_64, local_328, *(uint16_u *)v47);
            v205 = *(uint128_t *)&local_2e8[192];
            v206 = local_358;
            v207 = rsqrtps(v205);
            v208 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v209 = (uint32_t)v208;
            v210 = (uint32_t)v195;
            v211 = v_select32x4(*(uint128_t *)&local_2e8[112], v_fmul32x4(v_shuffle32x4(v208, v208, 3, 3, 7, 7), *(uint128_u *)&local_2e8[128]), v_select32x4(*(uint128_t *)&local_2e8[256], v_fmul32x4(v_shuffle32x4(v208, v208, 2, 2, 6, 6), *(uint128_u *)&local_2e8[144]), v_select32x4(v204, v_fmul32x4(v_shuffle32x4(v208, v208, 1, 1, 5, 5), *(uint128_u *)&local_2e8[160]), v_fmul32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), *(uint128_u *)&local_2e8[176]))));
            v212 = v206 ^ v211;
            v213 = v_shuffle32x4(v212, v211, 0, 5, 2, 7);
            v214 = v_shuffle32x4(v212, v211, 4, 1, 2, 7);
            v215 = (uint32_t)v211;
            v216 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_shuffle32x4(v214, v214, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_shuffle64x2(v211, v212, 1, 2), v_fmuladd32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_shuffle32x4(v213, v213, 3, 2, 5, 4), v_fmul32x4(v211, v_shuffle32x4(v195, v195, 3, 3, 7, 7)))));
            v217 = v206 ^ v216;
            v218 = v_shuffle32x4(v217, v216, 0, 5, 2, 7);
            v219 = v_shuffle32x4(v217, v216, 4, 1, 2, 7);
            v220 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v211, v211, 2, 2, 6, 6), v_shuffle32x4(v219, v219, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v211, v211, 1, 1, 5, 5), v_shuffle64x2(v216, v217, 1, 2), v_fmuladd32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), v_shuffle32x4(v218, v218, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v216, v_shuffle32x4(v211, v211, 3, 3, 7, 7)))))), u128(0xbfb504f3bfb504f3, 0xbfb504f3bfb504f3));
            v221 = v_fmul32x4(v220, v220);
            v222 = v_shuffle32x4(v220, v220, 3, 3, 7, 7);
            v223 = v_fmuladd32x4(v220, v222, v_fmul32x4(v_shuffle32x4(v220, v220, 1, 0, 4, 4), v_shuffle32x4(v220, v220, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v224 = (uint32_t)v220;
            v225 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v223, v223)));
            v226 = rsqrtps(v225);
            v227 = local_368;
            v228 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v227 & v_shuffle32x4(v223, v223, 1, 1, 5, 5));
            v229 = v_shuffle32x4(0, v228, 4, 1, 2, 3);
            v230 = v_select32x4(v229, v222, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v221, v_shuffle32x4(v221, v221, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v225) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v226, v226), v225), u128(0x3f0000003f000000, 0x3f0000003f000000)), v226, v226), v225), 0, 5, 2, 3));
            v231 = v_select32x4(v229, v_shuffle32x4(v224, v224, 0, 0, 0, 0), v223);
            v232 = rcpps(v230);
            v233 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v230, v232, u128(0xbf800000bf800000, 0xbf800000bf800000))), v232, v232), v231);
            v234 = rcpps(v233);
            v235 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v227 & v233);
            v236 = v_select32x4(v235, v_fmuladd32x4(v_fmuladd32x4(v233, v234, u128(0xbf800000bf800000, 0xbf800000bf800000)), v234, v_fneg32x4(v234)), v233);
            local_378 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            v237 = v_fmul32x4(v236, v236);
            v238 = v_fmul32x4(v237, v237);
            v239 = v206 ^ v230;
            v240 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v238, v238), v236), v_fmuladd32x4(v237, v_fmuladd32x4(v237, v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v237, v236), v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v235 & ((v206 & v233) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v236)));
            v241 = *(uint128_t *)&local_328[48];
            v242 = v_shuffle32x4(v206 ^ v202, v203, 4, 5, 2, 3);
            v243 = v_shuffle32x4(v206 ^ v203, v202, 4, 5, 2, 3);
            v244 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v228, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v230, v239), v_select32x4(v_fcmp_olt32x4(0, v231), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v230, v239), v_fadd32x4(v240, v_select32x4(v_fcmp_olt32x4(v231, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v240))), v_fmul32x4(v_shuffle32x4(v243, v243, 0, 1, 6, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))), v_fmul32x4(v_shuffle32x4(v242, v242, 0, 1, 6, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)));
            v245 = v_shuffle32x4(v244, v244, 2, 2, 6, 6);
            v246 = (uint128_t)as_u32(as_f32((uint32_t)v244) * 0.31830987f);
            v247 = v_shuffle32x4(v246, v246, 0, 0, 0, 0);
            v248 = (uint128_t)as_u32(as_f32((uint32_t)v244) * 0.5f);
            v249 = v_ftosi_rtz32x4(v_fadd32x4(v247, v241 | (v206 & v247)));
            v250 = v_sitof32x4(v249);
            v251 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v250, v_fmuladd32x4(v250, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v248, v248, 0, 0, 0, 0)));
            v252 = v_fmul32x4(v251, v251);
            v253 = v_fmuladd32x4(v252, v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v254 = v_fmuladd32x4(v_fmul32x4(v252, v251), v_fmuladd32x4(v252, v_fmuladd32x4(v252, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v251);
            v255 = v249 & u128(0x100000001, 0x100000001);
            v256 = v_select32x4(v_sub32x4(0, v255), v254, v253);
            v257 = v_select32x4(v_eq32x4(v255, 0), v254, v253);
            v258 = *(uint32_u *)&local_328[12];
            v259 = *(uint32_u *)local_328;
            v260 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v249 & u128(0x200000002, 0x200000002), 0), v257, v206 ^ v257), *(uint128_u *)&local_328[16]), v_select32x4(v_eq32x4(v_sub32x4(v249, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v256, v206 ^ v256), 0, 1, 2, 7);
            v261 = v206 ^ v260;
            v262 = v_shuffle32x4(v261, v260, 0, 5, 2, 7);
            v263 = *(uint32_u *)&local_328[4];
            v264 = v_shuffle32x4(v261, v260, 4, 1, 2, 7);
            v265 = *(uint32_u *)&local_328[8];
            v266 = v_fmuladd32x4(v_shuffle32x4(v265, v265, 0, 0, 0, 0), v_shuffle32x4(v264, v264, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v263, v263, 0, 0, 0, 0), v_shuffle64x2(v260, v261, 1, 2), v_fmuladd32x4(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v_shuffle32x4(v262, v262, 3, 2, 5, 4), v_fmul32x4(v260, v_shuffle32x4(v258, v258, 0, 0, 0, 0)))));
            v267 = v_fmul32x4(v245, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v268 = v_ftosi_rtz32x4(v_fadd32x4(v267, v241 | (v206 & v267)));
            v269 = v_sitof32x4(v268);
            v270 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v269, v_fmuladd32x4(v269, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v245, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v271 = v_fmul32x4(v270, v270);
            v272 = v_fmuladd32x4(v271, v_fmuladd32x4(v271, v_fmuladd32x4(v271, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v273 = v_fmuladd32x4(v_fmul32x4(v271, v270), v_fmuladd32x4(v271, v_fmuladd32x4(v271, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v270);
            v274 = v268 & u128(0x100000001, 0x100000001);
            v275 = v_select32x4(v_eq32x4(v274, 0), v273, v272);
            v276 = v_select32x4(v_sub32x4(0, v274), v273, v272);
            v277 = (uint32_t)v266;
            v278 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v268 & u128(0x200000002, 0x200000002), 0), v275, v206 ^ v275), *(uint128_u *)&local_328[32]), v_select32x4(v_eq32x4(v_sub32x4(v268, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v276, v206 ^ v276), 0, 1, 2, 7);
            v279 = v206 ^ v278;
            v280 = v_shuffle32x4(v279, v278, 0, 5, 2, 7);
            v281 = v_shuffle32x4(v279, v278, 4, 1, 2, 7);
            v282 = v_fmuladd32x4(v_shuffle32x4(v266, v266, 2, 2, 6, 6), v_shuffle32x4(v281, v281, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v266, v266, 1, 1, 5, 5), v_shuffle64x2(v278, v279, 1, 2), v_fmuladd32x4(v_shuffle32x4(v277, v277, 0, 0, 0, 0), v_shuffle32x4(v280, v280, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v266, v266, 3, 3, 7, 7), v278))));
            if (1.0f > as_f32(local_38c)) {
                local_178 = v282;
                local_168 = local_388;
                if ((uint8_t)sub_145180a40(&local_168, &local_178) != 0) {
                    v283 = v_fmul32x4(v282, local_388);
                    v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                    v285 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7)), 0), v282 ^ local_358, v282);
                    v286 = a1->f0x2cc_f32;
                    if (!(v286 > 0.0f)) {
                        v287 = 0.5f;
                    } else if (!(1.0f > v286)) {
                        v287 = -0.5f;
                    } else {
                        v287 = as_f32((uint32_t)as_u128(cosf(v286 * 3.1415927f))) * 0.5f;
                    }
                    v288 = local_388;
                    v289 = local_358;
                    v290 = v_fmul32x4(v288, v285);
                    v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                    v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 2, 4, 6), v_shuffle32x4(v291, v291, 1, 3, 5, 7));
                    v293 = rcpps(v292);
                    v294 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v292), v292, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v295 = rsqrtps(v294);
                    v296 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v294) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v295, v295), v294), u128(0x3f0000003f000000, 0x3f0000003f000000)), v295, v295), v294);
                    v297 = v_fmul32x4(v296, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v292, v293, u128(0xbf800000bf800000, 0xbf800000bf800000))), v293, v293));
                    v298 = rcpps(v297);
                    v299 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v297 & local_368);
                    v300 = v_select32x4(v299, v_fmuladd32x4(v_fmuladd32x4(v297, v298, u128(0xbf800000bf800000, 0xbf800000bf800000)), v298, v_fneg32x4(v298)), v297);
                    v301 = v_fmul32x4(v300, v300);
                    v302 = v_fmul32x4(v301, v301);
                    v303 = v289 ^ v292;
                    v304 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v302, v302), v300), v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v301, v300), v_fmuladd32x4(v301, v_fmuladd32x4(v301, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v299 & ((v289 & v297) | local_378), v300)));
                    v305 = v289 ^ v296;
                    v306 = 0.5f - v287;
                    v307 = (uint128_t)as_u32(1.0f - v306);
                    v308 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v292, v303), v_select32x4(v_fcmp_olt32x4(v305, v296), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v292, v303), v_fadd32x4(v304, v_select32x4(v_fcmp_olt32x4(v296, v305), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v304)), v_shuffle32x4(v_shuffle32x4(v307, v307, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v306), (uint128_t)as_u32(v306), 0, 0, 0, 0), 0, 4, 1, 5));
                    v309 = v_fround_rne32x4(v_fmul32x4(v308, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v310 = v_fmuladd32x4(v309, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v308);
                    v311 = v_fmul32x4(v310, v310);
                    v312 = v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v313 = rcpps(v296);
                    v314 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v309) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v312, v310), v_fmuladd32x4(v_fneg32x4(v310), v312, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v296, v313, u128(0xbf800000bf800000, 0xbf800000bf800000))), v313, v313));
                    v315 = (uint32_t)v314;
                    v316 = v_fmuladd32x4(v285, v_shuffle32x4(v314, v314, 1, 1, 5, 5), v_fmul32x4(v288, v_shuffle32x4(v315, v315, 0, 0, 0, 0)));
                    v317 = v_fmul32x4(v316, v316);
                    v318 = v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7));
                    v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
                    v320 = rsqrtps(v319);
                    v282 = v_select32x4(v_fcmp_oeq32x4(v296, v305), v288, v_fmul32x4(v316, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v320, v320), v319), u128(0x3f0000003f000000, 0x3f0000003f000000)), v320, v320)));
                }
            }
            local_388 = v282;
        }
        local_198 = local_388;
        local_188 = local_348;
        if ((uint8_t)sub_145180a40(&local_188, &local_198) != 0) {
            v321 = local_348;
            v322 = local_388;
            v323 = local_358;
            v324 = v_fmul32x4(v322, v321);
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7)), 0), v322 ^ v323, v322);
            v327 = a1->f0x2bc_32;
            local_388 = v326;
            v328 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v327, v327, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v329 = v_fround_rdn32x4(v328);
            v330 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v329), v_fmul32x4(v328, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v331 = v_fmul32x4(v330, v330);
            v332 = v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v333 = v_fmul32x4(v326, v321);
            v334 = v_fadd32x4(v_shuffle32x4(v333, v333, 0, 2, 4, 6), v_shuffle32x4(v333, v333, 1, 3, 5, 7));
            v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
            v336 = rcpps(v335);
            v337 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v335), v335, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v338 = rsqrtps(v337);
            v339 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v337) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v338, v338), v337), u128(0x3f0000003f000000, 0x3f0000003f000000)), v338, v338), v337);
            v340 = v_fmul32x4(v339, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v335, v336, u128(0xbf800000bf800000, 0xbf800000bf800000))), v336, v336));
            v341 = rcpps(v340);
            v342 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v340 & local_368);
            v343 = v_select32x4(v342, v_fmuladd32x4(v_fmuladd32x4(v340, v341, u128(0xbf800000bf800000, 0xbf800000bf800000)), v341, v_fneg32x4(v341)), v340);
            v344 = v_fmul32x4(v343, v343);
            v345 = v_fmul32x4(v344, v344);
            v346 = v323 ^ v335;
            v347 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v345, v345), v343), v_fmuladd32x4(v344, v_fmuladd32x4(v344, v_fmuladd32x4(v344, v_fmuladd32x4(v344, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v344, v343), v_fmuladd32x4(v344, v_fmuladd32x4(v344, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v342 & ((v323 & v340) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v343)));
            v348 = v323 ^ v339;
            v349 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v329) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v330), v332, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v332, v330)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v350 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v335, v346), v_select32x4(v_fcmp_olt32x4(v348, v339), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v335, v346), v_fadd32x4(v347, v_select32x4(v_fcmp_olt32x4(v339, v348), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v347)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v349), v349, 0, 4, 1, 5));
            v351 = v_fround_rne32x4(v_fmul32x4(v350, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v352 = v_fmuladd32x4(v351, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v350);
            v353 = v_fmul32x4(v352, v352);
            v354 = v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, v_fmuladd32x4(v353, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v355 = rcpps(v339);
            v356 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v351) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v354, v352), v_fmuladd32x4(v_fneg32x4(v352), v354, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v339, v355, u128(0xbf800000bf800000, 0xbf800000bf800000))), v355, v355));
            v357 = (uint32_t)v356;
            v358 = v_fmuladd32x4(v326, v_shuffle32x4(v356, v356, 1, 1, 5, 5), v_fmul32x4(v321, v_shuffle32x4(v357, v357, 0, 0, 0, 0)));
            v359 = v_fmul32x4(v358, v358);
            v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
            v361 = v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7));
            v362 = rsqrtps(v361);
            local_348 = v_select32x4(v_fcmp_oeq32x4(v339, v348), v321, v_fmul32x4(v358, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v362, v362), v361), u128(0x3f0000003f000000, 0x3f0000003f000000)), v362, v362)));
        }
        v363 = local_348;
        v364 = v_fadd32x4(v363, v363);
        v365 = v_shuffle32x4(v363, v363, 3, 3, 7, 7);
        v366 = v_shuffle32x4(v363, v363, 1, 2, 4, 7);
        v367 = v_shuffle32x4(v363, v363, 2, 0, 5, 7);
        v368 = v_shuffle32x4(v364, v364, 1, 2, 4, 7);
        v369 = v_shuffle32x4(v364, v364, 2, 0, 5, 7);
        v370 = v_fmuladd32x4(v367, v364, v_fmul32x4(v368, v365));
        v371 = v_fmuladd32x4(v_fneg32x4(v365), v369, v_fmul32x4(v366, v364));
        v372 = v_fmuladd32x4(v_fneg32x4(v369), v367, v_fneg32x4(v_fmuladd32x4(v366, v368, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_2e8 = v_shuffle32x4(v371, v_shuffle32x4(v372, v370, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2e8[16] = v_shuffle32x4(v370, v_shuffle32x4(v371, v372, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_2e8[32] = v_shuffle32x4(v372, v_shuffle32x4(v370, v371, 0, 5, 2, 3), 4, 5, 2, 3);
        sub_14545b8a0(a2, *(uint16_u *)v47, local_2e8);
        if ((v46 & 1) != 0) {
            v45 = 1;
            v46 = 0;
        } else {
            break;
        }
    }
    return;
}
