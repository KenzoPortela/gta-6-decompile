#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c6ee90.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"

uint64_t sub_141c6ee90(struct class_146722510 *a1, struct s_144f64640_0 *a2)
{
    uint8_t v1, v9, v98, v154, v256, v369, v503;
    struct s_141c6ee90_32 *v2;
    struct s_141c6ee90_33 *v3, *v4;
    struct s_141c6ee90_34 *v5;
    int32_t v6, v7;
    struct s_1453d8fb0_0 *v8;
    struct s_141c6ee90_35 *v10;
    struct s_141c6ee90_36 *v11;
    struct s_141c6ee90_37 *v12;
    struct s_141c6ee90_38 *v13;
    uint64_t v14, v99, v101, v102, v103, v104, v157, v159, v160, v161, v181, v210, v244, v248, v255, v258,
        v259, v262, v263, v264, v265, v319, v322, v327, v328, v370, v504, v505, v507, v508;
    uint128_t v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v162, v163, v164, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v182, v183, v184, v185, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v212, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v245, v246, v247, v249, v250,
        v251, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v286, v287, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v307, v308, v309, v310, v311, v312, v313, v314, v315,
        v316, v317, v318, v320, v321, v323, v324, v325, v326, v329, v330, v331, v332, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v349, v350, v352, v353,
        v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v371,
        v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409,
        v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425,
        v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441,
        v442, v443, v444, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463,
        v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479,
        v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495,
        v496, v497, v498, v499, v500;
    void *v18, *v128, *v156, *v158, *v186, *v207, *v211, *v260, *v285, *v306, *v348, *v390, *v446;
    float v46, v52, v78, v165, v187, v213, v288, v351;
    bool v100;
    uint16_t v152, v153, v252, v502, v506;
    struct s_144f64640_0 *v155;
    uint32_t v253, v254, v257;
    struct s_144f64640_0 *v261;
    struct s_144ee2e80_0 *v389, *v445;
    struct s_141c6ee90_39 *v391;
    struct s_141c6ee90_40 *v392;
    struct s_141c6ee90_41 *v393;
    struct s_141c6ee90_42 *v394;
    struct s_141c6ee90_43 *v447;
    struct s_141c6ee90_44 *v448;
    struct s_141c6ee90_45 *v449;
    struct s_141c6ee90_46 *v450;
    struct s_145233d50_0 *v501;
    uint8_t local_6a8[96];
    uint8_t local_648[80];
    uint8_t local_5f8[48];
    uint8_t local_5b8[96];
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[48];
    uint8_t local_4d8[64];
    uint8_t local_498[64];
    uint8_t local_458[64];
    uint8_t local_418[64];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[16];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[48];
    uint8_t local_1e8[16];

    v1 = a1->f0xba8_8;
    v2 = (struct s_141c6ee90_32 *)a1->f0xb58_64;
    *(uint8_t *)&local_6a8[38] = v1;
    *(uint64_u *)&local_648[72] = v1 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0;
    v3 = (struct s_141c6ee90_33 *)sub_145247300(sub_144f12500(v2->f0x9c_32));
    v4 = *(ptr_u *)&g_14abbef18;
    *(ptr_u *)&local_6a8[40] = a2;
    if (v4 == v3) {
        v3 = (struct s_141c6ee90_33 *)v3->f0x40_64;
        v5 = v3 != NULL ? (struct s_141c6ee90_34 *)v3 : (struct s_141c6ee90_34 *)&g_14abbe308;
        a2 = *(ptr_u *)&local_6a8[40];
    } else {
        v5 = (struct s_141c6ee90_34 *)v3->f0x40_64;
        if (v5 == NULL) {
            v6 = v3->f0x88_32;
            a2 = *(ptr_u *)&local_6a8[40];
            v7 = 0;
            for (;;) {
                if (v7 < v6) {
                    v3 = (struct s_141c6ee90_33 *)v3->f0x80_64;
                    if (v3 != NULL) {
                        v5 = (struct s_141c6ee90_34 *)v3->f0x40_64;
                        v7 = v7 + 1;
                        if (v5 != NULL) break;
                        continue;
                    }
                }
                v3 = (struct s_141c6ee90_33 *)v4->f0x40_64;
                v5 = v3 != NULL ? (struct s_141c6ee90_34 *)v3 : (struct s_141c6ee90_34 *)&g_14abbe308;
                a2 = *(ptr_u *)&local_6a8[40];
                break;
            }
        }
    }
    if ((int32_t)v5->f0x120_32 < 4) {
        return (uint64_t)v3;
    }
    v8 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v9 = a1->f0xba8_8;
    *(ptr_u *)&local_6a8[48] = v5;
    *(uint8_t *)&local_6a8[39] = v9;
    v10 = (struct s_141c6ee90_35 *)sub_1453d8fb0(v8, 5);
    v11 = (struct s_141c6ee90_36 *)sub_1453d8fb0(v8, 6);
    v12 = (struct s_141c6ee90_37 *)sub_1453d8fb0(v8, 9);
    v13 = (struct s_141c6ee90_38 *)sub_1453d8fb0(v8, 10);
    sub_145281cc0(a2, v10->f0x20_32, local_418);
    sub_145281cc0(a2, v11->f0x20_32, local_458);
    sub_145281cc0(a2, v12->f0x20_32, local_498);
    sub_145281cc0(a2, v13->f0x20_32, local_4d8);
    sub_145281cc0(a2, a1->f0xb7e_16, local_648);
    sub_14545b7b0(a2, a1->f0xb7e_16, local_518);
    sub_14545b7b0(a2, a1->f0xb80_16, local_5b8);
    sub_145281cc0(a2, a1->f0xb80_16, local_368);
    *(uint64_u *)&local_6a8[80] = 0x3f0000003f000000;
    *(uint64_u *)&local_6a8[88] = 0x3f0000003f000000;
    *(uint64_u *)&local_6a8[64] = 0x100000001;
    *(uint64_u *)&local_6a8[72] = 0x100000001;
    v14 = 0;
    v15 = u128(0x3f80000000000000, 0x0);
    v16 = 0;
    v17 = u128(0x3f80000000000000, 0x0);
    do {
        v18 = (void *)a1 + v14;
        if ((*(uint8_t *)(v18 + 528) & 1) != 0) {
            v19 = *(uint128_t *)local_648;
            v20 = *(uint128_t *)&local_648[16];
            v21 = *(uint128_t *)&local_648[32];
            *(uint128_t *)&local_5b8[64] = v15;
            *(uint128_t *)&local_5b8[80] = v16;
            v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v28 = v_fmuladd32x4(v_fneg32x4(v25), v24, v_fmul32x4(v22, v23));
            v29 = v_fmuladd32x4(v_fneg32x4(v22), v26, v_fmul32x4(v27, v24));
            v30 = v_fmuladd32x4(v_fneg32x4(v27), v23, v_fmul32x4(v26, v25));
            v31 = *(uint128_t *)&local_368[16];
            v32 = v_shuffle32x4(v_fmul32x4(v28, v21), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
            v35 = *(uint128_t *)local_368;
            v36 = *(uint128_t *)&local_368[32];
            v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v40 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
            v42 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v43 = v_fmuladd32x4(v_fneg32x4(v42), v37, v_fmul32x4(v40, v41));
            v44 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v45 = v_fmuladd32x4(v_fneg32x4(v40), v39, v_fmul32x4(v38, v37));
            v46 = a1->f0xb60_f32;
            v47 = v_fmuladd32x4(v_fneg32x4(v38), v41, v_fmul32x4(v39, v42));
            v48 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            *(float_u *)&local_6a8[60] = v46;
            v49 = rcpps(v48);
            v50 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), *(uint128_u *)(v18 + 144));
            v51 = (uint32_t)v50;
            v52 = v46 * *(float_u *)(v18 + 164);
            v53 = (uint128_t)as_u32(v52 * 0.5f);
            v54 = (uint128_t)as_u32(v52 * 0.31830987f);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v57 = v_sitof32x4(v56);
            v58 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v57, v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v53, v53, 0, 0, 0, 0)));
            v59 = v_fmul32x4(v58, v58);
            v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v56 & *(uint128_u *)&local_6a8[64];
            v62 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
            v63 = v_select32x4(v_eq32x4(v61, 0), v62, v60);
            v64 = v_select32x4(v_sub32x4(0, v61), v62, v60);
            v65 = (uint32_t)v17;
            v66 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v30, v28, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v34, 2, 6, 3, 7), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v33, v34, 0, 4, 1, 5)))), v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v56, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
            v68 = v_shuffle32x4(v67, v66, 0, 5, 2, 7);
            v69 = v_shuffle32x4(v67, v66, 4, 1, 2, 7);
            v70 = v_shuffle32x4(v_fmul32x4(v45, v36), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_shuffle32x4(v43, v45, 0, 4, 1, 5);
            v73 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
            v74 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v75 = rcpps(v74);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), *(uint128_u *)(v18 + 112));
            v77 = (uint32_t)v76;
            v78 = *(float_u *)&local_6a8[60] * *(float_u *)(v18 + 132);
            v79 = (uint128_t)as_u32(v78 * 0.31830987f);
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = (uint128_t)as_u32(v78 * 0.5f);
            v82 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v83 = v_sitof32x4(v82);
            v84 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v83, v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
            v85 = v_fmul32x4(v84, v84);
            v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v87 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
            v88 = v82 & *(uint128_u *)&local_6a8[64];
            v89 = v_select32x4(v_eq32x4(v88, 0), v87, v86);
            v90 = v_select32x4(v_sub32x4(0, v88), v87, v86);
            v91 = *(uint128_t *)&local_5b8[64];
            v92 = (uint32_t)v91;
            v93 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v43, v45, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v72, v73, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v82, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v94 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
            v95 = v_shuffle32x4(v94, v93, 0, 5, 2, 7);
            v96 = v_shuffle32x4(v94, v93, 4, 1, 2, 7);
            v97 = *(uint32_u *)(v18 + 100);
            v15 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v96, v96, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle64x2(v93, v94, 1, 2), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 3, 2, 5, 4), v_fmul32x4(v93, v_shuffle32x4(v91, v91, 3, 3, 7, 7)))));
            v16 = v_fmuladd32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)(v18 + 80), *(uint128_t *)&local_5b8[80]);
            v17 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle64x2(v66, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v66, v_shuffle32x4(v17, v17, 3, 3, 7, 7)))));
        }
        v14 = v14 + 464;
    } while (v14 != 2784);
    v98 = *(uint8_t *)&local_6a8[38];
    v99 = v98 == 0 ? (uint64_t)&g_146722360 : (uint64_t)&g_1467224f0;
    v100 = v98 != 0;
    v101 = v100 ? (uint64_t)&g_1467224e0 : (uint64_t)&g_146722350;
    v102 = v100 ? (uint64_t)&g_1467224d0 : (uint64_t)&g_146722340;
    v103 = v100 ? (uint64_t)&g_1467224c0 : (uint64_t)&g_146722330;
    v104 = ((int32_t (*)(FD_ANYARGS))sub_141c6edd0)(*(uint8_t *)&local_6a8[39], 128, v98);
    v105 = *(uint128_t *)v102;
    v106 = *(uint128_t *)v103;
    *(uint128_t *)local_1e8 = v17;
    *(uint128_t *)local_5f8 = v15;
    local_378 = v105;
    local_388 = v106;
    sub_141c70d80(local_1e8, &local_388, &local_378);
    v107 = *(uint128_t *)local_1e8;
    v108 = *(uint32_u *)&local_1e8[12];
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    v110 = v_fadd32x4(v107, v107);
    v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v112 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v113 = v_shuffle32x4(v110, v110, 1, 2, 4, 7);
    v114 = v_shuffle32x4(v110, v110, 2, 0, 5, 7);
    v115 = v_fmuladd32x4(v112, v110, v_fmul32x4(v113, v109));
    v116 = *(uint128_t *)local_518;
    v117 = v_fmuladd32x4(v_fneg32x4(v109), v114, v_fmul32x4(v111, v110));
    v118 = *(uint128_t *)&local_518[16];
    v119 = v_fmuladd32x4(v_fneg32x4(v114), v112, v_fneg32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v120 = *(uint128_t *)&local_518[32];
    v121 = (uint32_t)v115;
    v122 = (uint32_t)v119;
    v123 = (uint32_t)v117;
    v124 = *(uint128_t *)v99;
    *(uint128_t *)local_518 = v_fmuladd32x4(v120, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v116)));
    local_398 = v124;
    *(uint128_t *)&local_518[16] = v_fmuladd32x4(v120, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v116)));
    *(uint128_t *)&local_518[32] = v_fmuladd32x4(v120, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v116)));
    local_3a8 = *(uint128_t *)v101;
    sub_141c70d80(local_5f8, &local_3a8, &local_398);
    v125 = *(uint128_t *)local_5f8;
    v126 = *(uint32_u *)&local_5f8[12];
    v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
    v128 = *(ptr_u *)&local_6a8[48];
    v129 = v_fadd32x4(v125, v125);
    v130 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
    v131 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
    v132 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
    v133 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
    v134 = v_fmuladd32x4(v131, v129, v_fmul32x4(v132, v127));
    v135 = *(uint128_t *)local_5b8;
    v136 = v_fmuladd32x4(v_fneg32x4(v127), v133, v_fmul32x4(v130, v129));
    v137 = *(uint128_t *)&local_5b8[16];
    v138 = v_fmuladd32x4(v_fneg32x4(v133), v131, v_fneg32x4(v_fmuladd32x4(v130, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v139 = *(uint128_t *)&local_5b8[32];
    v140 = v_shuffle32x4(v134, v134, 2, 2, 6, 6);
    v141 = (uint32_t)v134;
    v142 = (uint32_t)v138;
    v143 = (uint32_t)v136;
    *(uint128_t *)local_5b8 = v_fmuladd32x4(v139, v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v135)));
    v144 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    *(uint128_t *)&local_5b8[16] = v_fmuladd32x4(v139, v140, v_fmuladd32x4(v137, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v135)));
    *(uint128_t *)&local_5b8[32] = v_fmuladd32x4(v139, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v137, v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v135)));
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    v147 = rsqrtps(v146);
    v148 = a1->f0xb60_32;
    v149 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146);
    v150 = *(uint32_u *)(v128 + (uint64_t)(uint32_t)v104 * 72 + 64);
    v151 = rcpps(v149);
    *(uint128_t *)&local_5b8[48] = v_fmuladd32x4(v_fcmp_une32x4(v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v149, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))), v151, v151), v_fmin_x86_32x4(v149, v_shuffle32x4(v150, v150, 0, 0, 0, 0))), v_fmul32x4(v_shuffle32x4(v148, v148, 0, 0, 0, 0), v16), *(uint128_u *)&local_5b8[48]);
    v152 = a1->f0xba2_16;
    if (((uint8_t)v152 & 7) == 0) {
        v153 = 3;
        v154 = v152;
        v155 = *(ptr_u *)&local_6a8[40];
    } else {
        v155 = *(ptr_u *)&local_6a8[40];
        v156 = *(ptr_u *)&local_648[72];
        v157 = 0;
        v158 = (void *)a1 + 196;
        do {
            v159 = (uint64_t)a1 + (v157 << 1) + 2920;
            sub_145281cc0(v155, *(uint16_u *)v159, local_648);
            v160 = (uint64_t)local_6a8 + (v157 << 6);
            v161 = v160 + 1216;
            sub_14545b7b0(v155, *(uint16_u *)v159, v161);
            v162 = *(uint128_t *)local_648;
            v163 = *(uint128_t *)&local_648[16];
            v164 = *(uint128_t *)&local_648[32];
            v165 = a1->f0xb60_f32;
            v166 = v_shuffle32x4(v162, v162, 1, 2, 4, 7);
            v167 = v_shuffle32x4(v163, v163, 2, 0, 5, 7);
            v168 = v_shuffle32x4(v162, v162, 2, 0, 5, 7);
            v169 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
            v170 = v_shuffle32x4(v164, v164, 2, 0, 5, 7);
            v171 = v_shuffle32x4(v164, v164, 1, 2, 4, 7);
            v172 = v_fmuladd32x4(v_fneg32x4(v169), v168, v_fmul32x4(v166, v167));
            v173 = v_fmuladd32x4(v_fneg32x4(v166), v170, v_fmul32x4(v171, v168));
            v174 = v_fmuladd32x4(v_fneg32x4(v171), v167, v_fmul32x4(v169, v170));
            v175 = v_shuffle32x4(v_fmul32x4(v172, v164), 0, 0, 1, 2, 7);
            v176 = v_shuffle32x4(v174, v172, 0, 4, 1, 5);
            v177 = v_shuffle32x4(v173, 0, 0, 4, 1, 5);
            v178 = v_shuffle32x4(v_shuffle32x4(v174, v172, 2, 6, 3, 7), v_shuffle32x4(v173, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v179 = v_shuffle32x4(v176, v177, 0, 4, 1, 5);
            v180 = v_shuffle32x4(v176, v177, 2, 6, 3, 7);
            v181 = 0;
            v182 = u128(0x3f80000000000000, 0x0);
            do {
                if ((*(uint8_t *)((void *)a1 + v181 + 528) & 1) != 0) {
                    v183 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = rcpps(v184);
                    v186 = v158 + v181;
                    v187 = v165 * *(float_u *)v186;
                    v188 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v185, v184, u128(0xbf800000bf800000, 0xbf800000bf800000))), v185, v185), *(uint128_u *)(v186 - 20));
                    v189 = (uint128_t)as_u32(v187 * 0.31830987f);
                    v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                    v191 = (uint128_t)as_u32(v187 * 0.5f);
                    v192 = v_ftosi_rtz32x4(v_fadd32x4(v190, (v190 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v193 = v_sitof32x4(v192);
                    v194 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v193, v_fmuladd32x4(v193, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v191, v191, 0, 0, 0, 0)));
                    v195 = v_fmul32x4(v194, v194);
                    v196 = v_fmuladd32x4(v195, v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v197 = v_fmuladd32x4(v_fmul32x4(v195, v194), v_fmuladd32x4(v195, v_fmuladd32x4(v195, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v194);
                    v198 = v192 & *(uint128_u *)&local_6a8[64];
                    v199 = v_select32x4(v_eq32x4(v198, 0), v197, v196);
                    v200 = v_select32x4(v_sub32x4(0, v198), v197, v196);
                    v201 = (uint32_t)v188;
                    v202 = (uint32_t)v182;
                    v203 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v192 & u128(0x200000002, 0x200000002), 0), v199, v199 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v178, v_shuffle32x4(v188, v188, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_fmul32x4(v179, v_shuffle32x4(v201, v201, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v192, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v200, v200 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v204 = v203 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v205 = v_shuffle32x4(v204, v203, 0, 5, 2, 7);
                    v206 = v_shuffle32x4(v204, v203, 4, 1, 2, 7);
                    v182 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_shuffle32x4(v206, v206, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_shuffle64x2(v203, v204, 1, 2), v_fmuladd32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v205, v205, 3, 2, 5, 4), v_fmul32x4(v203, v_shuffle32x4(v182, v182, 3, 3, 7, 7)))));
                }
                v181 = v181 + 464;
            } while (v181 != 2784);
            *(uint128_t *)local_368 = v182;
            v207 = v156 + (v157 << 5);
            v208 = *(uint128_t *)v207;
            local_528 = *(uint128_t *)(v207 + 16);
            local_538 = v208;
            sub_141c70d80(local_368, &local_538, &local_528);
            v209 = *(uint128_t *)local_368;
            if (v157 != 0) goto continue_b14;
            v210 = 0;
            do {
                v211 = (void *)a1 + v210;
                if ((*(uint8_t *)(v211 + 528) & 1) != 0) {
                    v212 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                    v213 = as_f32(as_u32(v165) ^ 0x80000000) * *(float_u *)(v211 + 164);
                    v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
                    v215 = rcpps(v214);
                    v216 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v215, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))), v215, v215), *(uint128_u *)(v211 + 144));
                    v217 = (uint128_t)as_u32(v213 * 0.31830987f);
                    v218 = v_shuffle32x4(v217, v217, 0, 0, 0, 0);
                    v219 = (uint128_t)as_u32(v213 * 0.5f);
                    v220 = v_ftosi_rtz32x4(v_fadd32x4(v218, (v218 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v221 = v_sitof32x4(v220);
                    v222 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v221, v_fmuladd32x4(v221, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v219, v219, 0, 0, 0, 0)));
                    v223 = v_fmul32x4(v222, v222);
                    v224 = v_fmuladd32x4(v_fmul32x4(v223, v222), v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v222);
                    v225 = v220 & *(uint128_u *)&local_6a8[64];
                    v226 = v_fmuladd32x4(v223, v_fmuladd32x4(v223, v_fmuladd32x4(v223, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v227 = v_select32x4(v_eq32x4(v225, 0), v224, v226);
                    v228 = v_select32x4(v_sub32x4(0, v225), v224, v226);
                    v229 = (uint32_t)v216;
                    v230 = (uint32_t)v209;
                    v231 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v220 & u128(0x200000002, 0x200000002), 0), v227, v227 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v178, v_shuffle32x4(v216, v216, 2, 2, 6, 6), v_fmuladd32x4(v180, v_shuffle32x4(v216, v216, 1, 1, 5, 5), v_fmul32x4(v179, v_shuffle32x4(v229, v229, 0, 0, 0, 0))))), v_select32x4(v_eq32x4(v_sub32x4(v220, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v228, v228 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v232 = v231 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v233 = v_shuffle32x4(v232, v231, 0, 5, 2, 7);
                    v234 = v_shuffle32x4(v232, v231, 4, 1, 2, 7);
                    v209 = v_fmuladd32x4(v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_shuffle32x4(v234, v234, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_shuffle64x2(v231, v232, 1, 2), v_fmuladd32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_shuffle32x4(v233, v233, 3, 2, 5, 4), v_fmul32x4(v231, v_shuffle32x4(v209, v209, 3, 3, 7, 7)))));
                }
                v210 = v210 + 464;
            } while (v210 != 2784);
        continue_b14:
            v235 = v_fadd32x4(v209, v209);
            v236 = v_shuffle32x4(v209, v209, 3, 3, 7, 7);
            v237 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
            v238 = v_shuffle32x4(v209, v209, 2, 0, 5, 7);
            v157 = v157 + 1;
            v239 = v_shuffle32x4(v235, v235, 1, 2, 4, 7);
            v240 = v_shuffle32x4(v235, v235, 2, 0, 5, 7);
            v241 = v_fmuladd32x4(v238, v235, v_fmul32x4(v239, v236));
            v242 = *(uint128_t *)v161;
            v243 = v_fmuladd32x4(v_fneg32x4(v236), v240, v_fmul32x4(v237, v235));
            v244 = v160 + 1232;
            v245 = *(uint128_t *)v244;
            v246 = (uint32_t)v241;
            v247 = v_fmuladd32x4(v_fneg32x4(v240), v238, v_fneg32x4(v_fmuladd32x4(v237, v239, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v248 = v160 + 1248;
            v249 = *(uint128_t *)v248;
            v250 = (uint32_t)v247;
            v140 = v_shuffle32x4(v247, v247, 1, 1, 5, 5);
            v251 = (uint32_t)v243;
            *(uint128_t *)v161 = v_fmuladd32x4(v249, v_shuffle32x4(v243, v243, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v241, v241, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v242)));
            *(uint128_t *)v244 = v_fmuladd32x4(v249, v_shuffle32x4(v241, v241, 2, 2, 6, 6), v_fmuladd32x4(v245, v140, v_fmul32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v242)));
            *(uint128_t *)v248 = v_fmuladd32x4(v249, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v245, v_shuffle32x4(v243, v243, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v242)));
            v252 = a1->f0xba2_16;
            v253 = (uint32_t)v252 & 7;
            v158 = v158 + 32;
        } while (v157 < v253);
        v153 = v253 + 3;
        v154 = v252;
    }
    if ((v154 & 0x38) == 0) {
        v254 = v153;
        v255 = 0;
    } else {
        v256 = *(uint8_t *)&local_6a8[38];
        v257 = v153;
        *(uint32_u *)&local_6a8[48] = v257;
        v258 = (v256 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0) + 128;
        v259 = 0;
        v260 = (void *)a1 + (v257 << 5) + 100;
        do {
            v261 = *(ptr_u *)&local_6a8[40];
            v262 = (uint64_t)a1 + (v259 << 1) + 2928;
            sub_145281cc0(v261, *(uint16_u *)v262, local_648);
            v263 = (uint64_t)local_6a8 + (v259 << 6);
            v264 = v263 + 832;
            sub_14545b7b0(v261, *(uint16_u *)v262, v264);
            v265 = 0;
            v266 = u128(0x3f80000000000000, 0x0);
            do {
                if ((*(uint8_t *)((void *)a1 + v265 + 528) & 1) != 0) {
                    v267 = *(uint128_t *)local_648;
                    v268 = *(uint128_t *)&local_648[16];
                    v269 = *(uint128_t *)&local_648[32];
                    v270 = v_shuffle32x4(v267, v267, 1, 2, 4, 7);
                    v271 = v_shuffle32x4(v268, v268, 2, 0, 5, 7);
                    v272 = v_shuffle32x4(v267, v267, 2, 0, 5, 7);
                    v273 = v_shuffle32x4(v268, v268, 1, 2, 4, 7);
                    v274 = v_shuffle32x4(v269, v269, 2, 0, 5, 7);
                    v275 = v_shuffle32x4(v269, v269, 1, 2, 4, 7);
                    v276 = v_fmuladd32x4(v_fneg32x4(v273), v272, v_fmul32x4(v270, v271));
                    v277 = v_fmuladd32x4(v_fneg32x4(v275), v271, v_fmul32x4(v274, v273));
                    v278 = v_fmuladd32x4(v_fneg32x4(v270), v274, v_fmul32x4(v275, v272));
                    v279 = v_shuffle32x4(v_fmul32x4(v276, v269), 0, 0, 1, 2, 7);
                    v280 = v_shuffle32x4(v277, v276, 0, 4, 1, 5);
                    v281 = v_shuffle32x4(v278, 0, 0, 4, 1, 5);
                    v282 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                    v284 = rcpps(v283);
                    v285 = v260 + v265;
                    v286 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v284, v283, u128(0xbf800000bf800000, 0xbf800000bf800000))), v284, v284), *(uint128_u *)(v285 - 20));
                    v287 = (uint32_t)v286;
                    v288 = a1->f0xb60_f32 * *(float_u *)v285;
                    v289 = (uint128_t)as_u32(v288 * 0.31830987f);
                    v290 = v_shuffle32x4(v289, v289, 0, 0, 0, 0);
                    v291 = (uint128_t)as_u32(v288 * 0.5f);
                    v292 = v_ftosi_rtz32x4(v_fadd32x4(v290, (v290 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
                    v293 = v_sitof32x4(v292);
                    v294 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v293, v_fmuladd32x4(v293, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v291, v291, 0, 0, 0, 0)));
                    v295 = v_fmul32x4(v294, v294);
                    v296 = v_fmuladd32x4(v295, v_fmuladd32x4(v295, v_fmuladd32x4(v295, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v297 = v_fmuladd32x4(v_fmul32x4(v295, v294), v_fmuladd32x4(v295, v_fmuladd32x4(v295, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v294);
                    v298 = v292 & *(uint128_u *)&local_6a8[64];
                    v299 = v_select32x4(v_eq32x4(v298, 0), v297, v296);
                    v300 = v_select32x4(v_sub32x4(0, v298), v297, v296);
                    v301 = (uint32_t)v266;
                    v302 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v292 & u128(0x200000002, 0x200000002), 0), v299, v299 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v277, v276, 2, 6, 3, 7), v_shuffle32x4(v278, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v286, v286, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v280, v281, 2, 6, 3, 7), v_shuffle32x4(v286, v286, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_shuffle32x4(v280, v281, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v292, v_eq32x4(v140, v140)) & u128(0x200000002, 0x200000002), 0), v300, v300 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    v303 = v302 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v304 = v_shuffle32x4(v303, v302, 0, 5, 2, 7);
                    v305 = v_shuffle32x4(v303, v302, 4, 1, 2, 7);
                    v266 = v_fmuladd32x4(v_shuffle32x4(v266, v266, 2, 2, 6, 6), v_shuffle32x4(v305, v305, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v266, v266, 1, 1, 5, 5), v_shuffle64x2(v302, v303, 1, 2), v_fmuladd32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v_shuffle32x4(v304, v304, 3, 2, 5, 4), v_fmul32x4(v302, v_shuffle32x4(v266, v266, 3, 3, 7, 7)))));
                }
                v265 = v265 + 464;
            } while (v265 != 2784);
            *(uint128_t *)local_5f8 = v266;
            v306 = (void *)(v258 + (v259 << 5));
            v307 = *(uint128_t *)v306;
            local_548 = *(uint128_t *)(v306 + 16);
            local_558 = v307;
            sub_141c70d80(local_5f8, &local_558, &local_548);
            v308 = *(uint128_t *)local_5f8;
            v309 = *(uint32_u *)&local_5f8[12];
            v310 = v_shuffle32x4(v309, v309, 0, 0, 0, 0);
            v259 = v259 + 1;
            v311 = v_fadd32x4(v308, v308);
            v312 = v_shuffle32x4(v308, v308, 1, 2, 4, 7);
            v313 = v_shuffle32x4(v308, v308, 2, 0, 5, 7);
            v314 = v_shuffle32x4(v311, v311, 1, 2, 4, 7);
            v315 = v_shuffle32x4(v311, v311, 2, 0, 5, 7);
            v316 = v_fmuladd32x4(v313, v311, v_fmul32x4(v314, v310));
            v317 = *(uint128_t *)v264;
            v318 = v_fmuladd32x4(v_fneg32x4(v310), v315, v_fmul32x4(v312, v311));
            v319 = v263 + 848;
            v320 = *(uint128_t *)v319;
            v321 = v_fmuladd32x4(v_fneg32x4(v315), v313, v_fneg32x4(v_fmuladd32x4(v312, v314, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v322 = v263 + 864;
            v323 = *(uint128_t *)v322;
            v324 = (uint32_t)v316;
            v325 = (uint32_t)v321;
            v326 = (uint32_t)v318;
            *(uint128_t *)v264 = v_fmuladd32x4(v323, v_shuffle32x4(v318, v318, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v316, v316, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v317)));
            *(uint128_t *)v319 = v_fmuladd32x4(v323, v_shuffle32x4(v316, v316, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v326, v326, 0, 0, 0, 0), v317)));
            *(uint128_t *)v322 = v_fmuladd32x4(v323, v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_fmuladd32x4(v320, v_shuffle32x4(v318, v318, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v324, v324, 0, 0, 0, 0), v317)));
            v255 = ((uint32_t)a1->f0xba2_16 >> 3) & 7;
            v260 = v260 + 32;
        } while (v259 < v255);
        v155 = *(ptr_u *)&local_6a8[40];
        v254 = *(uint32_u *)&local_6a8[48];
    }
    sub_145281cc0(v155, a1->f0xb7c_16, local_648);
    sub_14545b7b0(v155, a1->f0xb7c_16, local_5f8);
    v327 = (((uint16_t)v255 + v254) << 5) + (uint64_t)a1 + 100;
    v328 = 0;
    v329 = u128(0x3f80000000000000, 0x0);
    do {
        if ((*(uint8_t *)((void *)a1 + v328 + 528) & 1) != 0) {
            v330 = *(uint128_t *)local_648;
            v331 = *(uint128_t *)&local_648[16];
            v332 = *(uint128_t *)&local_648[32];
            v333 = v_shuffle32x4(v330, v330, 1, 2, 4, 7);
            v334 = v_shuffle32x4(v331, v331, 2, 0, 5, 7);
            v335 = v_shuffle32x4(v330, v330, 2, 0, 5, 7);
            v336 = v_shuffle32x4(v331, v331, 1, 2, 4, 7);
            v337 = v_shuffle32x4(v332, v332, 2, 0, 5, 7);
            v338 = v_shuffle32x4(v332, v332, 1, 2, 4, 7);
            v339 = v_fmuladd32x4(v_fneg32x4(v336), v335, v_fmul32x4(v333, v334));
            v340 = v_fmuladd32x4(v_fneg32x4(v338), v334, v_fmul32x4(v337, v336));
            v341 = v_fmuladd32x4(v_fneg32x4(v333), v337, v_fmul32x4(v338, v335));
            v342 = v_shuffle32x4(v_fmul32x4(v339, v332), 0, 0, 1, 2, 7);
            v343 = v_shuffle32x4(v340, v339, 0, 4, 1, 5);
            v344 = v_shuffle32x4(v341, 0, 0, 4, 1, 5);
            v345 = v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7));
            v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
            v347 = rcpps(v346);
            v348 = (void *)(v327 + v328);
            v349 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v347, v346, u128(0xbf800000bf800000, 0xbf800000bf800000))), v347, v347), *(uint128_u *)(v348 - 20));
            v350 = (uint32_t)v349;
            v351 = a1->f0xb60_f32 * *(float_u *)v348;
            v352 = (uint128_t)as_u32(v351 * 0.31830987f);
            v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
            v354 = (uint128_t)as_u32(v351 * 0.5f);
            v355 = v_ftosi_rtz32x4(v_fadd32x4(v353, (v353 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_6a8[80]));
            v356 = v_sitof32x4(v355);
            v357 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v356, v_fmuladd32x4(v356, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v354, v354, 0, 0, 0, 0)));
            v358 = v_fmul32x4(v357, v357);
            v359 = v_fmuladd32x4(v358, v_fmuladd32x4(v358, v_fmuladd32x4(v358, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v360 = v_fmuladd32x4(v_fmul32x4(v358, v357), v_fmuladd32x4(v358, v_fmuladd32x4(v358, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v357);
            v361 = v355 & *(uint128_u *)&local_6a8[64];
            v362 = v_select32x4(v_eq32x4(v361, 0), v360, v359);
            v363 = v_select32x4(v_sub32x4(0, v361), v360, v359);
            v364 = (uint32_t)v329;
            v365 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v355 & u128(0x200000002, 0x200000002), 0), v362, v362 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v340, v339, 2, 6, 3, 7), v_shuffle32x4(v341, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v349, v349, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v343, v344, 2, 6, 3, 7), v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v_shuffle32x4(v343, v344, 0, 4, 1, 5))))), v_select32x4(v_eq32x4(v_sub32x4(v355, v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), v363, v363 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v366 = v365 ^ u128(0x8000000080000000, 0x8000000080000000);
            v367 = v_shuffle32x4(v366, v365, 0, 5, 2, 7);
            v368 = v_shuffle32x4(v366, v365, 4, 1, 2, 7);
            v329 = v_fmuladd32x4(v_shuffle32x4(v329, v329, 2, 2, 6, 6), v_shuffle32x4(v368, v368, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v329, v329, 1, 1, 5, 5), v_shuffle64x2(v365, v366, 1, 2), v_fmuladd32x4(v_shuffle32x4(v364, v364, 0, 0, 0, 0), v_shuffle32x4(v367, v367, 3, 2, 5, 4), v_fmul32x4(v365, v_shuffle32x4(v329, v329, 3, 3, 7, 7)))));
        }
        v328 = v328 + 464;
    } while (v328 != 2784);
    v369 = *(uint8_t *)&local_6a8[38];
    *(uint128_t *)local_3b8 = v329;
    v370 = (v369 != 0 ? (uint64_t)&g_146722380 : (uint64_t)&g_1467221f0) + (uint8_t)((uint32_t)a1->f0xba2_16 >> 3 << 5);
    v371 = *(uint128_t *)(v370 + 96);
    local_3c8 = *(uint128_t *)(v370 + 112);
    local_3d8 = v371;
    sub_141c70d80(local_3b8, &local_3d8, &local_3c8);
    v372 = *(uint128_t *)local_3b8;
    v373 = *(uint32_u *)&local_3b8[12];
    v374 = v_shuffle32x4(v373, v373, 0, 0, 0, 0);
    v375 = v_fadd32x4(v372, v372);
    v376 = v_shuffle32x4(v372, v372, 1, 2, 4, 7);
    v377 = v_shuffle32x4(v372, v372, 2, 0, 5, 7);
    v378 = v_shuffle32x4(v375, v375, 1, 2, 4, 7);
    v379 = v_shuffle32x4(v375, v375, 2, 0, 5, 7);
    v380 = v_fmuladd32x4(v377, v375, v_fmul32x4(v378, v374));
    v381 = *(uint128_t *)local_5f8;
    v382 = v_fmuladd32x4(v_fneg32x4(v374), v379, v_fmul32x4(v376, v375));
    v383 = *(uint128_t *)&local_5f8[16];
    v384 = v_fmuladd32x4(v_fneg32x4(v379), v377, v_fneg32x4(v_fmuladd32x4(v376, v378, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v385 = *(uint128_t *)&local_5f8[32];
    v386 = (uint32_t)v380;
    v387 = (uint32_t)v384;
    v388 = (uint32_t)v382;
    *(uint128_t *)local_5f8 = v_fmuladd32x4(v385, v_shuffle32x4(v382, v382, 2, 2, 6, 6), v_fmuladd32x4(v383, v_shuffle32x4(v380, v380, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v387, v387, 0, 0, 0, 0), v381)));
    *(uint128_t *)&local_5f8[16] = v_fmuladd32x4(v385, v_shuffle32x4(v380, v380, 2, 2, 6, 6), v_fmuladd32x4(v383, v_shuffle32x4(v384, v384, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v388, v388, 0, 0, 0, 0), v381)));
    *(uint128_t *)&local_5f8[32] = v_fmuladd32x4(v385, v_shuffle32x4(v384, v384, 2, 2, 6, 6), v_fmuladd32x4(v383, v_shuffle32x4(v382, v382, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v386, v386, 0, 0, 0, 0), v381)));
    v389 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v390 = (void *)a1->f0x18_64;
    v391 = (struct s_141c6ee90_39 *)sub_144ee2e80(v389, v390, 0);
    v392 = (struct s_141c6ee90_40 *)sub_144ee2e80(v389, v390, 1);
    v393 = (struct s_141c6ee90_41 *)sub_144ee2e80(v389, v390, 2);
    v394 = (struct s_141c6ee90_42 *)sub_144ee2e80(v389, v390, 3);
    v395 = *(uint128_t *)&local_418[48];
    v391->f0x2c_32 = 1;
    *(uint128_t *)((void *)v391 + 48) = v395;
    v396 = *(uint128_t *)&local_458[48];
    v392->f0x2c_32 = 1;
    *(uint128_t *)((void *)v392 + 48) = v396;
    v397 = *(uint128_t *)local_418;
    v398 = *(uint128_t *)&local_418[16];
    v399 = *(uint128_t *)&local_418[32];
    v400 = *(uint32_u *)&local_418[40];
    v401 = v_shuffle32x4(v400, v400, 0, 0, 0, 0);
    v402 = v_shuffle32x4(v399, v_shuffle32x4(v397, v398, 0, 5, 2, 3), 4, 5, 2, 3);
    v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 2, 0, 5, 6), v_shuffle32x4(v402, v402, 1, 2, 4, 5));
    v404 = v_fadd32x4(v403, v_shuffle32x4(v402, v402, 0, 1, 6, 4));
    v405 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v402, v403), v404, 0, 1, 2, 7));
    v406 = rsqrtps(v405);
    v407 = v_shuffle32x4(v_shuffle32x4(v398, v399, 4, 5, 2, 3), v397, 2, 0, 5, 4);
    v408 = v_shuffle32x4(v_shuffle32x4(v397, v398, 4, 5, 2, 3), v399, 0, 5, 2, 3);
    v409 = v_shuffle32x4(v408, v408, 1, 2, 4, 4);
    v410 = v_fadd32x4(v407, v409);
    v411 = v_fsub32x4(v407, v409);
    v412 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v406, v406), v405), u128(0x3f0000003f000000, 0x3f0000003f000000)), v406, v406), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v413 = v_shuffle32x4(v410, v411, 4, 1, 2, 3);
    v414 = v_shuffle32x4(v410, v411, 0, 5, 2, 3);
    v415 = (uint32_t)v412;
    v416 = *(uint32_u *)local_418;
    v417 = v_shuffle32x4(v416, v416, 0, 0, 0, 0);
    v418 = *(uint32_u *)&local_418[20];
    v419 = v_shuffle32x4(v418, v418, 0, 0, 0, 0);
    v420 = (uint32_t)v_fcmp_olt32x4(0, v404);
    *(uint128_t *)((void *)v393 + 32) = v_select32x4(v_shuffle32x4(v420, v420, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v412, v412, 3, 3, 7, 7), v_shuffle32x4(v411, v405, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v419, v401) & v_fcmp_olt32x4(v417, v401), v_fmul32x4(v_shuffle32x4(v412, v412, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v410, v411, 1, 0, 6, 6), v405, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v417, v419), v_fmul32x4(v_shuffle32x4(v412, v412, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v414, v414, 1, 2), v405, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v413, v413, 0, 2, 5, 4), v405, 4, 1, 2, 3), v_shuffle32x4(v415, v415, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)v393 + 48) = v395;
    v421 = *(uint128_t *)local_458;
    v422 = *(uint128_t *)&local_458[16];
    v423 = *(uint128_t *)&local_458[32];
    v424 = *(uint32_u *)&local_458[40];
    v425 = v_shuffle32x4(v424, v424, 0, 0, 0, 0);
    v426 = v_shuffle32x4(v423, v_shuffle32x4(v421, v422, 0, 5, 2, 3), 4, 5, 2, 3);
    v427 = v_fadd32x4(v_shuffle32x4(v426, v426, 2, 0, 5, 6), v_shuffle32x4(v426, v426, 1, 2, 4, 5));
    v428 = v_fadd32x4(v427, v_shuffle32x4(v426, v426, 0, 1, 6, 4));
    v429 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v426, v427), v428, 0, 1, 2, 7));
    v430 = (uint32_t)v_fcmp_olt32x4(0, v428);
    v431 = rsqrtps(v429);
    v432 = v_shuffle32x4(v_shuffle32x4(v422, v423, 4, 5, 2, 3), v421, 2, 0, 5, 4);
    v433 = v_shuffle32x4(v_shuffle32x4(v421, v422, 4, 5, 2, 3), v423, 0, 5, 2, 3);
    v434 = v_shuffle32x4(v433, v433, 1, 2, 4, 4);
    v435 = v_fadd32x4(v432, v434);
    v436 = v_fsub32x4(v432, v434);
    v437 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v431, v431), v429), u128(0x3f0000003f000000, 0x3f0000003f000000)), v431, v431), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v438 = v_shuffle32x4(v435, v436, 4, 1, 2, 3);
    v439 = v_shuffle32x4(v435, v436, 0, 5, 2, 3);
    v440 = (uint32_t)v437;
    v441 = *(uint32_u *)local_458;
    v442 = v_shuffle32x4(v441, v441, 0, 0, 0, 0);
    v443 = *(uint32_u *)&local_458[20];
    v444 = v_shuffle32x4(v443, v443, 0, 0, 0, 0);
    *(uint128_t *)((void *)v394 + 32) = v_select32x4(v_shuffle32x4(v430, v430, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v437, v437, 3, 3, 7, 7), v_shuffle32x4(v436, v429, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v442, v425) & v_fcmp_olt32x4(v444, v425), v_fmul32x4(v_shuffle32x4(v437, v437, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v435, v436, 1, 0, 6, 6), v429, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v442, v444), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v439, v439, 1, 2), v429, 0, 5, 2, 3), v_shuffle32x4(v437, v437, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v440, v440, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v438, v438, 0, 2, 5, 4), v429, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)v394 + 48) = v396;
    v391->f0x5c_32 = 0x3f800000;
    v392->f0x5c_32 = 0x3f800000;
    v393->f0x5c_32 = 0x3f800000;
    v394->f0x5c_32 = 0x3f800000;
    v445 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v446 = (void *)a1->f0x18_64;
    v447 = (struct s_141c6ee90_43 *)sub_144ee2e80(v445, v446, 4);
    v448 = (struct s_141c6ee90_44 *)sub_144ee2e80(v445, v446, 5);
    v449 = (struct s_141c6ee90_45 *)sub_144ee2e80(v445, v446, 6);
    v450 = (struct s_141c6ee90_46 *)sub_144ee2e80(v445, v446, 7);
    v451 = *(uint128_t *)&local_498[48];
    v447->f0x2c_32 = 1;
    *(uint128_t *)((void *)v447 + 48) = v451;
    v452 = *(uint128_t *)&local_4d8[48];
    v448->f0x2c_32 = 1;
    *(uint128_t *)((void *)v448 + 48) = v452;
    v453 = *(uint128_t *)local_498;
    v454 = *(uint128_t *)&local_498[16];
    v455 = *(uint128_t *)&local_498[32];
    v456 = *(uint32_u *)&local_498[40];
    v457 = v_shuffle32x4(v456, v456, 0, 0, 0, 0);
    v458 = v_shuffle32x4(v455, v_shuffle32x4(v453, v454, 0, 5, 2, 3), 4, 5, 2, 3);
    v459 = v_fadd32x4(v_shuffle32x4(v458, v458, 2, 0, 5, 6), v_shuffle32x4(v458, v458, 1, 2, 4, 5));
    v460 = v_fadd32x4(v459, v_shuffle32x4(v458, v458, 0, 1, 6, 4));
    v461 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v458, v459), v460, 0, 1, 2, 7));
    v462 = (uint32_t)v_fcmp_olt32x4(0, v460);
    v463 = rsqrtps(v461);
    v464 = v_shuffle32x4(v_shuffle32x4(v454, v455, 4, 5, 2, 3), v453, 2, 0, 5, 4);
    v465 = v_shuffle32x4(v_shuffle32x4(v453, v454, 4, 5, 2, 3), v455, 0, 5, 2, 3);
    v466 = v_shuffle32x4(v465, v465, 1, 2, 4, 4);
    v467 = v_fadd32x4(v464, v466);
    v468 = v_fsub32x4(v464, v466);
    v469 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v463, v463), v461), u128(0x3f0000003f000000, 0x3f0000003f000000)), v463, v463), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v470 = v_shuffle32x4(v467, v468, 4, 1, 2, 3);
    v471 = v_shuffle32x4(v467, v468, 0, 5, 2, 3);
    v472 = (uint32_t)v469;
    v473 = *(uint32_u *)local_498;
    v474 = v_shuffle32x4(v473, v473, 0, 0, 0, 0);
    v475 = *(uint32_u *)&local_498[20];
    v476 = v_shuffle32x4(v475, v475, 0, 0, 0, 0);
    *(uint128_t *)((void *)v449 + 32) = v_select32x4(v_shuffle32x4(v462, v462, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v469, v469, 3, 3, 7, 7), v_shuffle32x4(v468, v461, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v476, v457) & v_fcmp_olt32x4(v474, v457), v_fmul32x4(v_shuffle32x4(v469, v469, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v467, v468, 1, 0, 6, 6), v461, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v474, v476), v_fmul32x4(v_shuffle32x4(v469, v469, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v471, v471, 1, 2), v461, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v470, v470, 0, 2, 5, 4), v461, 4, 1, 2, 3), v_shuffle32x4(v472, v472, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)v449 + 48) = v451;
    v477 = *(uint128_t *)local_4d8;
    v478 = *(uint128_t *)&local_4d8[16];
    v479 = *(uint128_t *)&local_4d8[32];
    v480 = v_shuffle32x4(v479, v_shuffle32x4(v477, v478, 0, 5, 2, 3), 4, 5, 2, 3);
    v481 = v_fadd32x4(v_shuffle32x4(v480, v480, 2, 0, 5, 6), v_shuffle32x4(v480, v480, 1, 2, 4, 5));
    v482 = v_fadd32x4(v481, v_shuffle32x4(v480, v480, 0, 1, 6, 4));
    v483 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v480, v481), v482, 0, 1, 2, 7));
    v484 = (uint32_t)v_fcmp_olt32x4(0, v482);
    v485 = rsqrtps(v483);
    v486 = v_shuffle32x4(v_shuffle32x4(v478, v479, 4, 5, 2, 3), v477, 2, 0, 5, 4);
    v487 = v_shuffle32x4(v_shuffle32x4(v477, v478, 4, 5, 2, 3), v479, 0, 5, 2, 3);
    v488 = v_shuffle32x4(v487, v487, 1, 2, 4, 4);
    v489 = v_fadd32x4(v486, v488);
    v490 = v_fsub32x4(v486, v488);
    v491 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v485, v485), v483), u128(0x3f0000003f000000, 0x3f0000003f000000)), v485, v485), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v492 = *(uint32_u *)&local_4d8[40];
    v493 = v_shuffle32x4(v492, v492, 0, 0, 0, 0);
    v494 = v_shuffle32x4(v489, v490, 4, 1, 2, 3);
    v495 = v_shuffle32x4(v489, v490, 0, 5, 2, 3);
    v496 = (uint32_t)v491;
    v497 = *(uint32_u *)local_4d8;
    v498 = v_shuffle32x4(v497, v497, 0, 0, 0, 0);
    v499 = *(uint32_u *)&local_4d8[20];
    v500 = v_shuffle32x4(v499, v499, 0, 0, 0, 0);
    *(uint128_t *)((void *)v450 + 32) = v_select32x4(v_shuffle32x4(v484, v484, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v491, v491, 3, 3, 7, 7), v_shuffle32x4(v490, v483, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v498, v493) & v_fcmp_olt32x4(v500, v493), v_fmul32x4(v_shuffle32x4(v491, v491, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v489, v490, 1, 0, 6, 6), v483, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v498, v500), v_fmul32x4(v_shuffle32x4(v491, v491, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v495, v495, 1, 2), v483, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v496, v496, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v494, v494, 0, 2, 5, 4), v483, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)v450 + 48) = v452;
    v447->f0x5c_32 = 0x3f800000;
    v448->f0x5c_32 = 0x3f800000;
    v449->f0x5c_32 = 0x3f800000;
    v450->f0x5c_32 = 0x3f800000;
    v501 = *(ptr_u *)&local_6a8[40];
    sub_14545b8a0(v501, a1->f0xb80_16, local_5b8);
    sub_14545b8a0(v501, a1->f0xb7e_16, local_518);
    v502 = a1->f0xba2_16;
    if (((uint8_t)v502 & 7) == 0) {
        v503 = v502;
    } else {
        v504 = 0;
        v505 = (uint64_t)local_1e8;
        do {
            sub_14545b8a0(v501, *(uint16_u *)((void *)a1 + (v504 << 1) + 2920), v505);
            v506 = a1->f0xba2_16;
            v504 = v504 + 1;
            v505 = v505 + 64;
        } while (v504 < ((uint32_t)v506 & 7));
        v503 = v506;
    }
    if ((v503 & 0x38) != 0) {
        v507 = 0;
        v508 = (uint64_t)local_368;
        do {
            sub_14545b8a0(v501, *(uint16_u *)((void *)a1 + (v507 << 1) + 2928), v508);
            v507 = v507 + 1;
            v508 = v508 + 64;
        } while (v507 < (((uint32_t)a1->f0xba2_16 >> 3) & 7));
    }
    v3 = (struct s_141c6ee90_33 *)sub_14545b8a0(v501, a1->f0xb7c_16, local_5f8);
    return (uint64_t)v3;
}

void sub_141c70d80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a1);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v16, v17)));
    local_b8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    local_c8 = *(uint128_t *)a3;
    local_d8 = *(uint128_t *)a2;
    sub_141c711c0(&local_b8, &local_d8, &local_c8);
    v21 = local_b8;
    v22 = v_fmul32x4(v21, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v21)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v30 = v24 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v29, v28);
    v32 = v_select32x4(v_sub32x4(0, v30), v29, v28);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
    *(uint128_t *)a1 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), v_shuffle32x4(v37, v37, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v33, 1, 1, 5, 5)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}

void sub_141c711c0(struct s_141c711c0_0 *a1, struct s_141c711c0_1 *a2, struct s_141c711c0_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(a1->f0x0_32, a2->f0x0_32, a3->f0x0_32,   &v3);
    a1->f0x0_32 = v3;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v1, a2->f0x4_32, a3->f0x4_32,   &v4);
    a1->f0x4_32 = v4;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(v2, a2->f0x8_32, a3->f0x8_32,   &v5);
    a1->f0x8_32 = v5;
    return;
}
