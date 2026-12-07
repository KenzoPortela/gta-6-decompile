#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14355d660.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"

void sub_14355d660(void *a1, void *a2, uint64_t a3, struct s_14355d660_3 *a4)
{
    uint64_t v1, v5, v6, v7, v8, v9, v12, v13, v14, v15, v64, v66, v86, v108, v110, v112, v166, v167,
        v168, v188, v189, v219, v236, v267, v313, v393, v394, v459, v460;
    void *v2, *v4, *v10, *v16, *v17, *v19, *v23, *v34, *v36, *v37, *v38, *v43, *v55, *v56, *v57, *v67,
        *v68, *v70, *v74, *v85, *v88, *v89, *v90, *v95, *v106, *v107, *v111, *v113, *v114, *v115, *v119,
        *v131, *v132, *v145, *v146, *v150, *v164, *v165, *v169, *v170, *v171, *v175, *v190, *v191, *v205,
        *v206, *v220, *v221, *v222, *v237, *v238, *v252, *v253, *v266, *v268, *v269, *v270, *v284, *v285,
        *v299, *v300, *v314, *v315, *v329, *v330, *v343, *v344, *v348, *v360, *v361, *v362, *v363, *v364,
        *v368, *v392, *v395, *v396, *v397, *v401, *v425, *v426, *v427, *v428, *v429, *v430, *v434, *v458,
        *v461, *v462, *v463, *v467, *v491, *v492, *v493, *v494, *v497, *v498, *v499, *v500, *v504, *v517,
        *v518, *v521, *v532;
    int64_t v3, v35, v54, v59, v60, v61, v62, v63, v65, v87, v109;
    uint128_t v11, v18, v20, v21, v22, v25, v26, v27, v28, v29, v30, v32, v33, v39, v40, v41, v42, v45,
        v46, v47, v48, v49, v50, v52, v53, v58, v69, v71, v72, v73, v76, v77, v78, v79, v80, v81, v83,
        v84, v91, v92, v93, v94, v97, v98, v99, v100, v101, v102, v104, v105, v116, v117, v118, v121,
        v122, v124, v125, v126, v127, v129, v130, v133, v134, v136, v137, v138, v139, v140, v141, v143,
        v144, v147, v148, v149, v152, v153, v154, v155, v156, v157, v159, v160, v162, v163, v172, v173,
        v174, v177, v178, v181, v182, v183, v184, v186, v187, v192, v193, v195, v196, v198, v199, v200,
        v201, v203, v204, v207, v208, v209, v211, v212, v214, v215, v217, v218, v223, v224, v226, v227,
        v229, v230, v231, v232, v234, v235, v239, v240, v242, v243, v245, v246, v247, v248, v250, v251,
        v254, v255, v256, v258, v259, v261, v262, v264, v265, v271, v272, v274, v275, v277, v278, v279,
        v280, v282, v283, v286, v287, v289, v290, v292, v293, v294, v295, v297, v298, v301, v302, v303,
        v305, v306, v308, v309, v311, v312, v316, v317, v319, v320, v322, v323, v324, v325, v327, v328,
        v331, v332, v334, v335, v336, v337, v338, v339, v341, v342, v345, v346, v347, v350, v351, v352,
        v353, v354, v355, v357, v358, v365, v366, v367, v370, v371, v373, v374, v375, v376, v378, v379,
        v383, v384, v385, v386, v387, v388, v390, v391, v398, v399, v400, v403, v404, v406, v407, v408,
        v409, v411, v412, v416, v417, v418, v419, v420, v421, v423, v424, v431, v432, v433, v436, v437,
        v439, v440, v441, v442, v444, v445, v449, v450, v451, v452, v453, v454, v456, v457, v464, v465,
        v466, v469, v470, v472, v473, v474, v475, v477, v478, v482, v483, v484, v485, v486, v487, v489,
        v490, v495, v501, v502, v503, v506, v507, v509, v510, v511, v512, v513, v515, v516, v519, v520,
        v523, v524, v525, v526, v527, v528, v530, v531;
    float v24, v31, v44, v51, v75, v82, v96, v103, v120, v123, v128, v135, v142, v151, v158, v176, v179,
        v180, v185, v194, v197, v202, v210, v213, v216, v225, v228, v233, v241, v244, v249, v257, v260,
        v263, v273, v276, v281, v288, v291, v296, v304, v307, v310, v318, v321, v326, v333, v340, v349,
        v356, v369, v372, v377, v380, v381, v382, v389, v402, v405, v410, v413, v414, v415, v422, v435,
        v438, v443, v446, v447, v448, v455, v468, v471, v476, v479, v480, v481, v488, v505, v508, v514,
        v522, v529;
    v256_t v161, v359;
    int32_t v496;
    uint64_t local_150;
    uint8_t local_118[32];
    uint8_t local_d8[8];
    uint8_t local_d0[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = *(ptr_u *)&g_146b4d758;
                v5 = (v1 >> 5) - 1;
                v6 = v5 >> 1;
                v7 = (v5 << 5) + (uint64_t)a1;
                v8 = (v6 << 5) + (uint64_t)a1;
                for (;;) {
                    v9 = v3 - 1;
                    *(uint64_u *)local_d8 = v9;
                    v10 = a1 + (v9 << 5);
                    v11 = *(uint128_u *)(v10 + 16);
                    *(uint32_u *)local_d0 = *(uint32_u *)v10;
                    *(uint128_u *)&local_118[12] = v11;
                    *(uint128_t *)local_118 = *(uint128_u *)(v10 + 4);
                    if (v3 <= (int64_t)v6) {
                        v12 = *(uint64_u *)local_d8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v9 = v13 + 1;
                            v15 = (int64_t)*(int32_u *)(a1 + (v9 << 5)) * 976;
                            v16 = v4 + (int64_t)*(int32_u *)(a1 + (v14 << 5)) * 976;
                            v17 = (void *)a4 + 16;
                            v18 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v17);
                            local_150 = (uint64_t)v16;
                            v19 = v4 + v15;
                            v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v22 = sub_144e695b0(v16);
                            v23 = (void *)a4->f0x20_64;
                            v24 = f32_max_x86(*(float_u *)v23, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) + as_f32((uint32_t)v22));
                            *(float_u *)v23 = v24;
                            v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v19, *(uint128_u *)v17), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            *(float_u *)v23 = f32_max_x86(v24, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v19)));
                            v27 = *(uint128_t *)v17;
                            v28 = *(uint128_t *)a4;
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(*(uint128_t *)v16, v27)), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v16));
                            v32 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v19, v27), v28), 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v19)) > v31)) {
                                v9 = v14;
                            }
                            *(v256_u *)(a1 + (v12 << 5)) = *(v256_u *)(a1 + (v9 << 5));
                            v12 = v9;
                        } while (v12 < v6);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v9 == v6) {
                        *(v256_u *)v8 = *(v256_u *)v7;
                        v9 = v5;
                    }
                    if ((int64_t)v9 >= v3) {
                        v34 = v4 + (int64_t)*(int32_u *)local_d0 * 976;
                        for (;;) {
                            v35 = (int64_t)(v9 - 1) >> 1;
                            v36 = a1 + (v35 << 5);
                            v37 = v4 + (int64_t)*(int32_u *)v36 * 976;
                            v38 = (void *)a4 + 16;
                            v39 = v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)v38);
                            local_150 = (uint64_t)v37;
                            v40 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = sub_144e695b0(v37);
                            v43 = (void *)a4->f0x20_64;
                            v44 = f32_max_x86(*(float_u *)v43, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) + as_f32((uint32_t)v42));
                            *(float_u *)v43 = v44;
                            v45 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v34, *(uint128_u *)v38), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            *(float_u *)v43 = f32_max_x86(v44, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v34)));
                            v47 = *(uint128_t *)v38;
                            v48 = *(uint128_t *)a4;
                            v49 = v_shuffle32x4(v_fmul32x4(v48, v_fsub32x4(*(uint128_t *)v37, v47)), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v37));
                            v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v34, v47), v48), 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v34)) > v51)) break;
                            *(v256_u *)(a1 + (v9 << 5)) = *(v256_u *)v36;
                            if (v35 < v3) {
                                v9 = v35;
                                break;
                            }
                            v9 = v35;
                        }
                    }
                    v54 = *(uint64_u *)local_d8;
                    v55 = a1 + (v9 << 5);
                    *(uint32_u *)v55 = *(uint32_u *)local_d0;
                    *(uint128_u *)(v55 + 4) = *(uint128_t *)local_118;
                    *(uint128_u *)(v55 + 16) = *(uint128_u *)&local_118[12];
                    if (v3 > 1) {
                        v3 = v54;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                v56 = *(ptr_u *)&g_146b4d758;
                for (;;) {
                    v57 = a2 - 32;
                    v58 = *(uint128_u *)(a2 - 16);
                    *(uint32_u *)local_d8 = *(uint32_u *)v57;
                    *(uint128_u *)&local_118[12] = v58;
                    *(uint128_t *)local_118 = *(uint128_u *)(a2 - 28);
                    *(v256_u *)v57 = *(v256_u *)a1;
                    v59 = (uint64_t)v57 - (uint64_t)a1;
                    v60 = (v59 >> 5) - 1;
                    *(uint64_u *)local_d0 = v60;
                    v61 = v60 >> 1;
                    if (v61 < 1) {
                        v62 = 0;
                    } else {
                        v63 = 0;
                        do {
                            v64 = v63 << 1;
                            v65 = v64 + 2;
                            v62 = v64 + 1;
                            v66 = (int64_t)*(int32_u *)(a1 + (v62 << 5)) * 976;
                            v67 = v56 + (int64_t)*(int32_u *)(a1 + (v65 << 5)) * 976;
                            v68 = (void *)a4 + 16;
                            v69 = v_fsub32x4(*(uint128_t *)v67, *(uint128_u *)v68);
                            local_150 = (uint64_t)v67;
                            v70 = v56 + v66;
                            v71 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            v73 = sub_144e695b0(v67);
                            v74 = (void *)a4->f0x20_64;
                            v75 = f32_max_x86(*(float_u *)v74, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) + as_f32((uint32_t)v73));
                            *(float_u *)v74 = v75;
                            v76 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v70, *(uint128_u *)v68), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                            *(float_u *)v74 = f32_max_x86(v75, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v70)));
                            v78 = *(uint128_t *)v68;
                            v79 = *(uint128_t *)a4;
                            v80 = v_shuffle32x4(v_fmul32x4(v79, v_fsub32x4(*(uint128_t *)v67, v78)), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                            v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v67));
                            v83 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v70, v78), v79), 0, 0, 1, 2, 7);
                            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v70)) > v82)) {
                                v62 = v65;
                            }
                            *(v256_u *)(a1 + (v63 << 5)) = *(v256_u *)(a1 + (v62 << 5));
                            v63 = v62;
                        } while (v63 < v61);
                    }
                    if (((uint8_t)v59 & 0x20) == 0) {
                        if (v62 == v61) {
                            v62 = *(uint64_u *)local_d0;
                            *(v256_u *)(a1 + (v61 << 5)) = *(v256_u *)(a1 + (v62 << 5));
                        }
                    }
                    if (v62 < 1) goto continue_b118;
                    v85 = v56 + (int64_t)*(int32_u *)local_d8 * 976;
                    for (;;) {
                        v86 = v62 - 1;
                        v87 = v86 >> 1;
                        v88 = a1 + (v87 << 5);
                        v89 = v56 + (int64_t)*(int32_u *)v88 * 976;
                        v90 = (void *)a4 + 16;
                        v91 = v_fsub32x4(*(uint128_t *)v89, *(uint128_u *)v90);
                        local_150 = (uint64_t)v89;
                        v92 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v94 = sub_144e695b0(v89);
                        v95 = (void *)a4->f0x20_64;
                        v96 = f32_max_x86(*(float_u *)v95, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) + as_f32((uint32_t)v94));
                        *(float_u *)v95 = v96;
                        v97 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v85, *(uint128_u *)v90), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                        *(float_u *)v95 = f32_max_x86(v96, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v85)));
                        v99 = *(uint128_t *)v90;
                        v100 = *(uint128_t *)a4;
                        v101 = v_shuffle32x4(v_fmul32x4(v100, v_fsub32x4(*(uint128_t *)v89, v99)), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v89));
                        v104 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v85, v99), v100), 0, 0, 1, 2, 7);
                        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v85)) > v103)) break;
                        *(v256_u *)(a1 + (v62 << 5)) = *(v256_u *)v88;
                        if (v86 <= 1) {
                            v62 = 0;
                            break;
                        }
                        v62 = v87;
                    }
                continue_b118:
                    v106 = a1 + (v62 << 5);
                    *(uint32_u *)v106 = *(uint32_u *)local_d8;
                    *(uint128_u *)(v106 + 4) = *(uint128_t *)local_118;
                    *(uint128_u *)(v106 + 16) = *(uint128_u *)&local_118[12];
                    if (v59 <= 32) {
                        return;
                    }
                    a2 = v57;
                }
            }
            v107 = a2 - 32;
            v108 = v3 << 5;
            *(ptr_u *)local_d0 = v2;
            v2 = a1 + v108;
            *(uint64_u *)local_d8 = v108;
            v109 = (int64_t)((uint64_t)v107 - (uint64_t)a1) >> 5;
            if (v109 < 41) {
                v110 = *(int32_u *)v2;
                v111 = *(ptr_u *)&g_146b4d758;
                v112 = (int64_t)*(int32_u *)a1 * 976;
                local_150 = v110;
                v113 = v111 + v110 * 976;
                v114 = v111 + v112;
                v115 = (void *)a4 + 16;
                v116 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v113, *(uint128_u *)v115), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = sub_144e695b0(v113);
                v119 = (void *)a4->f0x20_64;
                v120 = f32_max_x86(*(float_u *)v119, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7))) + as_f32((uint32_t)v118));
                *(float_u *)v119 = v120;
                v121 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v114, *(uint128_u *)v115), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                v123 = f32_max_x86(v120, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v114)));
                *(float_u *)v119 = v123;
                v124 = *(uint128_t *)v115;
                v125 = *(uint128_t *)a4;
                v126 = v_shuffle32x4(v_fmul32x4(v125, v_fsub32x4(*(uint128_t *)v113, v124)), 0, 0, 1, 2, 7);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v113));
                v129 = v_shuffle32x4(v_fmul32x4(v125, v_fsub32x4(*(uint128_t *)v114, v124)), 0, 0, 1, 2, 7);
                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v114)) > v128) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_118;
                    v119 = (void *)a4->f0x20_64;
                    v110 = *(int32_u *)v2;
                    v124 = *(uint128_t *)v115;
                    v125 = *(uint128_t *)a4;
                    v123 = *(float_u *)v119;
                }
                v131 = v111 + v110 * 976;
                v132 = v111 + (int64_t)*(int32_u *)v107 * 976;
                v133 = v_shuffle32x4(v_fmul32x4(v125, v_fsub32x4(*(uint128_t *)v132, v124)), 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = f32_max_x86(v123, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v132)));
                *(float_u *)v119 = v135;
                v136 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v131, *(uint128_u *)v115), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                *(float_u *)v119 = f32_max_x86(v135, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v131)));
                v138 = *(uint128_t *)v115;
                v139 = *(uint128_t *)a4;
                v140 = v_shuffle32x4(v_fmul32x4(v139, v_fsub32x4(*(uint128_t *)v132, v138)), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                v142 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v132));
                v143 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v131, v138), v139), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v131)) > v142)) goto L_b30;
                *(v256_u *)local_118 = *(v256_u *)v107;
                *(v256_u *)v107 = *(v256_u *)v2;
                *(v256_u *)v2 = *(v256_u *)local_118;
                v145 = v111 + (int64_t)*(int32_u *)v2 * 976;
                v146 = v111 + (int64_t)*(int32_u *)a1 * 976;
                v147 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v145, *(uint128_u *)v115), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v149 = sub_144e695b0(v145);
                v150 = (void *)a4->f0x20_64;
                v151 = f32_max_x86(*(float_u *)v150, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7))) + as_f32((uint32_t)v149));
                *(float_u *)v150 = v151;
                v152 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v146, *(uint128_u *)v115), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                *(float_u *)v150 = f32_max_x86(v151, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v146)));
                v154 = *(uint128_t *)v115;
                v155 = *(uint128_t *)a4;
                v156 = v_shuffle32x4(v_fmul32x4(v155, v_fsub32x4(*(uint128_t *)v145, v154)), 0, 0, 1, 2, 7);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                v158 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v145));
                v159 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v146, v154), v155), 0, 0, 1, 2, 7);
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v146)) > v158)) goto L_b30;
                v161 = *(v256_u *)v2;
                v162 = trunc128_256(v161);
                v163 = extract128_256(v161, 128);
                v164 = a1;
            } else {
                v165 = *(ptr_u *)&g_146b4d758;
                v166 = (uint64_t)(v109 + 1) >> 3;
                v167 = v166 << 5;
                v164 = a1 + v167;
                v168 = *(int32_u *)v164;
                v169 = v165 + v168 * 976;
                v170 = (void *)a4 + 16;
                v171 = v165 + (int64_t)*(int32_u *)a1 * 976;
                v172 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v169, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                v174 = sub_144e695b0(v169);
                v175 = (void *)a4->f0x20_64;
                v176 = f32_max_x86(*(float_u *)v175, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7))) + as_f32((uint32_t)v174));
                *(float_u *)v175 = v176;
                v177 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v171, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                v179 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v171));
                local_150 = (uint64_t)v175;
                v180 = f32_max_x86(v176, v179);
                *(float_u *)v175 = v180;
                v181 = *(uint128_t *)v170;
                v182 = *(uint128_t *)a4;
                v183 = v_shuffle32x4(v_fmul32x4(v182, v_fsub32x4(*(uint128_t *)v169, v181)), 0, 0, 1, 2, 7);
                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                v185 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v169));
                v186 = v_shuffle32x4(v_fmul32x4(v182, v_fsub32x4(*(uint128_t *)v171, v181)), 0, 0, 1, 2, 7);
                v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v171)) > v185) {
                    *(v256_u *)local_118 = *(v256_u *)v164;
                    *(v256_u *)v164 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_118;
                    v168 = *(int32_u *)v164;
                    v175 = (void *)a4->f0x20_64;
                    v182 = *(uint128_t *)a4;
                    v181 = *(uint128_t *)v170;
                    v180 = *(float_u *)v175;
                    local_150 = (uint64_t)v175;
                }
                v188 = v166 << 6;
                v189 = v188 + (uint64_t)a1;
                v190 = v165 + v168 * 976;
                v191 = v165 + (int64_t)*(int32_u *)v189 * 976;
                v192 = v_shuffle32x4(v_fmul32x4(v182, v_fsub32x4(*(uint128_t *)v191, v181)), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = f32_max_x86(v180, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v191)));
                *(float_u *)v175 = v194;
                v195 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v190, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                v197 = f32_max_x86(v194, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v190)));
                *(float_u *)v175 = v197;
                v198 = *(uint128_t *)v170;
                v199 = *(uint128_t *)a4;
                v200 = v_shuffle32x4(v_fmul32x4(v199, v_fsub32x4(*(uint128_t *)v191, v198)), 0, 0, 1, 2, 7);
                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v202 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v191));
                v203 = v_shuffle32x4(v_fmul32x4(v199, v_fsub32x4(*(uint128_t *)v190, v198)), 0, 0, 1, 2, 7);
                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v190)) > v202) {
                    *(v256_u *)local_118 = *(v256_u *)v189;
                    *(v256_u *)v189 = *(v256_u *)v164;
                    *(v256_u *)v164 = *(v256_u *)local_118;
                    v205 = v165 + (int64_t)*(int32_u *)v164 * 976;
                    v206 = v165 + (int64_t)*(int32_u *)a1 * 976;
                    v207 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v205, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = sub_144e695b0(v205);
                    v175 = (void *)a4->f0x20_64;
                    v210 = f32_max_x86(*(float_u *)v175, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))) + as_f32((uint32_t)v209));
                    *(float_u *)v175 = v210;
                    v211 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v206, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                    v213 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v206));
                    local_150 = (uint64_t)v175;
                    v197 = f32_max_x86(v210, v213);
                    *(float_u *)v175 = v197;
                    v198 = *(uint128_t *)v170;
                    v199 = *(uint128_t *)a4;
                    v214 = v_shuffle32x4(v_fmul32x4(v199, v_fsub32x4(*(uint128_t *)v205, v198)), 0, 0, 1, 2, 7);
                    v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                    v216 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v205));
                    v217 = v_shuffle32x4(v_fmul32x4(v199, v_fsub32x4(*(uint128_t *)v206, v198)), 0, 0, 1, 2, 7);
                    v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v206)) > v216) {
                        *(v256_u *)local_118 = *(v256_u *)v164;
                        *(v256_u *)v164 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_118;
                        v199 = *(uint128_t *)a4;
                        v198 = *(uint128_t *)v170;
                        v175 = (void *)a4->f0x20_64;
                        v197 = *(float_u *)v175;
                        local_150 = (uint64_t)v175;
                    }
                }
                v219 = *(int32_u *)v2;
                v220 = v2 - v167;
                v221 = v165 + v219 * 976;
                v222 = v165 + (int64_t)*(int32_u *)v220 * 976;
                v223 = v_shuffle32x4(v_fmul32x4(v199, v_fsub32x4(*(uint128_t *)v221, v198)), 0, 0, 1, 2, 7);
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                v225 = f32_max_x86(v197, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v224, v224, 0, 2, 4, 6), v_shuffle32x4(v224, v224, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v221)));
                *(float_u *)v175 = v225;
                v226 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v222, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v227 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                v228 = f32_max_x86(v225, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v222)));
                *(float_u *)v175 = v228;
                v229 = *(uint128_t *)v170;
                v230 = *(uint128_t *)a4;
                v231 = v_shuffle32x4(v_fmul32x4(v230, v_fsub32x4(*(uint128_t *)v221, v229)), 0, 0, 1, 2, 7);
                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                v233 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v221));
                v234 = v_shuffle32x4(v_fmul32x4(v230, v_fsub32x4(*(uint128_t *)v222, v229)), 0, 0, 1, 2, 7);
                v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v222)) > v233) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v220;
                    *(v256_u *)v220 = *(v256_u *)local_118;
                    v175 = (void *)a4->f0x20_64;
                    v230 = *(uint128_t *)a4;
                    v229 = *(uint128_t *)v170;
                    v219 = *(int32_u *)v2;
                    v228 = *(float_u *)v175;
                    local_150 = (uint64_t)v175;
                }
                v236 = v167 + (uint64_t)v2;
                v237 = v165 + v219 * 976;
                v238 = v165 + (int64_t)*(int32_u *)v236 * 976;
                v239 = v_shuffle32x4(v_fmul32x4(v230, v_fsub32x4(*(uint128_t *)v238, v229)), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                v241 = f32_max_x86(v228, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v238)));
                *(float_u *)v175 = v241;
                v242 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v237, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v243 = v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7));
                v244 = f32_max_x86(v241, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v237)));
                *(float_u *)v175 = v244;
                v245 = *(uint128_t *)v170;
                v246 = *(uint128_t *)a4;
                v247 = v_shuffle32x4(v_fmul32x4(v246, v_fsub32x4(*(uint128_t *)v238, v245)), 0, 0, 1, 2, 7);
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v249 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v238));
                v250 = v_shuffle32x4(v_fmul32x4(v246, v_fsub32x4(*(uint128_t *)v237, v245)), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v237)) > v249) {
                    *(v256_u *)local_118 = *(v256_u *)v236;
                    *(v256_u *)v236 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)local_118;
                    v252 = v165 + (int64_t)*(int32_u *)v2 * 976;
                    v253 = v165 + (int64_t)*(int32_u *)v220 * 976;
                    v254 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v252, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                    v256 = sub_144e695b0(v252);
                    v175 = (void *)a4->f0x20_64;
                    v257 = f32_max_x86(*(float_u *)v175, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))) + as_f32((uint32_t)v256));
                    *(float_u *)v175 = v257;
                    v258 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v253, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                    v260 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v259, v259, 0, 2, 4, 6), v_shuffle32x4(v259, v259, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v253));
                    local_150 = (uint64_t)v175;
                    v244 = f32_max_x86(v257, v260);
                    *(float_u *)v175 = v244;
                    v245 = *(uint128_t *)v170;
                    v246 = *(uint128_t *)a4;
                    v261 = v_shuffle32x4(v_fmul32x4(v246, v_fsub32x4(*(uint128_t *)v252, v245)), 0, 0, 1, 2, 7);
                    v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                    v263 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v252));
                    v264 = v_shuffle32x4(v_fmul32x4(v246, v_fsub32x4(*(uint128_t *)v253, v245)), 0, 0, 1, 2, 7);
                    v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v253)) > v263) {
                        *(v256_u *)local_118 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v220;
                        *(v256_u *)v220 = *(v256_u *)local_118;
                        v175 = (void *)a4->f0x20_64;
                        v246 = *(uint128_t *)a4;
                        v245 = *(uint128_t *)v170;
                        v244 = *(float_u *)v175;
                        local_150 = (uint64_t)v175;
                    }
                }
                v266 = v107 + (-v166 << 5);
                v267 = *(int32_u *)v266;
                v268 = v107 - v188;
                v269 = v165 + v267 * 976;
                v270 = v165 + (int64_t)*(int32_u *)v268 * 976;
                v271 = v_shuffle32x4(v_fmul32x4(v246, v_fsub32x4(*(uint128_t *)v269, v245)), 0, 0, 1, 2, 7);
                v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                v273 = f32_max_x86(v244, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v269)));
                *(float_u *)v175 = v273;
                v274 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v270, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                v276 = f32_max_x86(v273, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v270)));
                *(float_u *)v175 = v276;
                v277 = *(uint128_t *)v170;
                v278 = *(uint128_t *)a4;
                v279 = v_shuffle32x4(v_fmul32x4(v278, v_fsub32x4(*(uint128_t *)v269, v277)), 0, 0, 1, 2, 7);
                v280 = v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7));
                v281 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v269));
                v282 = v_shuffle32x4(v_fmul32x4(v278, v_fsub32x4(*(uint128_t *)v270, v277)), 0, 0, 1, 2, 7);
                v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v270)) > v281) {
                    *(v256_u *)local_118 = *(v256_u *)v266;
                    *(v256_u *)v266 = *(v256_u *)v268;
                    *(v256_u *)v268 = *(v256_u *)local_118;
                    v267 = *(int32_u *)v266;
                    v175 = (void *)a4->f0x20_64;
                    v278 = *(uint128_t *)a4;
                    v277 = *(uint128_t *)v170;
                    v276 = *(float_u *)v175;
                    local_150 = (uint64_t)v175;
                }
                v284 = v165 + v267 * 976;
                v285 = v165 + (int64_t)*(int32_u *)v107 * 976;
                v286 = v_shuffle32x4(v_fmul32x4(v278, v_fsub32x4(*(uint128_t *)v285, v277)), 0, 0, 1, 2, 7);
                v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                v288 = f32_max_x86(v276, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v285)));
                *(float_u *)v175 = v288;
                v289 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v284, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v291 = f32_max_x86(v288, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v284)));
                *(float_u *)v175 = v291;
                v292 = *(uint128_t *)v170;
                v293 = *(uint128_t *)a4;
                v294 = v_shuffle32x4(v_fmul32x4(v293, v_fsub32x4(*(uint128_t *)v285, v292)), 0, 0, 1, 2, 7);
                v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                v296 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v285));
                v297 = v_shuffle32x4(v_fmul32x4(v293, v_fsub32x4(*(uint128_t *)v284, v292)), 0, 0, 1, 2, 7);
                v298 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v284)) > v296) {
                    *(v256_u *)local_118 = *(v256_u *)v107;
                    *(v256_u *)v107 = *(v256_u *)v266;
                    *(v256_u *)v266 = *(v256_u *)local_118;
                    v299 = v165 + (int64_t)*(int32_u *)v266 * 976;
                    v300 = v165 + (int64_t)*(int32_u *)v268 * 976;
                    v301 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v299, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
                    v303 = sub_144e695b0(v299);
                    v175 = (void *)a4->f0x20_64;
                    v304 = f32_max_x86(*(float_u *)v175, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7))) + as_f32((uint32_t)v303));
                    *(float_u *)v175 = v304;
                    v305 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v300, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                    v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                    v307 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v300));
                    local_150 = (uint64_t)v175;
                    v291 = f32_max_x86(v304, v307);
                    *(float_u *)v175 = v291;
                    v292 = *(uint128_t *)v170;
                    v293 = *(uint128_t *)a4;
                    v308 = v_shuffle32x4(v_fmul32x4(v293, v_fsub32x4(*(uint128_t *)v299, v292)), 0, 0, 1, 2, 7);
                    v309 = v_fadd32x4(v_shuffle32x4(v308, v308, 0, 2, 4, 6), v_shuffle32x4(v308, v308, 1, 3, 5, 7));
                    v310 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v299));
                    v311 = v_shuffle32x4(v_fmul32x4(v293, v_fsub32x4(*(uint128_t *)v300, v292)), 0, 0, 1, 2, 7);
                    v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v300)) > v310) {
                        *(v256_u *)local_118 = *(v256_u *)v266;
                        *(v256_u *)v266 = *(v256_u *)v268;
                        *(v256_u *)v268 = *(v256_u *)local_118;
                        v293 = *(uint128_t *)a4;
                        v292 = *(uint128_t *)v170;
                        v175 = (void *)a4->f0x20_64;
                        v291 = *(float_u *)v175;
                        local_150 = (uint64_t)v175;
                    }
                }
                v313 = *(int32_u *)v2;
                v314 = v165 + v313 * 976;
                v315 = v165 + (int64_t)*(int32_u *)v164 * 976;
                v316 = v_shuffle32x4(v_fmul32x4(v293, v_fsub32x4(*(uint128_t *)v314, v292)), 0, 0, 1, 2, 7);
                v317 = v_fadd32x4(v_shuffle32x4(v316, v316, 0, 2, 4, 6), v_shuffle32x4(v316, v316, 1, 3, 5, 7));
                v318 = f32_max_x86(v291, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v317, v317, 0, 2, 4, 6), v_shuffle32x4(v317, v317, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v314)));
                *(float_u *)v175 = v318;
                v319 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v315, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
                v321 = f32_max_x86(v318, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v315)));
                *(float_u *)v175 = v321;
                v322 = *(uint128_t *)v170;
                v323 = *(uint128_t *)a4;
                v324 = v_shuffle32x4(v_fmul32x4(v323, v_fsub32x4(*(uint128_t *)v314, v322)), 0, 0, 1, 2, 7);
                v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                v326 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v314));
                v327 = v_shuffle32x4(v_fmul32x4(v323, v_fsub32x4(*(uint128_t *)v315, v322)), 0, 0, 1, 2, 7);
                v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v315)) > v326) {
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v164;
                    *(v256_u *)v164 = *(v256_u *)local_118;
                    v175 = (void *)a4->f0x20_64;
                    v323 = *(uint128_t *)a4;
                    v322 = *(uint128_t *)v170;
                    v313 = *(int32_u *)v2;
                    v321 = *(float_u *)v175;
                    local_150 = (uint64_t)v175;
                }
                v329 = v165 + v313 * 976;
                v330 = v165 + (int64_t)*(int32_u *)v266 * 976;
                v331 = v_shuffle32x4(v_fmul32x4(v323, v_fsub32x4(*(uint128_t *)v330, v322)), 0, 0, 1, 2, 7);
                v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
                v333 = f32_max_x86(v321, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v330)));
                *(float_u *)v175 = v333;
                v334 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v329, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
                *(float_u *)v175 = f32_max_x86(v333, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v329)));
                v336 = *(uint128_t *)v170;
                v337 = *(uint128_t *)a4;
                v338 = v_shuffle32x4(v_fmul32x4(v337, v_fsub32x4(*(uint128_t *)v330, v336)), 0, 0, 1, 2, 7);
                v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                v340 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v330));
                v341 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v329, v336), v337), 0, 0, 1, 2, 7);
                v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v329)) > v340)) goto L_b30;
                *(v256_u *)local_118 = *(v256_u *)v266;
                *(v256_u *)v266 = *(v256_u *)v2;
                *(v256_u *)v2 = *(v256_u *)local_118;
                v343 = v165 + (int64_t)*(int32_u *)v2 * 976;
                v344 = v165 + (int64_t)*(int32_u *)v164 * 976;
                v345 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v343, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v346 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
                v347 = sub_144e695b0(v343);
                v348 = (void *)a4->f0x20_64;
                v349 = f32_max_x86(*(float_u *)v348, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v346, v346, 0, 2, 4, 6), v_shuffle32x4(v346, v346, 1, 3, 5, 7))) + as_f32((uint32_t)v347));
                *(float_u *)v348 = v349;
                v350 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v344, *(uint128_u *)v170), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                *(float_u *)v348 = f32_max_x86(v349, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v344)));
                v352 = *(uint128_t *)v170;
                v353 = *(uint128_t *)a4;
                v354 = v_shuffle32x4(v_fmul32x4(v353, v_fsub32x4(*(uint128_t *)v343, v352)), 0, 0, 1, 2, 7);
                v355 = v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7));
                v356 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v355, v355, 0, 2, 4, 6), v_shuffle32x4(v355, v355, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v343));
                v357 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v344, v352), v353), 0, 0, 1, 2, 7);
                v358 = v_fadd32x4(v_shuffle32x4(v357, v357, 0, 2, 4, 6), v_shuffle32x4(v357, v357, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v358, v358, 0, 2, 4, 6), v_shuffle32x4(v358, v358, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v344)) > v356)) goto L_b30;
                v359 = *(v256_u *)v2;
                v162 = trunc128_256(v359);
                v163 = extract128_256(v359, 128);
            }
            *(v256_u *)local_118 = concat256_128(v163, v162);
            *(v256_u *)v2 = *(v256_u *)v164;
            *(v256_u *)v164 = *(v256_u *)local_118;
        L_b30:
            v360 = *(ptr_u *)&g_146b4d758;
            while ((uint64_t)v2 > (uint64_t)a1) {
                v361 = v2 - 32;
                v362 = v360 + (int64_t)*(int32_u *)v361 * 976;
                v363 = v360 + (int64_t)*(int32_u *)v2 * 976;
                v364 = (void *)a4 + 16;
                v365 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v362, *(uint128_u *)v364), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
                v367 = sub_144e695b0(v362);
                v368 = (void *)a4->f0x20_64;
                v369 = f32_max_x86(*(float_u *)v368, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7))) + as_f32((uint32_t)v367));
                *(float_u *)v368 = v369;
                v370 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v363, *(uint128_u *)v364), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v371 = v_fadd32x4(v_shuffle32x4(v370, v370, 0, 2, 4, 6), v_shuffle32x4(v370, v370, 1, 3, 5, 7));
                v372 = f32_max_x86(v369, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v363)));
                *(float_u *)v368 = v372;
                v373 = *(uint128_t *)v364;
                v374 = *(uint128_t *)a4;
                v375 = v_shuffle32x4(v_fmul32x4(v374, v_fsub32x4(*(uint128_t *)v362, v373)), 0, 0, 1, 2, 7);
                v376 = v_fadd32x4(v_shuffle32x4(v375, v375, 0, 2, 4, 6), v_shuffle32x4(v375, v375, 1, 3, 5, 7));
                v377 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v376, v376, 0, 2, 4, 6), v_shuffle32x4(v376, v376, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v362));
                v378 = v_shuffle32x4(v_fmul32x4(v374, v_fsub32x4(*(uint128_t *)v363, v373)), 0, 0, 1, 2, 7);
                v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                v380 = as_f32((uint32_t)sub_144e695b0(v363));
                v381 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7)));
                if (v381 - v380 > v377) break;
                v382 = f32_max_x86(v372, v381 + v380);
                *(float_u *)v368 = v382;
                v383 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v362, *(uint128_u *)v364), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                *(float_u *)v368 = f32_max_x86(v382, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v362)));
                v385 = *(uint128_t *)v364;
                v386 = *(uint128_t *)a4;
                v387 = v_shuffle32x4(v_fmul32x4(v386, v_fsub32x4(*(uint128_t *)v363, v385)), 0, 0, 1, 2, 7);
                v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
                v389 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v363));
                v390 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v362, v385), v386), 0, 0, 1, 2, 7);
                v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v362)) > v389) break;
                v2 = v361;
            }
            v392 = *(ptr_u *)&g_146b4d758;
            v393 = *(uint64_u *)local_d8;
            local_150 = (uint64_t)v2;
            v394 = (uint64_t)a1 + v393 + 32;
            while (v394 < (uint64_t)a2) {
                v395 = v392 + (int64_t)*(int32_u *)v394 * 976;
                v396 = (void *)a4 + 16;
                v397 = v392 + (int64_t)*(int32_u *)v2 * 976;
                v398 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v395, *(uint128_u *)v396), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v399 = v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                v400 = sub_144e695b0(v395);
                v401 = (void *)a4->f0x20_64;
                v402 = f32_max_x86(*(float_u *)v401, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7))) + as_f32((uint32_t)v400));
                *(float_u *)v401 = v402;
                v403 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v397, *(uint128_u *)v396), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v404 = v_fadd32x4(v_shuffle32x4(v403, v403, 0, 2, 4, 6), v_shuffle32x4(v403, v403, 1, 3, 5, 7));
                v405 = f32_max_x86(v402, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v404, v404, 0, 2, 4, 6), v_shuffle32x4(v404, v404, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v397)));
                *(float_u *)v401 = v405;
                v406 = *(uint128_t *)v396;
                v407 = *(uint128_t *)a4;
                v408 = v_shuffle32x4(v_fmul32x4(v407, v_fsub32x4(*(uint128_t *)v395, v406)), 0, 0, 1, 2, 7);
                v409 = v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7));
                v410 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v395));
                v411 = v_shuffle32x4(v_fmul32x4(v407, v_fsub32x4(*(uint128_t *)v397, v406)), 0, 0, 1, 2, 7);
                v412 = v_fadd32x4(v_shuffle32x4(v411, v411, 0, 2, 4, 6), v_shuffle32x4(v411, v411, 1, 3, 5, 7));
                v413 = as_f32((uint32_t)sub_144e695b0(v397));
                v414 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v412, v412, 0, 2, 4, 6), v_shuffle32x4(v412, v412, 1, 3, 5, 7)));
                if (v414 - v413 > v410) break;
                v415 = f32_max_x86(v405, v414 + v413);
                *(float_u *)v401 = v415;
                v416 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v395, *(uint128_u *)v396), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v417 = v_fadd32x4(v_shuffle32x4(v416, v416, 0, 2, 4, 6), v_shuffle32x4(v416, v416, 1, 3, 5, 7));
                *(float_u *)v401 = f32_max_x86(v415, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v417, v417, 0, 2, 4, 6), v_shuffle32x4(v417, v417, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v395)));
                v418 = *(uint128_t *)v396;
                v419 = *(uint128_t *)a4;
                v420 = v_shuffle32x4(v_fmul32x4(v419, v_fsub32x4(*(uint128_t *)v397, v418)), 0, 0, 1, 2, 7);
                v421 = v_fadd32x4(v_shuffle32x4(v420, v420, 0, 2, 4, 6), v_shuffle32x4(v420, v420, 1, 3, 5, 7));
                v422 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v397));
                v423 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v395, v418), v419), 0, 0, 1, 2, 7);
                v424 = v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v395)) > v422) break;
                v394 = v394 + 32;
            }
            v425 = *(ptr_u *)&g_146b4d758;
            v426 = (void *)v394;
            v427 = v2;
            for (;;) {
                if (v394 < (uint64_t)a2) {
                    local_150 = (uint64_t)v2;
                    do {
                        v428 = v425 + (int64_t)*(int32_u *)v2 * 976;
                        v429 = v425 + (int64_t)*(int32_u *)v394 * 976;
                        v430 = (void *)a4 + 16;
                        v431 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v428, *(uint128_u *)v430), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v432 = v_fadd32x4(v_shuffle32x4(v431, v431, 0, 2, 4, 6), v_shuffle32x4(v431, v431, 1, 3, 5, 7));
                        v433 = sub_144e695b0(v428);
                        v434 = (void *)a4->f0x20_64;
                        v435 = f32_max_x86(*(float_u *)v434, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7))) + as_f32((uint32_t)v433));
                        *(float_u *)v434 = v435;
                        v436 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v429, *(uint128_u *)v430), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v437 = v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7));
                        v438 = f32_max_x86(v435, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v437, v437, 0, 2, 4, 6), v_shuffle32x4(v437, v437, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v429)));
                        *(float_u *)v434 = v438;
                        v439 = *(uint128_t *)v430;
                        v440 = *(uint128_t *)a4;
                        v441 = v_shuffle32x4(v_fmul32x4(v440, v_fsub32x4(*(uint128_t *)v428, v439)), 0, 0, 1, 2, 7);
                        v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                        v443 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v428));
                        v444 = v_shuffle32x4(v_fmul32x4(v440, v_fsub32x4(*(uint128_t *)v429, v439)), 0, 0, 1, 2, 7);
                        v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
                        v446 = as_f32((uint32_t)sub_144e695b0(v429));
                        v447 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7)));
                        if (!(v447 - v446 > v443)) {
                            v448 = f32_max_x86(v438, v447 + v446);
                            *(float_u *)v434 = v448;
                            v449 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v428, *(uint128_u *)v430), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v450 = v_fadd32x4(v_shuffle32x4(v449, v449, 0, 2, 4, 6), v_shuffle32x4(v449, v449, 1, 3, 5, 7));
                            *(float_u *)v434 = f32_max_x86(v448, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v450, v450, 0, 2, 4, 6), v_shuffle32x4(v450, v450, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v428)));
                            v451 = *(uint128_t *)v430;
                            v452 = *(uint128_t *)a4;
                            v453 = v_shuffle32x4(v_fmul32x4(v452, v_fsub32x4(*(uint128_t *)v429, v451)), 0, 0, 1, 2, 7);
                            v454 = v_fadd32x4(v_shuffle32x4(v453, v453, 0, 2, 4, 6), v_shuffle32x4(v453, v453, 1, 3, 5, 7));
                            v455 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v454, v454, 0, 2, 4, 6), v_shuffle32x4(v454, v454, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v429));
                            v456 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v428, v451), v452), 0, 0, 1, 2, 7);
                            v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v428)) > v455) goto L_b50;
                            if (v394 != (uint64_t)v426) {
                                *(v256_u *)local_118 = *(v256_u *)v426;
                                *(v256_u *)v426 = *(v256_u *)v394;
                                *(v256_u *)v394 = *(v256_u *)local_118;
                            }
                            v426 = v426 + 32;
                        }
                        v394 = v394 + 32;
                    } while (v394 < (uint64_t)a2);
                }
            L_b50:
                if ((uint64_t)v427 <= (uint64_t)a1) {
                    v458 = v427;
                } else {
                    do {
                        v458 = v427 - 32;
                        v459 = *(int32_u *)v458;
                        v460 = *(int32_u *)v2;
                        local_150 = (uint64_t)v2;
                        v461 = v425 + v459 * 976;
                        v462 = v425 + v460 * 976;
                        v463 = (void *)a4 + 16;
                        v464 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v461, *(uint128_u *)v463), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                        v466 = sub_144e695b0(v461);
                        v467 = (void *)a4->f0x20_64;
                        v468 = f32_max_x86(*(float_u *)v467, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7))) + as_f32((uint32_t)v466));
                        *(float_u *)v467 = v468;
                        v469 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v462, *(uint128_u *)v463), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                        v470 = v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7));
                        v471 = f32_max_x86(v468, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v470, v470, 0, 2, 4, 6), v_shuffle32x4(v470, v470, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v462)));
                        *(float_u *)v467 = v471;
                        v472 = *(uint128_t *)v463;
                        v473 = *(uint128_t *)a4;
                        v474 = v_shuffle32x4(v_fmul32x4(v473, v_fsub32x4(*(uint128_t *)v461, v472)), 0, 0, 1, 2, 7);
                        v475 = v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7));
                        v476 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v475, v475, 0, 2, 4, 6), v_shuffle32x4(v475, v475, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v461));
                        v477 = v_shuffle32x4(v_fmul32x4(v473, v_fsub32x4(*(uint128_t *)v462, v472)), 0, 0, 1, 2, 7);
                        v478 = v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7));
                        v479 = as_f32((uint32_t)sub_144e695b0(v462));
                        v480 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v478, v478, 0, 2, 4, 6), v_shuffle32x4(v478, v478, 1, 3, 5, 7)));
                        if (!(v480 - v479 > v476)) {
                            v481 = f32_max_x86(v471, v480 + v479);
                            *(float_u *)v467 = v481;
                            v482 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v461, *(uint128_u *)v463), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                            v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
                            *(float_u *)v467 = f32_max_x86(v481, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v461)));
                            v484 = *(uint128_t *)v463;
                            v485 = *(uint128_t *)a4;
                            v486 = v_shuffle32x4(v_fmul32x4(v485, v_fsub32x4(*(uint128_t *)v462, v484)), 0, 0, 1, 2, 7);
                            v487 = v_fadd32x4(v_shuffle32x4(v486, v486, 0, 2, 4, 6), v_shuffle32x4(v486, v486, 1, 3, 5, 7));
                            v488 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v462));
                            v489 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v461, v484), v485), 0, 0, 1, 2, 7);
                            v490 = v_fadd32x4(v_shuffle32x4(v489, v489, 0, 2, 4, 6), v_shuffle32x4(v489, v489, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v490, v490, 0, 2, 4, 6), v_shuffle32x4(v490, v490, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v461)) > v488) {
                                v458 = v427;
                                goto L_b61;
                            }
                            v491 = v2 - 32;
                            if (v427 != v2) {
                                *(v256_u *)local_118 = *(v256_u *)v491;
                                *(v256_u *)v491 = *(v256_u *)v458;
                                *(v256_u *)v458 = *(v256_u *)local_118;
                                v2 = v491;
                                goto continue_b57;
                            }
                            v2 = v491;
                        }
                    continue_b57:
                        v427 = v458;
                    } while ((uint64_t)v427 > (uint64_t)a1);
                }
            L_b61:
                if (v394 == (uint64_t)a2 && v458 == a1) break;
                if (v458 == a1) {
                    if ((uint64_t)v426 != v394) {
                        *(v256_u *)local_118 = *(v256_u *)v2;
                        *(v256_u *)v2 = *(v256_u *)v426;
                        *(v256_u *)v426 = *(v256_u *)local_118;
                    }
                    *(v256_u *)local_118 = *(v256_u *)v2;
                    *(v256_u *)v2 = *(v256_u *)v394;
                    *(v256_u *)v394 = *(v256_u *)local_118;
                    v394 = v394 + 32;
                    v2 = v2 + 32;
                    v426 = v426 + 32;
                    v427 = v458;
                } else {
                    v427 = v458 - 32;
                    if (v394 == (uint64_t)a2) {
                        v492 = v2 - 32;
                        if (v458 != v2) {
                            *(v256_u *)local_118 = *(v256_u *)v427;
                            *(v256_u *)v427 = *(v256_u *)v492;
                            *(v256_u *)v492 = *(v256_u *)local_118;
                        }
                        *(v256_u *)local_118 = *(v256_u *)v492;
                        v426 = v426 - 32;
                        *(v256_u *)v492 = *(v256_u *)v426;
                        *(v256_u *)v426 = *(v256_u *)local_118;
                        v2 = v492;
                    } else {
                        *(v256_u *)local_118 = *(v256_u *)v394;
                        *(v256_u *)v394 = *(v256_u *)v427;
                        *(v256_u *)v427 = *(v256_u *)local_118;
                        v394 = v394 + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_d0 - (uint64_t)v426)) {
                sub_14355d660(v426, a2, a3, a4);
                a2 = v2;
                v426 = a1;
            } else {
                sub_14355d660(a1, v2, a3, a4);
                v2 = a2;
                a1 = v426;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v426;
    }
    if (a1 == a2) {
        return;
    }
    v493 = a1 + 32;
    if (v493 == a2) {
        return;
    }
    v494 = a1;
    do {
        v495 = *(uint128_u *)(v494 + 36);
        v496 = *(uint32_u *)(v494 + 32);
        v497 = *(ptr_u *)&g_146b4d758;
        *(uint128_u *)&local_118[12] = *(uint128_u *)(v494 + 48);
        *(uint128_t *)local_118 = v495;
        v498 = v497 + (int64_t)v496 * 976;
        v499 = (void *)a4 + 16;
        v500 = v497 + (int64_t)*(int32_u *)a1 * 976;
        v501 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v498, *(uint128_u *)v499), *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v502 = v_fadd32x4(v_shuffle32x4(v501, v501, 0, 2, 4, 6), v_shuffle32x4(v501, v501, 1, 3, 5, 7));
        v503 = sub_144e695b0(v498);
        v504 = (void *)a4->f0x20_64;
        v505 = f32_max_x86(*(float_u *)v504, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v502, v502, 0, 2, 4, 6), v_shuffle32x4(v502, v502, 1, 3, 5, 7))) + as_f32((uint32_t)v503));
        *(float_u *)v504 = v505;
        v506 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v500, *(uint128_u *)v499), *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v507 = v_fadd32x4(v_shuffle32x4(v506, v506, 0, 2, 4, 6), v_shuffle32x4(v506, v506, 1, 3, 5, 7));
        v508 = f32_max_x86(v505, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v507, v507, 0, 2, 4, 6), v_shuffle32x4(v507, v507, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v500)));
        *(float_u *)v504 = v508;
        v509 = *(uint128_t *)v498;
        v510 = *(uint128_t *)v499;
        v511 = *(uint128_t *)a4;
        v512 = v_shuffle32x4(v_fmul32x4(v511, v_fsub32x4(v509, v510)), 0, 0, 1, 2, 7);
        v513 = v_fadd32x4(v_shuffle32x4(v512, v512, 0, 2, 4, 6), v_shuffle32x4(v512, v512, 1, 3, 5, 7));
        v514 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v498));
        v515 = v_shuffle32x4(v_fmul32x4(v511, v_fsub32x4(*(uint128_t *)v500, v510)), 0, 0, 1, 2, 7);
        v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v500)) > v514)) {
            v517 = v493;
            for (;;) {
                v518 = v517 - 32;
                v519 = v_shuffle32x4(v_fmul32x4(v511, v_fsub32x4(v509, v510)), 0, 0, 1, 2, 7);
                v520 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
                v521 = v497 + (int64_t)*(int32_u *)v518 * 976;
                v522 = f32_max_x86(v508, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v520, v520, 0, 2, 4, 6), v_shuffle32x4(v520, v520, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v498)));
                *(float_u *)v504 = v522;
                v523 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v521, *(uint128_u *)v499), *(uint128_u *)a4), 0, 0, 1, 2, 7);
                v524 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 2, 4, 6), v_shuffle32x4(v523, v523, 1, 3, 5, 7));
                *(float_u *)v504 = f32_max_x86(v522, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v524, v524, 0, 2, 4, 6), v_shuffle32x4(v524, v524, 1, 3, 5, 7))) + as_f32((uint32_t)sub_144e695b0(v521)));
                v525 = *(uint128_t *)v499;
                v526 = *(uint128_t *)a4;
                v527 = v_shuffle32x4(v_fmul32x4(v526, v_fsub32x4(*(uint128_t *)v498, v525)), 0, 0, 1, 2, 7);
                v528 = v_fadd32x4(v_shuffle32x4(v527, v527, 0, 2, 4, 6), v_shuffle32x4(v527, v527, 1, 3, 5, 7));
                v529 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v528, v528, 0, 2, 4, 6), v_shuffle32x4(v528, v528, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v498));
                v530 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v521, v525), v526), 0, 0, 1, 2, 7);
                v531 = v_fadd32x4(v_shuffle32x4(v530, v530, 0, 2, 4, 6), v_shuffle32x4(v530, v530, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v531, v531, 0, 2, 4, 6), v_shuffle32x4(v531, v531, 1, 3, 5, 7))) - as_f32((uint32_t)sub_144e695b0(v521)) > v529)) break;
                *(v256_u *)v517 = *(v256_u *)v518;
                v504 = (void *)a4->f0x20_64;
                v509 = *(uint128_t *)v498;
                v510 = *(uint128_t *)v499;
                v517 = v518;
                v511 = *(uint128_t *)a4;
                v508 = *(float_u *)v504;
            }
        } else {
            sub_14503ae80(a1, v493, v494 + 64);
            v517 = a1;
        }
        *(uint32_u *)v517 = v496;
        v532 = v493 + 32;
        *(uint128_u *)(v517 + 4) = *(uint128_t *)local_118;
        *(uint128_u *)(v517 + 16) = *(uint128_u *)&local_118[12];
        v494 = v493;
        v493 = v532;
    } while (v493 != a2);
    return;
}
