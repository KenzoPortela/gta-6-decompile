#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1453ac0e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140735c10.h"
#include "americas/src/sub_story/game/system/system_140b06840.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_1453ae920.h"
#include "americas/src/sub_story/game/peds/peds_1453ae970.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_1453aea90.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"

void sub_1453ac0e0(struct class_146721410 *a1, struct s_1453ac0e0_1 *a2, struct s_1453ac0e0_2 *a3)
{
    uint64_t v1, v101, v205, v342, v380, v385, v387;
    void *v2, *v7, *v8, *v118, *v120, *v204, *v223, *v233, *v384, *v386;
    struct s_1453ac0e0_32 *v3;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v202, v203, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245,
        v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264, v265, v266, v267, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326,
        v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v343, v344, v345,
        v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361,
        v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377,
        v378, v379, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401,
        v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417,
        v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433,
        v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449,
        v450, v452, v453, v454, v455, v456, v457, v458, v459;
    float v5, v6, v65, v66, v84, v268;
    bool v27;
    struct class_146721a30 *v100;
    uint32_t v103, v327, v328;
    int16_t v119, v451;
    uint16_t v136;
    uint8_t v137, v201;
    struct s_1453ac0e0_37 *v381;
    int32_t v382, v383;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint64_t local_420;
    uint8_t local_418[96];
    uint128_t local_3b8;
    uint8_t local_3a8[144];
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[208];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((*(uint8_t *)(a1->f0x408_64 + 332) & 8) != 0) {
        return;
    }
    if (a1->f0x481_8 == 0) {
        return;
    }
    if (!(a1->f0x2b4_f32 > 0.0f)) {
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            *(uint128_t *)(a1->f0x310_64 + 384) = u128(0x3f80000000000000, 0x0);
        }
        a1->f0x2d8_32 = 0x3f800000;
    } else {
        v1 = sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)));
        v2 = (void *)a2->f0x8_64;
        local_420 = v1;
        v3 = (struct s_1453ac0e0_32 *)sub_144e15690(v2);
        v4 = a1->f0x1a8_32;
        v5 = a1->f0x2f0_f32;
        v6 = a1->f0x2c4_f32;
        v7 = (void *)v3->f0x40_64;
        *(ptr_u *)&local_3a8[40] = v3;
        v8 = (void *)a1 + 400;
        v9 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v8, 4, 5, 2, 3);
        v10 = a1->f0x198_32;
        v11 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 416), 4, 5, 2, 3);
        v12 = a3->f0x1c8_32;
        v13 = v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a3 + 432), 4, 5, 2, 3);
        v14 = a3->f0x1b8_32;
        v15 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a3 + 448), 4, 5, 2, 3);
        *(uint128_t *)&local_418[64] = v_fmul32x4(v13, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        *(uint128_t *)&local_418[48] = v_fmul32x4(v15, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        if (v5 > 0.0f) {
            if ((uint8_t)sub_1453aea30(a1->f0x40_64, (uint16_t)*(uint32_u *)(a1->f0x408_64 + 332)) == 0) {
                v16 = a1->f0x2f0_32;
                v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v18 = v_fround_rdn32x4(v17);
                v19 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v20 = v_fmul32x4(v19, v19);
                v21 = *(uint128_t *)&local_418[64];
                v22 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = *(uint128_t *)&local_418[48];
                v24 = v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v18) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v19), v22, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v22, v19)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint128_t *)&local_418[64] = v_fmuladd32x4(v24, v_fmuladd32x4(u128(0xbd2b92a6bd2b92a6, 0xbd2b92a6bd2b92a6), v13, v21), v21);
                *(uint128_t *)&local_418[48] = v_fmuladd32x4(v24, v_fmuladd32x4(u128(0xbd2b92a6bd2b92a6, 0xbd2b92a6bd2b92a6), v15, v23), v23);
            }
        }
        v25 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v9);
        v26 = v_fmul32x4(v11, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        *(uint64_u *)local_3a8 = 0;
        *(uint64_u *)&local_3a8[8] = 0x3f80000000000000;
        v27 = !(1.0f > v6);
        if (!v27) {
            local_f8 = v26;
            local_108 = v25;
            sub_140b06840(a1, 1, &local_108, &local_f8, local_3a8);
        }
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            sub_144db6f30(a2, &local_118, a1->f0x43c_16);
            v28 = local_118;
            *(uint128_t *)(a1->f0x310_64 + 384) = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
        }
        *(uint128_t *)&local_2f8[16] = v26;
        *(ptr_u *)&local_3a8[32] = a3;
        *(uint64_u *)&local_418[16] = 0x8000000080000000;
        *(uint64_u *)&local_418[24] = 0x8000000080000000;
        *(uint128_t *)&local_2f8[32] = v25;
        if (v6 > 0.0f) {
            sub_144db6f00(a2, &local_3b8, a1->f0x43e_16);
            sub_145281cc0(a2, (uint32_t)*(int16_u *)(v7 + ((uint64_t)a1->f0x43e_16 << 1)), &local_1c8);
            sub_145281cc0(a2, a1->f0x430_16, &local_158);
            v29 = *(uint128_t *)((uint8_t)sub_145281cb0(a1->f0x482_8) == 0 ? (uint64_t)&local_158 : (uint64_t)local_1b8);
            v30 = v_fsub32x4(*(uint128_t *)(a1->f0x310_64 + 464), local_3b8);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            v36 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v29);
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v35);
            v46 = v_shuffle32x4(v_fmul32x4(v45, v42), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v48, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v49 = u128(0x3f80000000000000, 0x0);
            } else {
                v50 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v51 = (uint32_t)v50;
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
                v54 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
                v55 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v52, v53), v_select32x4(v_fcmp_olt32x4(v52, v54), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v53, v54), 0x3f80000000000000, u128(0x3f800000, 0x0))), v45);
                v56 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v48), 0, 1, 2, 4);
                v57 = v_fmul32x4(v56, v56);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
            }
            if (!v27) {
                v61 = *(uint128_t *)local_3a8;
                local_188 = v49;
                local_178 = v61;
                if ((uint8_t)sub_145180a40(&local_178, &local_188) != 0) {
                    v62 = v_fmul32x4(v61, v49);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0), v49 ^ *(uint128_u *)&local_418[16], v49);
                    v65 = a1->f0x2c4_f32;
                    if (!(v65 > 0.0f)) {
                        v66 = 0.5f;
                    } else if (!(1.0f > v65)) {
                        v66 = -0.5f;
                    } else {
                        v66 = as_f32((uint32_t)as_u128(cosf(v65 * 3.1415927f))) * 0.5f;
                    }
                    v67 = v_fmul32x4(v64, v61);
                    v68 = *(uint128_t *)&local_418[16];
                    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                    v71 = rcpps(v70);
                    v72 = v70 ^ v68;
                    v73 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v70), v70, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v74 = rsqrtps(v73);
                    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73);
                    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v75);
                    v77 = rcpps(v76);
                    v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v79 = v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76);
                    v80 = v_fmul32x4(v79, v79);
                    v81 = v_fmul32x4(v80, v80);
                    v82 = v75 ^ v68;
                    v83 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v78 & ((v76 & v68) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v79)));
                    v84 = 0.5f - v66;
                    v85 = (uint128_t)as_u32(1.0f - v84);
                    v86 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v70, v72), v_select32x4(v_fcmp_olt32x4(v82, v75), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v70, v72), v_fadd32x4(v83, v_select32x4(v_fcmp_olt32x4(v75, v82), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v83)), v_shuffle32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v84), (uint128_t)as_u32(v84), 0, 0, 0, 0), 0, 4, 1, 5));
                    v87 = v_fround_rne32x4(v_fmul32x4(v86, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v88 = v_fmuladd32x4(v87, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v86);
                    v89 = v_fmul32x4(v88, v88);
                    v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v91 = rcpps(v75);
                    v92 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v87) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v88, v90), v_fmuladd32x4(v_fneg32x4(v88), v90, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91));
                    v93 = (uint32_t)v92;
                    v94 = v_fmuladd32x4(v64, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v93, v93, 0, 0, 0, 0)));
                    v95 = v_fmul32x4(v94, v94);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = rsqrtps(v97);
                    v49 = v_select32x4(v_fcmp_oeq32x4(v75, v82), v61, v_fmul32x4(v94, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98)));
                }
            }
            v99 = *(uint128_t *)&local_418[16];
        } else {
            v49 = *(uint128_t *)local_3a8;
            v99 = u128(0x8000000080000000, 0x8000000080000000);
        }
        v100 = (struct class_146721a30 *)a1->f0x408_64;
        v101 = a1->f0x43c_16;
        v102 = *(uint128_t *)((void *)v100 + 128);
        local_438 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v103 = movemask32x4(v_fcmp_une32x4(v102, u128(0x3f80000000000000, 0x0)));
        if (v103 != 0) {
            *(uint128_t *)&local_418[32] = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
            v104 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v102, v102, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v105 = v104 & local_438;
            local_468 = v104;
            local_458 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105);
            local_448 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8));
            v106 = local_468;
            v107 = v_fmul32x4(v106, v106);
            local_448 = v_fmuladd32x4(v_fmul32x4(v107, v107), local_448, v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v108 = local_458;
            v109 = rsqrtps(v108);
            v110 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108);
            v111 = local_448;
            local_458 = v_fmul32x4(v110, v111);
            v112 = *(uint128_t *)&local_418[32];
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            local_468 = v_select32x4(local_468, v_fmuladd32x4(v_fneg32x4(v111), v110, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), local_458);
            v115 = rsqrtps(v114);
            *(uint128_t *)&local_3a8[64] = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v114) & v_fmul32x4(v102, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
            v116 = (uint128_t)as_u32(f32_fma(-2.0f, v100->f0xb8_f32, 2.0f));
            v117 = v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), local_468);
        } else {
            *(uint64_u *)&local_3a8[64] = 0;
            *(uint64_u *)&local_3a8[72] = 0x3f800000;
            v117 = 0;
        }
        v118 = v7 + (v101 << 1);
        v119 = *(uint16_u *)v118;
        *(uint128_t *)&local_3a8[48] = v117;
        if (v119 >= 0) {
            if ((uint32_t)v119 != a1->f0x440_16) {
                *(ptr_u *)&local_3a8[24] = (void *)a1 + 728;
                v120 = (void *)(local_420 + 48);
                v121 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v122 = v121 & local_438;
                v123 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122);
                v124 = rsqrtps(v123);
                v125 = v_fmul32x4(v121, v121);
                v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v123) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123);
                v127 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = v_fmuladd32x4(v_fmul32x4(v125, v125), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v130 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v131 = v_select32x4(v121, v_fmuladd32x4(v_fneg32x4(v129), v126, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v126, v129));
                v132 = rsqrtps(v130);
                v133 = v_fadd32x4(v131, v131);
                v134 = v_fcmp_olt32x4(v133, 0);
                local_448 = u128(0x200000002, 0x200000002);
                v135 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v130) & v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132));
                *(uint128_t *)&local_2f8[96] = v135;
                local_458 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                *(uint128_t *)&local_2f8[80] = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v133, v_select32x4(v134, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v134, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v133);
                *(uint128_t *)&local_2f8[64] = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                *(uint128_t *)&local_2f8[48] = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                local_468 = u128(0x100000001, 0x100000001);
                v136 = v119;
                v137 = 0;
                v138 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v139 = u128(0x200000002, 0x200000002);
                do {
                    v140 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)a1->f0x481_8);
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = v_fmul32x4(v141, *(uint128_u *)&local_418[48]);
                    local_158 = v_fmul32x4(v141, *(uint128_u *)&local_418[64]);
                    local_3b8 = v142;
                    sub_144daa460(a2, local_418, v136);
                    sub_144db6f30(a2, local_2f8, (uint32_t)*(int16_u *)v118);
                    sub_1453ae970(a1, a2, *(uint16_u *)v118);
                    v143 = *(uint128_t *)local_2f8;
                    *(uint128_t *)&local_3a8[80] = v141;
                    v144 = v_fmul32x4(v141, *(uint128_u *)&local_2f8[80]);
                    v145 = v_shuffle32x4(v143 ^ v99, v143, 0, 1, 2, 7);
                    v146 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                    v147 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
                    v148 = v_fneg32x4(v147);
                    v149 = v_fmuladd32x4(v148, *(uint128_u *)&local_2f8[48], v_fmul32x4(v146, *(uint128_u *)&local_2f8[64]));
                    v150 = v_fadd32x4(v149, v149);
                    v151 = *(uint32_u *)&local_2f8[12];
                    v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                    v153 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v144);
                    v154 = v_ftosi_rtz32x4(v_fadd32x4(v153, v138 | (v153 & v99)));
                    v155 = v_sitof32x4(v154);
                    v156 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v155, v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v144, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v157 = v_fmul32x4(v156, v156);
                    v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
                    v160 = v154 & local_468;
                    v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
                    v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
                    v163 = *(uint32_u *)local_418;
                    v164 = v_shuffle32x4(v163, v163, 0, 0, 0, 0);
                    v165 = *(uint32_u *)&local_418[12];
                    v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                    v167 = v_fmul32x4(v_select32x4(v_eq32x4(v139 & v154, 0), v161, v161 ^ v99), v_fadd32x4(v_fmuladd32x4(v152, v150, *(uint128_u *)&local_2f8[96]), v_fmuladd32x4(v148, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 0, 5, 7), v146))));
                    *(uint128_t *)&local_3a8[128] = v166;
                    v168 = v_shuffle32x4(v167, v_select32x4(v_eq32x4(v_sub32x4(v154, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v139, 0), v162, v162 ^ v99), 0, 1, 2, 7);
                    v169 = v168 ^ v99;
                    v170 = v_shuffle32x4(v169, v168, 0, 5, 2, 7);
                    v171 = v_shuffle32x4(v169, v168, 4, 1, 2, 7);
                    v172 = *(uint32_u *)&local_418[4];
                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                    v174 = *(uint32_u *)&local_418[8];
                    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                    *(uint128_t *)&local_2f8[192] = v173;
                    v176 = v_fmuladd32x4(v175, v_shuffle32x4(v171, v171, 1, 0, 7, 6), v_fmuladd32x4(v173, v_shuffle64x2(v168, v169, 1, 2), v_fmuladd32x4(v164, v_shuffle32x4(v170, v170, 3, 2, 5, 4), v_fmul32x4(v166, v168))));
                    if ((uint8_t)v103 != 0) {
                        v177 = *(uint128_t *)&local_3a8[64];
                        v178 = v147 ^ v99;
                        v179 = v_fmul32x4(*(uint128_t *)&local_3a8[80], *(uint128_u *)&local_3a8[48]);
                        v180 = v_fmuladd32x4(v178, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v177, v177, 2, 0, 5, 7)));
                        v181 = v_fadd32x4(v180, v180);
                        v182 = v_fmul32x4(v179, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v183 = v_ftosi_rtz32x4(v_fadd32x4(v182, (v182 & v99) | local_458));
                        v184 = v_sitof32x4(v183);
                        v185 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v184, v_fmuladd32x4(v184, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v179, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v186 = v_fmul32x4(v185, v185);
                        v187 = v_fmuladd32x4(v186, v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v188 = local_448;
                        v189 = v_fmuladd32x4(v_fmul32x4(v186, v185), v_fmuladd32x4(v186, v_fmuladd32x4(v186, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v185);
                        v190 = v183 & local_468;
                        v191 = v_select32x4(v_eq32x4(v190, 0), v189, v187);
                        v192 = v_select32x4(v_sub32x4(0, v190), v189, v187);
                        v193 = v_eq32x4(v188 & v183, 0);
                        v194 = (uint32_t)v176;
                        v195 = v_shuffle32x4(v_fmul32x4(v_select32x4(v193, v191, v191 ^ v99), v_fmuladd32x4(v178, v_shuffle32x4(v181, v181, 1, 2, 4, 7), v_fmuladd32x4(v146, v_shuffle32x4(v181, v181, 2, 0, 5, 7), v_fmuladd32x4(v181, v152, v177)))), v_select32x4(v_eq32x4(v188 & v_sub32x4(v183, v_eq32x4(v193, v193)), 0), v192, v192 ^ v99), 0, 1, 2, 7);
                        v196 = v195 ^ v99;
                        v197 = v_shuffle32x4(v196, v195, 0, 5, 2, 7);
                        v198 = v_shuffle32x4(v196, v195, 4, 1, 2, 7);
                        v176 = v_fmuladd32x4(v_shuffle32x4(v176, v176, 2, 2, 6, 6), v_shuffle32x4(v198, v198, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 1, 5, 5), v_shuffle64x2(v195, v196, 1, 2), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v197, v197, 3, 2, 5, 4), v_fmul32x4(v195, v_shuffle32x4(v176, v176, 3, 3, 7, 7)))));
                    }
                    v199 = *(uint128_t *)local_418;
                    v200 = local_438;
                    v201 = a1->f0x482_8 & 0x10;
                    *(uint128_t *)&local_418[32] = v199;
                    if (v201 != 0) {
                        v99 = *(uint128_t *)&local_418[16];
                        v139 = local_448;
                    } else {
                        v202 = v_fmul32x4(v176, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                        *(uint128_t *)&local_2f8[160] = v175;
                        *(uint128_t *)&local_2f8[176] = v164;
                        v203 = v_fmul32x4(v202, v202);
                        v204 = *(ptr_u *)(*(uint64_u *)&local_3a8[40] + 56);
                        v205 = (int64_t)*(int16_u *)v118 << 6;
                        *(uint64_u *)&local_3a8[96] = 0x8000000000000000;
                        *(uint64_u *)&local_3a8[104] = 0x8000000000000000;
                        v206 = v_shuffle32x4(v202, v202, 3, 3, 7, 7);
                        v207 = v_fmuladd32x4(v202, v206, v_fmul32x4(v_shuffle32x4(v202, v202, 1, 0, 4, 4), v_shuffle32x4(v202, v202, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v208 = (uint32_t)v202;
                        v209 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v207, v207)));
                        v210 = rsqrtps(v209);
                        v211 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v207, v207, 1, 1, 5, 5) & v200);
                        v212 = v_shuffle32x4(0, v211, 4, 1, 2, 3);
                        v99 = *(uint128_t *)&local_418[16];
                        *(uint128_t *)&local_418[80] = v211;
                        v213 = v_select32x4(v212, v206, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v203, v_shuffle32x4(v203, v203, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209), 0, 5, 2, 3));
                        v214 = v_select32x4(v212, v_shuffle32x4(v208, v208, 0, 0, 0, 0), v207);
                        v215 = rcpps(v213);
                        v216 = v99 ^ v213;
                        v217 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v215, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215), v214);
                        v218 = rcpps(v217);
                        v219 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v217 & v200);
                        *(uint64_u *)&local_3a8[112] = 0x3fc90fdb3fc90fdb;
                        *(uint64_u *)&local_3a8[120] = 0x3fc90fdb3fc90fdb;
                        v220 = v_select32x4(v219, v_fmuladd32x4(v_fmuladd32x4(v217, v218, u128(0xbf800000bf800000, 0xbf800000bf800000)), v218, v_fneg32x4(v218)), v217);
                        v221 = v_fmul32x4(v220, v220);
                        v222 = v_fmul32x4(v221, v221);
                        v223 = v204 + v205;
                        v224 = *(uint32_u *)(v223 + 32);
                        v225 = *(uint32_u *)(v223 + 40);
                        v226 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
                        v227 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v222, v222), v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v221, v220), v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v219 & ((v99 & v217) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v220)));
                        v228 = *(uint128_t *)v223;
                        *(uint128_t *)&local_2f8[144] = v_select32x4(v_fcmp_oeq32x4(v213, v216), v_select32x4(v_fcmp_olt32x4(0, v214), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v213, v216), v_fadd32x4(v227, v_select32x4(v_fcmp_olt32x4(v214, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v227));
                        v229 = *(uint32_u *)(v223 + 8);
                        v230 = v_shuffle32x4(v229, v229, 0, 0, 0, 0);
                        v231 = rcpps(v230);
                        *(uint128_t *)&local_2f8[128] = v230;
                        v232 = v_fmuladd32x4(v_fmuladd32x4(v230, v231, u128(0xbf800000bf800000, 0xbf800000bf800000)), v231, v_fneg32x4(v231));
                        v233 = v223 + 16;
                        v234 = *(uint32_u *)v233;
                        v235 = v_fmuladd32x4(v_fneg32x4(v228), v228, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v236 = rsqrtps(v235);
                        v237 = v230 & local_438;
                        v238 = v_fcmp_ugt32x4(v_fadd32x4(v237, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v237, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                        v239 = v_select32x4(v238, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v228, *(uint128_u *)v233, 1, 3), v228, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v232, v_shuffle32x4(v234, v234, 0, 0, 0, 0)));
                        v240 = v_select32x4(v238, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v236, v236), v235), u128(0x3f0000003f000000, 0x3f0000003f000000)), v236, v236), v235) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v235), v226, 1, 2), insert128(v226, (uint64_t)v228, 64, 64), 2, 0, 6, 4), v_fmul32x4(v232, v_shuffle32x4(v224, v224, 0, 0, 0, 0)));
                        v241 = rcpps(v240);
                        v242 = v99 ^ v240;
                        v243 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v240, v241, u128(0xbf800000bf800000, 0xbf800000bf800000))), v241, v241), v239);
                        v244 = rcpps(v243);
                        v245 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v243 & local_438);
                        v246 = v_select32x4(v245, v_fmuladd32x4(v_fmuladd32x4(v243, v244, u128(0xbf800000bf800000, 0xbf800000bf800000)), v244, v_fneg32x4(v244)), v243);
                        v247 = v_fmul32x4(v246, v246);
                        v248 = v_fmul32x4(v247, v247);
                        v249 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v248, v248), v246), v_fmuladd32x4(v247, v_fmuladd32x4(v247, v_fmuladd32x4(v247, v_fmuladd32x4(v247, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v247, v246), v_fmuladd32x4(v247, v_fmuladd32x4(v247, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v245 & ((v243 & v99) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v246)));
                        v250 = v_select32x4(v_fcmp_oeq32x4(v240, v242), v_select32x4(v_fcmp_olt32x4(0, v239), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v240, v242), v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v239, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v249), v249));
                        v251 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)&local_418[32]);
                        v252 = v_fmul32x4(v251, v251);
                        v253 = v_shuffle32x4(v251, v251, 3, 3, 7, 7);
                        v254 = v_fmuladd32x4(v251, v253, v_fmul32x4(v_shuffle32x4(v251, v251, 1, 0, 4, 4), v_shuffle32x4(v251, v251, 2, 2, 5, 5)) ^ *(uint128_u *)&local_3a8[96]);
                        v255 = (uint32_t)v251;
                        v256 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v254, v254)));
                        v257 = rsqrtps(v256);
                        v258 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v254, v254, 1, 1, 5, 5) & local_438);
                        v259 = v_shuffle32x4(0, v258, 4, 1, 2, 3);
                        *(uint128_t *)&local_2f8[112] = v258;
                        v260 = v_select32x4(v259, v253, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5), v252)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v256) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v257, v257), v256), u128(0x3f0000003f000000, 0x3f0000003f000000)), v257, v257), v256), 0, 5, 2, 3));
                        v261 = v_select32x4(v259, v_shuffle32x4(v255, v255, 0, 0, 0, 0), v254);
                        v262 = rcpps(v260);
                        v263 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v260, v262, u128(0xbf800000bf800000, 0xbf800000bf800000))), v262, v262), v261);
                        v264 = rcpps(v263);
                        v265 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v263 & local_438);
                        v266 = v_select32x4(v265, v_fmuladd32x4(v_fmuladd32x4(v263, v264, u128(0xbf800000bf800000, 0xbf800000bf800000)), v264, v_fneg32x4(v264)), v263);
                        v267 = v_fmul32x4(v266, v266);
                        v268 = -1.5707964f * *(float_u *)&local_2f8[128];
                        v269 = v_fmul32x4(v267, v267);
                        v270 = v260 ^ v99;
                        v271 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v269, v269), v266), v_fmuladd32x4(v267, v_fmuladd32x4(v267, v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v267, v266), v_fmuladd32x4(v267, v_fmuladd32x4(v267, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v265 & ((v99 & v263) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v266)));
                        v272 = v_shuffle32x4(v_select32x4(v238, v250, (uint128_t)(((uint64_t)as_u32(v268) << 32) | as_u32(v268))), v250, 4, 1, 2, 3);
                        v273 = v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_418[80], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_t *)&local_2f8[144], v_fneg32x4(v272));
                        v274 = v_fcmp_olt32x4(v273, 0);
                        v275 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v260, v270), v_select32x4(v_fcmp_olt32x4(0, v261), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v260, v270), v_fadd32x4(v271, v_select32x4(v_fcmp_olt32x4(v261, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v271)), v_select32x4(*(uint128_t *)&local_2f8[112], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        *(uint128_t *)&local_418[80] = v275;
                        local_1d8 = v275;
                        sub_1453ae920(a1, &local_1d8, &local_158, &local_3b8);
                        v276 = v_fadd32x4(v272, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v273, v_select32x4(v274, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v274, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v273), local_158), local_3b8));
                        v277 = v_fcmp_olt32x4(v276, 0);
                        v278 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v276, v_select32x4(v277, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v277, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v276);
                        v279 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v278);
                        v280 = v_ftosi_rtz32x4(v_fadd32x4(v279, (v99 & v279) | local_458));
                        v281 = local_448;
                        v282 = v_sitof32x4(v280);
                        v283 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v282, v_fmuladd32x4(v282, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v278)));
                        v284 = v_fmul32x4(v283, v283);
                        v285 = v_fmuladd32x4(v_fmul32x4(v284, v283), v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v283);
                        v286 = v280 & local_468;
                        v287 = v_fmuladd32x4(v284, v_fmuladd32x4(v284, v_fmuladd32x4(v284, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v288 = v_select32x4(v_eq32x4(v286, 0), v285, v287);
                        v289 = v_select32x4(v_sub32x4(0, v286), v285, v287);
                        v290 = v_select32x4(v_eq32x4(v281 & v280, 0), v288, v99 ^ v288);
                        v291 = v_select32x4(v_eq32x4(v281 & v_sub32x4(v280, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v289, v99 ^ v289);
                        v292 = (uint32_t)v290;
                        v293 = (uint32_t)v291;
                        v294 = v_shuffle32x4(v290, v291, 2, 2, 6, 6);
                        v295 = v_shuffle32x4(v291, v290, 2, 2, 6, 6);
                        v296 = *(uint128_t *)&local_418[32];
                        v297 = (uint32_t)v296;
                        v298 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v290, v291, 1, 1, 5, 5), v_shuffle32x4(v293, v293, 0, 0, 0, 0)), v_shuffle32x4(v294, v294, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v292, v292, 0, 0, 0, 0), v_shuffle32x4(v291, v290, 1, 1, 5, 5)), v_shuffle32x4(v295, v295, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v299 = v99 ^ v298;
                        v300 = v_shuffle32x4(v299, v298, 0, 5, 2, 7);
                        v301 = v_shuffle32x4(v299, v298, 4, 1, 2, 7);
                        v302 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v296, v296, 2, 2, 6, 6)), v_shuffle32x4(v301, v301, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), v_shuffle64x2(v298, v299, 1, 2), v_fmuladd32x4(v_shuffle32x4(v297, v297, 0, 0, 0, 0), v_shuffle32x4(v300, v300, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v298, *(uint128_u *)&local_3a8[128])))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                        v303 = v_fmul32x4(v302, v302);
                        v304 = v_shuffle32x4(v302, v302, 3, 3, 7, 7);
                        v305 = v_fmuladd32x4(v302, v304, v_fmul32x4(v_shuffle32x4(v302, v302, 1, 0, 4, 4), v_shuffle32x4(v302, v302, 2, 2, 5, 5)) ^ *(uint128_u *)&local_3a8[96]);
                        v306 = (uint32_t)v302;
                        v307 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v305, v305)));
                        v308 = rsqrtps(v307);
                        v309 = local_438;
                        v310 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v305, v305, 1, 1, 5, 5) & v309);
                        v311 = v_shuffle32x4(0, v310, 4, 1, 2, 3);
                        v312 = v_select32x4(v311, v304, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v303, v_shuffle32x4(v303, v303, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v307) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v308, v308), v307), u128(0x3f0000003f000000, 0x3f0000003f000000)), v308, v308), v307), 0, 5, 2, 3));
                        v313 = v_select32x4(v311, v_shuffle32x4(v306, v306, 0, 0, 0, 0), v305);
                        v314 = rcpps(v312);
                        v315 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v312, v314, u128(0xbf800000bf800000, 0xbf800000bf800000))), v314, v314), v313);
                        v316 = rcpps(v315);
                        v317 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v315 & v309);
                        v318 = v_select32x4(v317, v_fmuladd32x4(v_fmuladd32x4(v315, v316, u128(0xbf800000bf800000, 0xbf800000bf800000)), v316, v_fneg32x4(v316)), v315);
                        v319 = v_fmul32x4(v318, v318);
                        v320 = v_fmul32x4(v319, v319);
                        v321 = v99 ^ v312;
                        v322 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v320, v320), v318), v_fmuladd32x4(v319, v_fmuladd32x4(v319, v_fmuladd32x4(v319, v_fmuladd32x4(v319, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v319, v318), v_fmuladd32x4(v319, v_fmuladd32x4(v319, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v317 & ((v99 & v315) | *(uint128_u *)&local_3a8[112]), v318)));
                        v323 = v_fmul32x4(v_select32x4(v310, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v312, v321), v_select32x4(v_fcmp_olt32x4(0, v313), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v312, v321), v_fadd32x4(v322, v_select32x4(v_fcmp_olt32x4(v313, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v322)));
                        v324 = *(uint128_t *)&local_3a8[80];
                        v325 = v_fmul32x4(v324, *(uint128_u *)&local_2f8[32]);
                        v326 = v_fmul32x4(v324, *(uint128_u *)&local_2f8[16]);
                        local_308 = v325;
                        local_318 = v326;
                        if ((v137 & 1) == 0) {
                            v327 = *(uint32_u *)(*(uint64_u *)&local_3a8[32] + 856);
                            v328 = *(uint32_u *)(a1->f0x310_64 + 660);
                            local_208 = v323;
                            sub_140735c10(as_f32((uint32_t)v323) != as_f32((uint32_t)v278), &local_208, *(uint64_u *)&local_3a8[24], &local_308, &local_318, v328, v327);
                            v325 = local_308;
                            v326 = local_318;
                        }
                        v329 = local_458;
                        v330 = v_fmin_x86_32x4(v_fmax_x86_32x4(v323, v325), v326);
                        v331 = v_fmul32x4(v330, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v332 = v_ftosi_rtz32x4(v_fadd32x4(v331, v329 | (v99 & v331)));
                        v333 = v_sitof32x4(v332);
                        v334 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v333, v_fmuladd32x4(v333, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v330)));
                        v335 = v_fmul32x4(v334, v334);
                        v336 = v_fmuladd32x4(v335, v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v337 = local_468;
                        v338 = v_fmuladd32x4(v_fmul32x4(v335, v334), v_fmuladd32x4(v335, v_fmuladd32x4(v335, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v334);
                        v339 = v337 & v332;
                        v340 = v_select32x4(v_eq32x4(v339, 0), v338, v336);
                        v341 = v_select32x4(v_sub32x4(0, v339), v338, v336);
                        v342 = *(uint64_u *)&g_14abbef18;
                        v343 = v_select32x4(v_eq32x4(v281 & v332, 0), v340, v99 ^ v340);
                        v344 = v_select32x4(v_eq32x4(v281 & v_sub32x4(v332, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v341, v99 ^ v341);
                        v345 = (uint32_t)v343;
                        v346 = (uint32_t)v344;
                        v347 = v_shuffle32x4(v343, v344, 2, 2, 6, 6);
                        v348 = v_shuffle32x4(v344, v343, 2, 2, 6, 6);
                        v349 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v343, v344, 1, 1, 5, 5), v_shuffle32x4(v346, v346, 0, 0, 0, 0)), v_shuffle32x4(v347, v347, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v345, v345, 0, 0, 0, 0), v_shuffle32x4(v344, v343, 1, 1, 5, 5)), v_shuffle32x4(v348, v348, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v350 = v_fmul32x4(v349, v349);
                        v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                        v352 = v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7));
                        v353 = rsqrtps(v352);
                        v354 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353);
                        v355 = v_fmul32x4(v349, v354);
                        v356 = v_fmuladd32x4(v_fneg32x4(v349), v354, u128(0x8000000080000000, 0x8000000080000000));
                        v357 = v_shuffle32x4(v356, v355, 0, 5, 2, 7);
                        v358 = v_shuffle32x4(v356, v355, 4, 1, 2, 7);
                        v359 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v358, v358, 1, 0, 7, 6), *(uint128_t *)&local_2f8[160], v_fmuladd32x4(v_shuffle64x2(v355, v356, 1, 2), *(uint128_t *)&local_2f8[192], v_fmuladd32x4(v_shuffle32x4(v357, v357, 3, 2, 5, 4), *(uint128_t *)&local_2f8[176], v_fmul32x4(v355, *(uint128_u *)&local_3a8[128])))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                        v360 = v_fmul32x4(v359, v359);
                        v361 = v_shuffle32x4(v359, v359, 3, 3, 7, 7);
                        v362 = v_fmuladd32x4(v359, v361, v_fmul32x4(v_shuffle32x4(v359, v359, 1, 0, 4, 4), v_shuffle32x4(v359, v359, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                        v363 = (uint32_t)v359;
                        v364 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v362, v362)));
                        v365 = rsqrtps(v364);
                        v366 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v362, v362, 1, 1, 5, 5) & v309);
                        v367 = v_shuffle32x4(0, v366, 4, 1, 2, 3);
                        v368 = v_select32x4(v367, v361, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v360, v_shuffle32x4(v360, v360, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v364) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v365, v365), v364), u128(0x3f0000003f000000, 0x3f0000003f000000)), v365, v365), v364), 0, 5, 2, 3));
                        v369 = v_select32x4(v367, v_shuffle32x4(v363, v363, 0, 0, 0, 0), v362);
                        v370 = rcpps(v368);
                        v371 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v368, v370, u128(0xbf800000bf800000, 0xbf800000bf800000))), v370, v370), v369);
                        v372 = rcpps(v371);
                        v373 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v371 & v309);
                        v374 = v_select32x4(v373, v_fmuladd32x4(v_fmuladd32x4(v371, v372, u128(0xbf800000bf800000, 0xbf800000bf800000)), v372, v_fneg32x4(v372)), v371);
                        v375 = v_fmul32x4(v374, v374);
                        v376 = v_fmul32x4(v375, v375);
                        v377 = v99 ^ v368;
                        v378 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v376, v376), v374), v_fmuladd32x4(v375, v_fmuladd32x4(v375, v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v375, v374), v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v373 & ((v99 & v371) | *(uint128_u *)&local_3a8[112]), v374)));
                        v379 = *(uint128_t *)&local_418[80];
                        local_1c8 = v_fmul32x4(v_select32x4(v366, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v368, v377), v_select32x4(v_fcmp_olt32x4(0, v369), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v368, v377), v_fadd32x4(v378, v_select32x4(v_fcmp_olt32x4(v369, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v378)));
                        local_1e8 = v379;
                        if (v342 != local_420) {
                            v380 = *(uint64_u *)(local_420 + 48);
                            if (v380 == 0) {
                                v381 = (struct s_1453ac0e0_37 *)local_420;
                                v382 = v381->f0x88_32;
                                v383 = 0;
                                for (;;) {
                                    if (v383 < v382) {
                                        v381 = (struct s_1453ac0e0_37 *)v381->f0x80_64;
                                        if (v381 != NULL) {
                                            v380 = v381->f0x30_64;
                                            v383 = v383 + 1;
                                            if (v380 == 0) continue;
                                            v99 = *(uint128_t *)&local_418[16];
                                            v329 = local_458;
                                            v337 = local_468;
                                            break;
                                        }
                                    }
                                    v384 = (void *)(v342 + 48);
                                    v99 = *(uint128_t *)&local_418[16];
                                    v329 = local_458;
                                    v337 = local_468;
                                    v385 = *(uint64_u *)v384;
                                    v380 = v385 == 0 ? (uint64_t)&g_14abbe230 : v385;
                                    break;
                                }
                            }
                        } else {
                            v386 = v120;
                            v387 = *(uint64_u *)v386;
                            v380 = v387 == 0 ? (uint64_t)&g_14abbe230 : v387;
                        }
                        sub_1453aea90(a1, 1, &local_1e8, &local_1c8, v8, v380);
                        v388 = local_1c8;
                        v389 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v388);
                        v390 = v_ftosi_rtz32x4(v_fadd32x4(v389, v329 | (v389 & v99)));
                        v391 = v_sitof32x4(v390);
                        v392 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v391, v_fmuladd32x4(v391, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v388)));
                        v139 = local_448;
                        v393 = v_fmul32x4(v392, v392);
                        v394 = v_fmuladd32x4(v393, v_fmuladd32x4(v393, v_fmuladd32x4(v393, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v395 = v_fmuladd32x4(v_fmul32x4(v393, v392), v_fmuladd32x4(v393, v_fmuladd32x4(v393, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v392);
                        v396 = v337 & v390;
                        v397 = v_select32x4(v_eq32x4(v396, 0), v395, v394);
                        v398 = v_select32x4(v_sub32x4(0, v396), v395, v394);
                        v399 = v_select32x4(v_eq32x4(v139 & v390, 0), v397, v397 ^ v99);
                        v400 = v_select32x4(v_eq32x4(v139 & v_sub32x4(v390, v_eq32x4(v394, v394)), 0), v398, v398 ^ v99);
                        v401 = (uint32_t)v399;
                        v402 = (uint32_t)v400;
                        v403 = v_shuffle32x4(v399, v400, 2, 2, 6, 6);
                        v404 = v_shuffle32x4(v400, v399, 2, 2, 6, 6);
                        v405 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v399, v400, 1, 1, 5, 5), v_shuffle32x4(v402, v402, 0, 0, 0, 0)), v_shuffle32x4(v403, v403, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v401, v401, 0, 0, 0, 0), v_shuffle32x4(v400, v399, 1, 1, 5, 5)), v_shuffle32x4(v404, v404, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        v406 = v_fmul32x4(v405, v405);
                        v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
                        v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                        v409 = rsqrtps(v408);
                        v176 = v_fmul32x4(v405, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v409, v409), v408), u128(0x3f0000003f000000, 0x3f0000003f000000)), v409, v409));
                        v199 = *(uint128_t *)local_418;
                        v137 = 1;
                    }
                    local_228 = v176;
                    local_218 = v199;
                    if ((uint8_t)sub_145180a40(&local_218, &local_228) != 0) {
                        v410 = *(uint128_t *)&local_418[32];
                        v411 = local_468;
                        v412 = v_fmul32x4(v176, v410);
                        v413 = v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7));
                        v414 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v413, v413, 0, 2, 4, 6), v_shuffle32x4(v413, v413, 1, 3, 5, 7)), 0), v176 ^ v99, v176);
                        v415 = a1->f0x2b4_32;
                        v416 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v415, v415, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v417 = v_fround_rdn32x4(v416);
                        v418 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v417, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v416));
                        v419 = v_fmul32x4(v418, v418);
                        v420 = v_fmuladd32x4(v419, v_fmuladd32x4(v419, v_fmuladd32x4(v419, v_fmuladd32x4(v419, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v421 = v_fmul32x4(v410, v414);
                        v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                        v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                        v424 = rcpps(v423);
                        v425 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v423), v423, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v426 = rsqrtps(v425);
                        v427 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v425) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v426, v426), v425), u128(0x3f0000003f000000, 0x3f0000003f000000)), v426, v426), v425);
                        v428 = v_fmul32x4(v427, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v423, v424, u128(0xbf800000bf800000, 0xbf800000bf800000))), v424, v424));
                        v429 = rcpps(v428);
                        v430 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v428 & local_438);
                        v431 = v_select32x4(v430, v_fmuladd32x4(v_fmuladd32x4(v428, v429, u128(0xbf800000bf800000, 0xbf800000bf800000)), v429, v_fneg32x4(v429)), v428);
                        v432 = v_fmul32x4(v431, v431);
                        v433 = v_fmul32x4(v432, v432);
                        v434 = v423 ^ v99;
                        v435 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v433, v433), v431), v_fmuladd32x4(v432, v_fmuladd32x4(v432, v_fmuladd32x4(v432, v_fmuladd32x4(v432, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v432, v431), v_fmuladd32x4(v432, v_fmuladd32x4(v432, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v430 & ((v428 & v99) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v431)));
                        v436 = v427 ^ v99;
                        v437 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v411 & v_ftosi_rtz32x4(v417), 0), v_fmuladd32x4(v_fneg32x4(v418), v420, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v420, v418)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v438 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v423, v434), v_select32x4(v_fcmp_olt32x4(v436, v427), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v423, v434), v_fadd32x4(v435, v_select32x4(v_fcmp_olt32x4(v427, v436), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v435)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v437), v437, 0, 4, 1, 5));
                        v439 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v438));
                        v440 = v_fmuladd32x4(v439, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v438);
                        v441 = v_fmul32x4(v440, v440);
                        v442 = v_fmuladd32x4(v441, v_fmuladd32x4(v441, v_fmuladd32x4(v441, v_fmuladd32x4(v441, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v443 = rcpps(v427);
                        v139 = local_448;
                        v444 = v_fmul32x4(v_select32x4(v_eq32x4(v411 & v_ftosi_rtz32x4(v439), 0), v_fmul32x4(v442, v440), v_fmuladd32x4(v_fneg32x4(v440), v442, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v427, v443, u128(0xbf800000bf800000, 0xbf800000bf800000))), v443, v443));
                        v445 = (uint32_t)v444;
                        v446 = v_fmuladd32x4(v414, v_shuffle32x4(v444, v444, 1, 1, 5, 5), v_fmul32x4(v410, v_shuffle32x4(v445, v445, 0, 0, 0, 0)));
                        v447 = v_fmul32x4(v446, v446);
                        v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                        v449 = v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7));
                        v450 = rsqrtps(v449);
                        *(uint128_t *)local_418 = v_select32x4(v_fcmp_oeq32x4(v427, v436), v410, v_fmul32x4(v446, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v450, v450), v449), u128(0x3f0000003f000000, 0x3f0000003f000000)), v450, v450)));
                    }
                    local_1f8 = *(uint128_t *)local_418;
                    sub_144da0e70(a2, (uint32_t)*(int16_u *)v118, &local_1f8);
                    v138 = local_458;
                    v118 = v7 + ((uint64_t)*(uint16_u *)v118 << 1);
                    v451 = *(uint16_u *)v118;
                    if (v451 < 0) break;
                    v136 = v451;
                } while ((uint32_t)(int16_t)v136 != a1->f0x440_16);
            }
        }
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            v452 = *(uint128_t *)(a1->f0x310_64 + 384);
            sub_144db6f30(a2, local_168, a1->f0x43c_16);
            v453 = *(uint32_u *)&local_168[12];
            v454 = *(uint32_u *)local_168;
            v455 = v452 ^ v99;
            v456 = *(uint32_u *)&local_168[4];
            v457 = *(uint32_u *)&local_168[8];
            v458 = v_shuffle32x4(v455, v452, 0, 5, 2, 7);
            v459 = v_shuffle32x4(v455, v452, 4, 1, 2, 7);
            *(uint128_t *)(a1->f0x310_64 + 384) = v_fmuladd32x4(v_shuffle32x4(v457, v457, 0, 0, 0, 0), v_shuffle32x4(v459, v459, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v456, v456, 0, 0, 0, 0), v_shuffle64x2(v452, v455, 1, 2), v_fmuladd32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_shuffle32x4(v458, v458, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v453, v453, 0, 0, 0, 0), v452))));
        }
    }
    return;
}
