#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145525a40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14165f050.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"

uint64_t sub_145525a40(struct s_145525a40_0 *a1, void *a2)
{
    uint64_t rbx;
    struct s_1400746e0_0 *v1;
    struct s_145525a40_35 *v2;
    struct s_145525a40_36 *v3;
    uint64_t v4, v7, v51, v61, v74, v86, v98, v114, v139, v148, v169, v178, v185, v196, v332, v333, v334,
        v366, v382;
    void *v5, *v202, *v213, *v224, *v225, *v228, *v231, *v247, *v258, *v269, *v270, *v273, *v276, *v349,
        *v351, *v352, *v353, *v354, *v355, *v356, *v358, *v359, *v361, *v362, *v363, *v364, *v365, *v368,
        *v369, *v372, *v373, *v374, *v375, *v377, *v378, *v380, *v381;
    struct s_145525a40_37 *v6;
    uint16_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v52, v54, v62, v63, v75, v76, v90, v101, v107, v120, v126, v133, v140, v141, v149,
        v157, v181, v189, v200, v211, v222, v236, v245, v256, v267, v281, v292, v296, v300, v305, v309,
        v312, v316, v320, v325, v329;
    bool v49;
    uint32_t v50, v95, v191, v198, v283, v293, v297, v301, v313, v317, v321, v326, v330, v331, v346, v348;
    int32_t v53, v55, v56, v57, v58, v59, v64, v65, v66, v67, v68, v70, v71, v72, v73, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v87, v89, v91, v92, v93, v99, v102, v103, v104, v105, v106, v108,
        v109, v110, v111, v112, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v127, v128,
        v129, v130, v132, v134, v135, v136, v137, v138, v142, v144, v145, v146, v147, v150, v152, v153,
        v154, v155, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v172, v175, v176, v177,
        v179, v180, v182, v183, v184, v186, v188, v190, v192, v193, v197, v199, v201, v204, v206, v208,
        v210, v212, v215, v217, v219, v221, v223, v227, v230, v233, v235, v237, v239, v241, v243, v244,
        v246, v249, v251, v253, v255, v257, v260, v263, v264, v266, v268, v272, v275, v278, v280, v282,
        v285, v287, v290, v291, v294, v295, v298, v299, v303, v304, v307, v308, v310, v311, v314, v315,
        v318, v319, v323, v324, v327, v328;
    uint8_t v60, v69, v88, v94, v96, v97, v100, v113, v131, v143, v151, v156, v168, v171, v174, v187,
        v203, v205, v207, v209, v214, v216, v218, v220, v226, v229, v232, v234, v238, v240, v242, v248,
        v250, v252, v254, v259, v261, v262, v265, v271, v274, v277, v279, v284, v286, v288, v302, v322,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v347, v350, v357, v360, v367,
        v370, v371, v376, v379;
    struct s_145525a40_38 *v170;
    struct s_145525a40_39 *v173;
    struct s_145525a40_40 *v194;
    struct s_145525a40_41 *v195;
    struct s_145525a40_42 *v289;
    struct s_145525a40_43 *v306;
    uint8_t local_84[68];

    v1 = (struct s_1400746e0_0 *)sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x6c8_64 + 56) + 152) + 128));
    *(uint32_u *)local_84 = 0xffffffff;
    v2 = (struct s_145525a40_35 *)a1->f0x8_64;
    v3 = (struct s_145525a40_36 *)sub_1453d8fb0(v2, 0);
    v4 = sub_1453d8fb0(v2, 8);
    v5 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_84[20] = v4;
    v6 = (struct s_145525a40_37 *)sub_1453d8fd0(v5);
    *(uint64_u *)&local_84[44] = sub_1453d8fb0(v2, 4);
    *(uint64_u *)&local_84[52] = sub_1453d8fb0(v2, 5);
    *(uint64_u *)&local_84[28] = sub_1453d8fb0(v2, 9);
    *(uint64_u *)&local_84[36] = sub_1453d8fb0(v2, 10);
    a1->f0xa04_32 = 0;
    v7 = sub_1400746e0(v1, 0xc31edf14, local_84);
    v8 = 0xffff;
    v9 = 0xffff;
    if ((uint8_t)v7 == 0) {
        v10 = v9;
    } else {
        v10 = *(uint16_u *)local_84;
    }
    a1->f0xa08_16 = v10;
    if ((uint8_t)sub_1400746e0(v1, 0xa0c539b, local_84) == 0) {
        v11 = v9;
    } else {
        v11 = *(uint16_u *)local_84;
    }
    a1->f0xa0a_16 = v11;
    if ((uint8_t)sub_1400746e0(v1, 0xa8ca2c90, local_84) == 0) {
        v12 = v9;
    } else {
        v12 = *(uint16_u *)local_84;
    }
    a1->f0xa0c_16 = v12;
    if ((uint8_t)sub_1400746e0(v1, 0xb4eb25be, local_84) == 0) {
        v13 = v9;
    } else {
        v13 = *(uint16_u *)local_84;
    }
    a1->f0xa0e_16 = v13;
    if ((uint8_t)sub_1400746e0(v1, 0x2546b0e4, local_84) == 0) {
        v14 = v9;
    } else {
        v14 = *(uint16_u *)local_84;
    }
    a1->f0xa10_16 = v14;
    if ((uint8_t)sub_1400746e0(v1, 0x5da2b3c0, local_84) == 0) {
        v15 = v9;
    } else {
        v15 = *(uint16_u *)local_84;
    }
    a1->f0xa12_16 = v15;
    if ((uint8_t)sub_1400746e0(v1, 0x2f3b6d3d, local_84) == 0) {
        v16 = v9;
    } else {
        v16 = *(uint16_u *)local_84;
    }
    a1->f0xa14_16 = v16;
    if ((uint8_t)sub_1400746e0(v1, 0x26fae636, local_84) == 0) {
        v17 = v9;
    } else {
        v17 = *(uint16_u *)local_84;
    }
    a1->f0xa16_16 = v17;
    if ((uint8_t)sub_1400746e0(v1, 0xfce0a08b, local_84) == 0) {
        v18 = v9;
    } else {
        v18 = *(uint16_u *)local_84;
    }
    a1->f0xa18_16 = v18;
    if ((uint8_t)sub_1400746e0(v1, 0x7b12b1ef, local_84) == 0) {
        v19 = v9;
    } else {
        v19 = *(uint16_u *)local_84;
    }
    a1->f0xa1a_16 = v19;
    if ((uint8_t)sub_1400746e0(v1, 0x9d89d325, local_84) == 0) {
        v20 = v9;
    } else {
        v20 = *(uint16_u *)local_84;
    }
    a1->f0xa1c_16 = v20;
    if ((uint8_t)sub_1400746e0(v1, 0x2cd88682, local_84) == 0) {
        v21 = v9;
    } else {
        v21 = *(uint16_u *)local_84;
    }
    a1->f0xa1e_16 = v21;
    if ((uint8_t)sub_1400746e0(v1, 0x6f8d20d9, local_84) == 0) {
        v22 = v9;
    } else {
        v22 = *(uint16_u *)local_84;
    }
    a1->f0xa20_16 = v22;
    if ((uint8_t)sub_1400746e0(v1, 0x2e395000, local_84) == 0) {
        v23 = v9;
    } else {
        v23 = *(uint16_u *)local_84;
    }
    a1->f0xa22_16 = v23;
    if ((uint8_t)sub_1400746e0(v1, 0xb14f571a, local_84) == 0) {
        v24 = v9;
    } else {
        v24 = *(uint16_u *)local_84;
    }
    a1->f0xa24_16 = v24;
    if ((uint8_t)sub_1400746e0(v1, 0x4666f78, local_84) == 0) {
        v25 = v9;
    } else {
        v25 = *(uint16_u *)local_84;
    }
    a1->f0xa26_16 = v25;
    if ((uint8_t)sub_1400746e0(v1, 0x3c86716d, local_84) == 0) {
        v26 = v9;
    } else {
        v26 = *(uint16_u *)local_84;
    }
    a1->f0xa28_16 = v26;
    if ((uint8_t)sub_1400746e0(v1, 0x5b352a6e, local_84) == 0) {
        v27 = v9;
    } else {
        v27 = *(uint16_u *)local_84;
    }
    a1->f0xa2a_16 = v27;
    if ((uint8_t)sub_1400746e0(v1, 0x83c1537c, local_84) == 0) {
        v28 = v9;
    } else {
        v28 = *(uint16_u *)local_84;
    }
    a1->f0xa2c_16 = v28;
    if ((uint8_t)sub_1400746e0(v1, 0x7d177861, local_84) == 0) {
        v29 = v9;
    } else {
        v29 = *(uint16_u *)local_84;
    }
    a1->f0xa2e_16 = v29;
    if ((uint8_t)sub_1400746e0(v1, 0xae3476dc, local_84) == 0) {
        v30 = v9;
    } else {
        v30 = *(uint16_u *)local_84;
    }
    a1->f0xa30_16 = v30;
    if ((uint8_t)sub_1400746e0(v1, 0x6832474, local_84) == 0) {
        v31 = v9;
    } else {
        v31 = *(uint16_u *)local_84;
    }
    a1->f0xa32_16 = v31;
    if ((uint8_t)sub_1400746e0(v1, 0x682c9b94, local_84) == 0) {
        v32 = v9;
    } else {
        v32 = *(uint16_u *)local_84;
    }
    a1->f0xa34_16 = v32;
    if ((uint8_t)sub_1400746e0(v1, 0x75e50c63, local_84) == 0) {
        v33 = v9;
    } else {
        v33 = *(uint16_u *)local_84;
    }
    a1->f0xa36_16 = v33;
    if ((uint8_t)sub_1400746e0(v1, 0x3331f5d7, local_84) == 0) {
        v34 = v9;
    } else {
        v34 = *(uint16_u *)local_84;
    }
    a1->f0xa38_16 = v34;
    if ((uint8_t)sub_1400746e0(v1, 0x81d2d8be, local_84) == 0) {
        v35 = v9;
    } else {
        v35 = *(uint16_u *)local_84;
    }
    a1->f0xa3a_16 = v35;
    if ((uint8_t)sub_1400746e0(v1, 0xdcdeb1d9, local_84) == 0) {
        v36 = v9;
    } else {
        v36 = *(uint16_u *)local_84;
    }
    a1->f0xa3c_16 = v36;
    if ((uint8_t)sub_1400746e0(v1, 0xcb058e27, local_84) == 0) {
        v37 = v9;
    } else {
        v37 = *(uint16_u *)local_84;
    }
    a1->f0xa40_16 = v37;
    if ((uint8_t)sub_1400746e0(v1, 0x89a8c20, local_84) == 0) {
        v38 = v9;
    } else {
        v38 = *(uint16_u *)local_84;
    }
    a1->f0xa44_16 = v38;
    if ((uint8_t)sub_1400746e0(v1, 0x9869aa6c, local_84) == 0) {
        v39 = v9;
    } else {
        v39 = *(uint16_u *)local_84;
    }
    a1->f0xa48_16 = v39;
    if ((uint8_t)sub_1400746e0(v1, 0xd70d3104, local_84) == 0) {
        v40 = v9;
    } else {
        v40 = *(uint16_u *)local_84;
    }
    a1->f0xa3e_16 = v40;
    if ((uint8_t)sub_1400746e0(v1, 0xf3d56a94, local_84) == 0) {
        v41 = v9;
    } else {
        v41 = *(uint16_u *)local_84;
    }
    a1->f0xa42_16 = v41;
    if ((uint8_t)sub_1400746e0(v1, 0x74a5e8af, local_84) == 0) {
        v42 = v9;
    } else {
        v42 = *(uint16_u *)local_84;
    }
    a1->f0xa46_16 = v42;
    if ((uint8_t)sub_1400746e0(v1, 0x20103c31, local_84) == 0) {
        v43 = v9;
    } else {
        v43 = *(uint16_u *)local_84;
    }
    a1->f0xa4a_16 = v43;
    if ((uint8_t)sub_1400746e0(v1, 0xbad1f873, local_84) == 0) {
        v44 = v9;
    } else {
        v44 = *(uint16_u *)local_84;
    }
    a1->f0xa4c_16 = v44;
    if ((uint8_t)sub_1400746e0(v1, 0xb0cf01c3, local_84) == 0) {
        v45 = v9;
    } else {
        v45 = *(uint16_u *)local_84;
    }
    a1->f0xa4e_16 = v45;
    if ((uint8_t)sub_1400746e0(v1, 0x13a17356, local_84) == 0) {
        v46 = v9;
    } else {
        v46 = *(uint16_u *)local_84;
    }
    a1->f0xa50_16 = v46;
    if ((uint8_t)sub_1400746e0(v1, 0x41d3adac, local_84) == 0) {
        v47 = v9;
    } else {
        v47 = *(uint16_u *)local_84;
    }
    a1->f0xa52_16 = v47;
    if ((uint8_t)sub_1400746e0(v1, 0x7e92b994, local_84) == 0) {
        v48 = v9;
    } else {
        v48 = *(uint16_u *)local_84;
    }
    a1->f0xa54_16 = v48;
    if ((uint8_t)sub_1400746e0(v1, 0xc5ae0503, local_84) != 0) {
        v8 = *(uint16_u *)local_84;
    }
    a1->f0xa56_16 = v8;
    if (a1->f0xa54_16 == 0xffff && v8 == 0xffff) {
        v49 = (a1->f0xa9d_8 & 8) == 0;
        v50 = v49 ? (uint32_t)0xd9ebf9ca : 0x37a6da11;
        v51 = sub_1400746e0(v1, v49 ? (uint32_t)0xe573d531 : 0xa44e7bf4, local_84);
        rbx = (rbx & 0xffffffffffff0000) | 0xffff;
        if ((uint8_t)v51 == 0) {
            v52 = v9;
        } else {
            v52 = *(uint16_u *)local_84;
        }
        a1->f0xa54_16 = v52;
        if ((uint8_t)sub_1400746e0(v1, v50, local_84) != 0) {
            rbx = *(uint16_u *)local_84;
        }
        a1->f0xa56_16 = rbx;
    }
    v53 = a1->f0x938_32;
    a1->f0x938_32 = v53 + 1;
    *(uint8_t *)((void *)a1 + v53 + 2304) = 255;
    if ((uint8_t)sub_1400746e0(v1, 0x6686685c, local_84) == 0) {
        v54 = v9;
    } else {
        v54 = *(uint16_u *)local_84;
    }
    v55 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v55 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v55 << 1) + 2192) = v54;
    v56 = a1->f0x974_32;
    a1->f0x974_32 = v56 + 1;
    *(uint8_t *)((void *)a1 + v56 + 2364) = 0;
    v57 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v57 + 1;
    *(uint8_t *)((void *)a1 + v57 + 2424) = 0;
    v58 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v58 + 1;
    *(uint8_t *)((void *)a1 + v58 + 2484) = 5;
    v59 = a1->f0x938_32;
    v60 = a1->f0xa9d_8 & 2;
    a1->f0x938_32 = v59 + 1;
    *(uint8_t *)((void *)a1 + v59 + 2304) = 0;
    if (v60 == 0) {
        v61 = sub_1400746e0(v1, 0x9e0fb7af, local_84);
        v62 = 0xffff;
        if ((uint8_t)v61 == 0) {
            v63 = v9;
        } else {
            v63 = *(uint16_u *)local_84;
        }
        v64 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v64 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v64 << 1) + 2192) = v63;
        v65 = a1->f0x974_32;
        a1->f0x974_32 = v65 + 1;
        *(uint8_t *)((void *)a1 + v65 + 2364) = 1;
        v66 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v66 + 1;
        *(uint8_t *)((void *)a1 + v66 + 2424) = 0;
        v67 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v67 + 1;
        *(uint8_t *)((void *)a1 + v67 + 2484) = 0;
        v68 = a1->f0x938_32;
        v69 = a1->f0x8fc_8 - 1;
        a1->f0x938_32 = v68 + 1;
        *(uint8_t *)((void *)a1 + v68 + 2304) = v69;
        if ((uint8_t)sub_1400746e0(v1, 0x8133de19, local_84) != 0) {
            v62 = *(uint16_u *)local_84;
        }
        v70 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v70 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v70 << 1) + 2192) = v62;
        v71 = a1->f0x974_32;
        a1->f0x974_32 = v71 + 1;
        *(uint8_t *)((void *)a1 + v71 + 2364) = 0;
        v72 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v72 + 1;
        *(uint8_t *)((void *)a1 + v72 + 2424) = 0;
        v73 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v73 + 1;
        *(uint8_t *)((void *)a1 + v73 + 2484) = 5;
        *(uint32_u *)&local_84[8] = a1->f0x8fc_32;
    } else {
        v74 = sub_1400746e0(v1, 0x8133de19, local_84);
        v75 = 0xffff;
        if ((uint8_t)v74 == 0) {
            v76 = v9;
        } else {
            v76 = *(uint16_u *)local_84;
        }
        v77 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v77 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v77 << 1) + 2192) = v76;
        v78 = a1->f0x974_32;
        a1->f0x974_32 = v78 + 1;
        *(uint8_t *)((void *)a1 + v78 + 2364) = 0;
        v79 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v79 + 1;
        *(uint8_t *)((void *)a1 + v79 + 2424) = 0;
        v80 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v80 + 1;
        *(uint8_t *)((void *)a1 + v80 + 2484) = 5;
        *(uint32_u *)&local_84[8] = a1->f0x8fc_32;
        v81 = a1->f0x938_32;
        a1->f0x938_32 = v81 + 1;
        *(uint8_t *)((void *)a1 + v81 + 2304) = 0;
        if ((uint8_t)sub_1400746e0(v1, 0x9e0fb7af, local_84) != 0) {
            v75 = *(uint16_u *)local_84;
        }
        v82 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v82 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v82 << 1) + 2192) = v75;
        v83 = a1->f0x974_32;
        a1->f0x974_32 = v83 + 1;
        *(uint8_t *)((void *)a1 + v83 + 2364) = 1;
        v84 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v84 + 1;
        *(uint8_t *)((void *)a1 + v84 + 2424) = 0;
        v85 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v85 + 1;
        *(uint8_t *)((void *)a1 + v85 + 2484) = 0;
    }
    if (v3->f0x10_16 >= 2) {
        v86 = 7;
        for (;;) {
            v87 = a1->f0x938_32;
            v88 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v87 + 1;
            *(uint8_t *)((void *)a1 + v87 + 2304) = v88;
            v89 = a1->f0x8fc_32;
            v90 = *(uint16_u *)((void *)v3 + (v86 << 2));
            a1->f0x8fc_32 = v89 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v89 << 1) + 2192) = v90;
            v91 = a1->f0x974_32;
            a1->f0x974_32 = v91 + 1;
            *(uint8_t *)((void *)a1 + v91 + 2364) = 1;
            v92 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v92 + 1;
            *(uint8_t *)((void *)a1 + v92 + 2424) = 0;
            v93 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v93 + 1;
            *(uint8_t *)((void *)a1 + v93 + 2484) = 0;
            if (v86 - 5 < v3->f0x10_16) {
                v86 = v86 + 1;
            } else {
                break;
            }
        }
    }
    v94 = a1->f0x8fc_8 - 1;
    v95 = ((uint64_t)local_84 & 0xffffffffffffff00) | v94;
    v96 = v95;
    if (v6->f0x10_16 == 0) {
        v97 = v96;
    } else {
        v98 = 0;
        do {
            v99 = a1->f0x938_32;
            v100 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v99 + 1;
            *(uint8_t *)((void *)a1 + v99 + 2304) = v100;
            v101 = *(uint16_u *)(v6->f0x8_64 + (v98 << 2));
            v102 = a1->f0x8fc_32;
            v98 = v98 + 1;
            a1->f0x8fc_32 = v102 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v102 << 1) + 2192) = v101;
            v103 = a1->f0x974_32;
            a1->f0x974_32 = v103 + 1;
            *(uint8_t *)((void *)a1 + v103 + 2364) = 2;
            v104 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v104 + 1;
            *(uint8_t *)((void *)a1 + v104 + 2424) = 0;
            v105 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v105 + 1;
            *(uint8_t *)((void *)a1 + v105 + 2484) = 1;
        } while (v98 < v6->f0x10_16);
        v97 = a1->f0x8fc_8 - 1;
    }
    v106 = a1->f0x938_32;
    a1->f0x938_32 = v106 + 1;
    *(uint8_t *)((void *)a1 + v106 + 2304) = v97;
    if ((uint8_t)sub_1400746e0(v1, 0x34c53e77, local_84) == 0) {
        v107 = v9;
    } else {
        v107 = *(uint16_u *)local_84;
    }
    v108 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v108 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v108 << 1) + 2192) = v107;
    v109 = a1->f0x974_32;
    a1->f0x974_32 = v109 + 1;
    *(uint8_t *)((void *)a1 + v109 + 2364) = 2;
    v110 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v110 + 1;
    *(uint8_t *)((void *)a1 + v110 + 2424) = 0;
    v111 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v111 + 1;
    *(uint8_t *)((void *)a1 + v111 + 2484) = 1;
    v112 = a1->f0x938_32;
    v113 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v112 + 1;
    *(uint8_t *)((void *)a1 + v112 + 2304) = v113;
    v114 = sub_14165f050(a1, v1);
    v115 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v115 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v115 << 1) + 2192) = v114;
    v116 = a1->f0x974_32;
    a1->f0x974_32 = v116 + 1;
    *(uint8_t *)((void *)a1 + v116 + 2364) = 20;
    v117 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v117 + 1;
    *(uint8_t *)((void *)a1 + v117 + 2424) = 6;
    v118 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v118 + 1;
    *(uint8_t *)((void *)a1 + v118 + 2484) = 10;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v119 = a1->f0x938_32;
        a1->f0x938_32 = v119 + 1;
        *(uint8_t *)((void *)a1 + v119 + 2304) = v94;
        if ((uint8_t)sub_1400746e0(v1, 0xfb61fbb5, local_84) == 0) {
            v120 = v9;
        } else {
            v120 = *(uint16_u *)local_84;
        }
        v121 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v121 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v121 << 1) + 2192) = v120;
        v122 = a1->f0x974_32;
        a1->f0x974_32 = v122 + 1;
        *(uint8_t *)((void *)a1 + v122 + 2364) = 3;
        v123 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v123 + 1;
        *(uint8_t *)((void *)a1 + v123 + 2424) = 1;
        v124 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v124 + 1;
        *(uint8_t *)((void *)a1 + v124 + 2484) = 8;
        if ((a1->f0xa9d_8 & 8) == 0) {
            v96 = a1->f0x8fc_8 - 1;
        }
    }
    v125 = a1->f0x938_32;
    a1->f0x938_32 = v125 + 1;
    *(uint8_t *)((void *)a1 + v125 + 2304) = v96;
    if ((uint8_t)sub_1400746e0(v1, 0x3363e579, local_84) == 0) {
        v126 = v9;
    } else {
        v126 = *(uint16_u *)local_84;
    }
    v127 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v127 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v127 << 1) + 2192) = v126;
    v128 = a1->f0x974_32;
    a1->f0x974_32 = v128 + 1;
    *(uint8_t *)((void *)a1 + v128 + 2364) = 4;
    v129 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v129 + 1;
    *(uint8_t *)((void *)a1 + v129 + 2424) = 1;
    v130 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v130 + 1;
    *(uint8_t *)((void *)a1 + v130 + 2484) = 2;
    v131 = a1->f0x8fc_8;
    if ((a1->f0xa9d_8 & 8) == 0) {
        v132 = a1->f0x938_32;
        a1->f0x938_32 = v132 + 1;
        *(uint8_t *)((void *)a1 + v132 + 2304) = v94;
        if ((uint8_t)sub_1400746e0(v1, 0xb13045dc, local_84) == 0) {
            v133 = v9;
        } else {
            v133 = *(uint16_u *)local_84;
        }
        v134 = a1->f0x8fc_32;
        a1->f0x8fc_32 = v134 + 1;
        *(uint16_u *)((void *)a1 + ((int64_t)v134 << 1) + 2192) = v133;
        v135 = a1->f0x974_32;
        a1->f0x974_32 = v135 + 1;
        *(uint8_t *)((void *)a1 + v135 + 2364) = 5;
        v136 = a1->f0x9b0_32;
        a1->f0x9b0_32 = v136 + 1;
        *(uint8_t *)((void *)a1 + v136 + 2424) = 2;
        v137 = a1->f0x9ec_32;
        a1->f0x9ec_32 = v137 + 1;
        *(uint8_t *)((void *)a1 + v137 + 2484) = 9;
        v95 = (a1->f0xa9d_8 & 8) != 0 ? (uint32_t)v94 : (uint32_t)(uint8_t)(a1->f0x8fc_8 - 1);
    }
    v138 = a1->f0x938_32;
    *(uint8_t *)&local_84[7] = v131 - 1;
    a1->f0x938_32 = v138 + 1;
    *(uint8_t *)((void *)a1 + v138 + 2304) = v95;
    v139 = sub_1400746e0(v1, 0x295d8f8, local_84);
    v140 = 0xffff;
    if ((uint8_t)v139 == 0) {
        v141 = v9;
    } else {
        v141 = *(uint16_u *)local_84;
    }
    v142 = a1->f0x8fc_32;
    *(ptr_u *)&local_84[60] = v3;
    a1->f0x8fc_32 = v142 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v142 << 1) + 2192) = v141;
    v143 = *(uint8_t *)&local_84[7];
    v144 = a1->f0x974_32;
    a1->f0x974_32 = v144 + 1;
    *(uint8_t *)((void *)a1 + v144 + 2364) = 6;
    v145 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v145 + 1;
    *(uint8_t *)((void *)a1 + v145 + 2424) = 2;
    v146 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v146 + 1;
    *(uint8_t *)((void *)a1 + v146 + 2484) = 3;
    v147 = a1->f0x938_32;
    v148 = ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x8fc_8;
    a1->f0x938_32 = v147 + 1;
    *(uint8_t *)((void *)a1 + v147 + 2304) = v143;
    if ((uint8_t)sub_1400746e0(v1, 0x52ea8fa, local_84) == 0) {
        v149 = v9;
    } else {
        v149 = *(uint16_u *)local_84;
    }
    v150 = a1->f0x8fc_32;
    *(uint64_u *)&local_84[12] = v148;
    v151 = (uint32_t)v148 - 1;
    a1->f0x8fc_32 = v150 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v150 << 1) + 2192) = v149;
    v152 = a1->f0x974_32;
    a1->f0x974_32 = v152 + 1;
    *(uint8_t *)((void *)a1 + v152 + 2364) = 7;
    v153 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v153 + 1;
    *(uint8_t *)((void *)a1 + v153 + 2424) = 3;
    v154 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v154 + 1;
    *(uint8_t *)((void *)a1 + v154 + 2484) = 2;
    v155 = a1->f0x938_32;
    v156 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v155 + 1;
    *(uint8_t *)((void *)a1 + v155 + 2304) = v156;
    if ((uint8_t)sub_1400746e0(v1, 0xa49bbd43, local_84) == 0) {
        v157 = v9;
    } else {
        v157 = *(uint16_u *)local_84;
    }
    v158 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v158 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v158 << 1) + 2192) = v157;
    v159 = a1->f0x974_32;
    a1->f0x974_32 = v159 + 1;
    *(uint8_t *)((void *)a1 + v159 + 2364) = 8;
    v160 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v160 + 1;
    *(uint8_t *)((void *)a1 + v160 + 2424) = 3;
    v161 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v161 + 1;
    *(uint8_t *)((void *)a1 + v161 + 2484) = 2;
    v162 = a1->f0x938_32;
    a1->f0x938_32 = v162 + 1;
    *(uint8_t *)((void *)a1 + v162 + 2304) = v151;
    if ((uint8_t)sub_1400746e0(v1, 0xb409b89d, local_84) != 0) {
        v9 = *(uint16_u *)local_84;
    }
    v163 = a1->f0x8fc_32;
    a1->f0x8fc_32 = v163 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v163 << 1) + 2192) = v9;
    v164 = a1->f0x974_32;
    a1->f0x974_32 = v164 + 1;
    *(uint8_t *)((void *)a1 + v164 + 2364) = 9;
    v165 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v165 + 1;
    *(uint8_t *)((void *)a1 + v165 + 2424) = 4;
    v166 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v166 + 1;
    *(uint8_t *)((void *)a1 + v166 + 2484) = 3;
    v167 = a1->f0x938_32;
    v168 = a1->f0x8fc_8 - 1;
    a1->f0x938_32 = v167 + 1;
    *(uint8_t *)((void *)a1 + v167 + 2304) = v168;
    v169 = sub_1400746e0(v1, 0xb35aba83, local_84);
    v170 = *(ptr_u *)&local_84[60];
    v171 = *(uint32_u *)&local_84[8];
    if ((uint8_t)v169 != 0) {
        v140 = *(uint16_u *)local_84;
    }
    v172 = a1->f0x8fc_32;
    v173 = *(ptr_u *)&local_84[20];
    v174 = v171 - 1;
    a1->f0x8fc_32 = v172 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v172 << 1) + 2192) = v140;
    v175 = a1->f0x974_32;
    a1->f0x974_32 = v175 + 1;
    *(uint8_t *)((void *)a1 + v175 + 2364) = 10;
    v176 = a1->f0x9b0_32;
    a1->f0x9b0_32 = v176 + 1;
    *(uint8_t *)((void *)a1 + v176 + 2424) = 4;
    v177 = a1->f0x9ec_32;
    a1->f0x9ec_32 = v177 + 1;
    *(uint8_t *)((void *)a1 + v177 + 2484) = 3;
    if (v173 != NULL && (v173->f0x12_8 & 0x20) != 0) {
        if (v173->f0x10_16 == 0) {
            v178 = __clobbered_r9;
        } else {
            v179 = a1->f0x938_32;
            a1->f0x938_32 = v179 + 1;
            *(uint8_t *)((void *)a1 + v179 + 2304) = v174;
            v180 = a1->f0x8fc_32;
            v181 = v173->f0x18_16;
            v182 = a1->f0x974_32;
            a1->f0x8fc_32 = v180 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v180 << 1) + 2192) = v181;
            a1->f0x974_32 = v182 + 1;
            *(uint8_t *)((void *)a1 + v182 + 2364) = 19;
            v183 = a1->f0x9b0_32;
            a1->f0x9b0_32 = v183 + 1;
            *(uint8_t *)((void *)a1 + v183 + 2424) = 5;
            v184 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v184 + 1;
            *(uint8_t *)((void *)a1 + v184 + 2484) = 4;
            if (v173->f0x10_16 < 2) {
                v178 = __clobbered_r9;
            } else {
                v185 = 7;
                for (;;) {
                    v186 = a1->f0x938_32;
                    v187 = a1->f0x8fc_8 - 1;
                    a1->f0x938_32 = v186 + 1;
                    *(uint8_t *)((void *)a1 + v186 + 2304) = v187;
                    v188 = a1->f0x8fc_32;
                    v189 = *(uint16_u *)((void *)v173 + (v185 << 2));
                    v190 = a1->f0x974_32;
                    v191 = v188 + 1;
                    a1->f0x8fc_32 = v191;
                    *(uint16_u *)((void *)a1 + ((int64_t)v188 << 1) + 2192) = v189;
                    a1->f0x974_32 = v190 + 1;
                    *(uint8_t *)((void *)a1 + v190 + 2364) = 19;
                    v192 = a1->f0x9b0_32;
                    a1->f0x9b0_32 = v192 + 1;
                    *(uint8_t *)((void *)a1 + v192 + 2424) = 5;
                    v193 = a1->f0x9ec_32;
                    a1->f0x9ec_32 = v193 + 1;
                    *(uint8_t *)((void *)a1 + v193 + 2484) = 4;
                    if (v185 - 5 < v173->f0x10_16) {
                        v185 = v185 + 1;
                    } else {
                        break;
                    }
                }
                v178 = v191;
            }
        }
    } else {
        v178 = __clobbered_r9;
    }
    v194 = *(ptr_u *)&local_84[28];
    v195 = *(ptr_u *)&local_84[36];
    if (((v195 == NULL) | (v194 == NULL) | ((a1->f0xa9d_8 & 2) >> 1)) == 0) {
        if ((v194->f0x12_8 & 0x20) != 0 && (v195->f0x12_8 & 0x20) != 0) {
            v196 = *(uint64_u *)&local_84[12];
            v197 = a1->f0x938_32;
            v198 = *(int8_t *)&local_84[7];
            a1->f0x938_32 = v197 + 1;
            *(uint8_t *)((void *)a1 + v197 + 2304) = v196 + 1;
            v199 = a1->f0x8fc_32;
            v200 = v194->f0x1c_16;
            v201 = a1->f0x974_32;
            a1->f0x8fc_32 = v199 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v199 << 1) + 2192) = v200;
            v202 = (void *)a1 + (v198 + 3);
            v203 = *(uint8_t *)(v202 + 2364);
            a1->f0x974_32 = v201 + 1;
            *(uint8_t *)((void *)a1 + v201 + 2364) = v203;
            v204 = a1->f0x9b0_32;
            v205 = *(uint8_t *)(v202 + 2424);
            a1->f0x9b0_32 = v204 + 1;
            *(uint8_t *)((void *)a1 + v204 + 2424) = v205;
            v206 = a1->f0x9ec_32;
            v207 = *(uint8_t *)(v202 + 2484);
            a1->f0x9ec_32 = v206 + 1;
            *(uint8_t *)((void *)a1 + v206 + 2484) = v207;
            v208 = a1->f0x938_32;
            v209 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v208 + 1;
            *(uint8_t *)((void *)a1 + v208 + 2304) = v209;
            v210 = a1->f0x8fc_32;
            v211 = v194->f0x20_16;
            v212 = a1->f0x974_32;
            a1->f0x8fc_32 = v210 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v210 << 1) + 2192) = v211;
            v213 = (void *)a1 + v198;
            v214 = *(uint8_t *)(v213 + 2364);
            a1->f0x974_32 = v212 + 1;
            *(uint8_t *)((void *)a1 + v212 + 2364) = v214;
            v215 = a1->f0x9b0_32;
            v216 = *(uint8_t *)(v213 + 2424);
            a1->f0x9b0_32 = v215 + 1;
            *(uint8_t *)((void *)a1 + v215 + 2424) = v216;
            v217 = a1->f0x9ec_32;
            v218 = *(uint8_t *)(v213 + 2484);
            a1->f0x9ec_32 = v217 + 1;
            *(uint8_t *)((void *)a1 + v217 + 2484) = v218;
            v219 = a1->f0x938_32;
            v220 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v219 + 1;
            *(uint8_t *)((void *)a1 + v219 + 2304) = v220;
            v221 = a1->f0x8fc_32;
            v222 = v194->f0x24_16;
            v223 = a1->f0x974_32;
            a1->f0x8fc_32 = v221 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v221 << 1) + 2192) = v222;
            v224 = (void *)a1 + (v198 - 1);
            v225 = v224 + 2364;
            v226 = *(uint8_t *)v225;
            a1->f0x974_32 = v223 + 1;
            *(uint8_t *)((void *)a1 + v223 + 2364) = v226;
            v227 = a1->f0x9b0_32;
            v228 = v224 + 2424;
            v229 = *(uint8_t *)v228;
            a1->f0x9b0_32 = v227 + 1;
            *(uint8_t *)((void *)a1 + v227 + 2424) = v229;
            v230 = a1->f0x9ec_32;
            v231 = v224 + 2484;
            v232 = *(uint8_t *)v231;
            a1->f0x9ec_32 = v230 + 1;
            *(uint8_t *)((void *)a1 + v230 + 2484) = v232;
            v233 = a1->f0x938_32;
            v234 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v233 + 1;
            *(uint8_t *)((void *)a1 + v233 + 2304) = v234;
            v235 = a1->f0x8fc_32;
            v236 = v194->f0x28_16;
            v237 = a1->f0x974_32;
            a1->f0x8fc_32 = v235 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v235 << 1) + 2192) = v236;
            v238 = *(uint8_t *)v225;
            a1->f0x974_32 = v237 + 1;
            *(uint8_t *)((void *)a1 + v237 + 2364) = v238;
            v239 = a1->f0x9b0_32;
            v240 = *(uint8_t *)v228;
            a1->f0x9b0_32 = v239 + 1;
            *(uint8_t *)((void *)a1 + v239 + 2424) = v240;
            v241 = a1->f0x9ec_32;
            v242 = *(uint8_t *)v231;
            a1->f0x9ec_32 = v241 + 1;
            *(uint8_t *)((void *)a1 + v241 + 2484) = v242;
            v243 = a1->f0x938_32;
            a1->f0x938_32 = v243 + 1;
            *(uint8_t *)((void *)a1 + v243 + 2304) = (uint8_t)v196 + 3;
            v244 = a1->f0x8fc_32;
            v245 = v195->f0x1c_16;
            v246 = a1->f0x974_32;
            a1->f0x8fc_32 = v244 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v244 << 1) + 2192) = v245;
            v247 = (void *)a1 + (v198 + 5);
            v248 = *(uint8_t *)(v247 + 2364);
            a1->f0x974_32 = v246 + 1;
            *(uint8_t *)((void *)a1 + v246 + 2364) = v248;
            v249 = a1->f0x9b0_32;
            v250 = *(uint8_t *)(v247 + 2424);
            a1->f0x9b0_32 = v249 + 1;
            *(uint8_t *)((void *)a1 + v249 + 2424) = v250;
            v251 = a1->f0x9ec_32;
            v252 = *(uint8_t *)(v247 + 2484);
            a1->f0x9ec_32 = v251 + 1;
            *(uint8_t *)((void *)a1 + v251 + 2484) = v252;
            v253 = a1->f0x938_32;
            v254 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v253 + 1;
            *(uint8_t *)((void *)a1 + v253 + 2304) = v254;
            v255 = a1->f0x8fc_32;
            v256 = v195->f0x20_16;
            v257 = a1->f0x974_32;
            a1->f0x8fc_32 = v255 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v255 << 1) + 2192) = v256;
            v258 = (void *)a1 + (v198 + 2);
            v259 = *(uint8_t *)(v258 + 2364);
            a1->f0x974_32 = v257 + 1;
            *(uint8_t *)((void *)a1 + v257 + 2364) = v259;
            v260 = a1->f0x9b0_32;
            v261 = *(uint8_t *)(v258 + 2424);
            a1->f0x9b0_32 = v260 + 1;
            *(uint8_t *)((void *)a1 + v260 + 2424) = v261;
            v262 = *(uint8_t *)(v258 + 2484);
            v263 = a1->f0x9ec_32;
            a1->f0x9ec_32 = v263 + 1;
            *(uint8_t *)((void *)a1 + v263 + 2484) = v262;
            v264 = a1->f0x938_32;
            v265 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v264 + 1;
            *(uint8_t *)((void *)a1 + v264 + 2304) = v265;
            v266 = a1->f0x8fc_32;
            v267 = v195->f0x24_16;
            v268 = a1->f0x974_32;
            a1->f0x8fc_32 = v266 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v266 << 1) + 2192) = v267;
            v269 = (void *)a1 + (v198 + 1);
            v270 = v269 + 2364;
            v271 = *(uint8_t *)v270;
            a1->f0x974_32 = v268 + 1;
            *(uint8_t *)((void *)a1 + v268 + 2364) = v271;
            v272 = a1->f0x9b0_32;
            v273 = v269 + 2424;
            v274 = *(uint8_t *)v273;
            a1->f0x9b0_32 = v272 + 1;
            *(uint8_t *)((void *)a1 + v272 + 2424) = v274;
            v275 = a1->f0x9ec_32;
            v276 = v269 + 2484;
            v277 = *(uint8_t *)v276;
            a1->f0x9ec_32 = v275 + 1;
            *(uint8_t *)((void *)a1 + v275 + 2484) = v277;
            v278 = a1->f0x938_32;
            v279 = a1->f0x8fc_8 - 1;
            a1->f0x938_32 = v278 + 1;
            *(uint8_t *)((void *)a1 + v278 + 2304) = v279;
            v280 = a1->f0x8fc_32;
            v281 = v195->f0x28_16;
            v282 = a1->f0x974_32;
            v283 = v280 + 1;
            a1->f0x8fc_32 = v283;
            *(uint16_u *)((void *)a1 + ((int64_t)v280 << 1) + 2192) = v281;
            v284 = *(uint8_t *)v270;
            a1->f0x974_32 = v282 + 1;
            *(uint8_t *)((void *)a1 + v282 + 2364) = v284;
            v285 = a1->f0x9b0_32;
            v286 = *(uint8_t *)v273;
            a1->f0x9b0_32 = v285 + 1;
            *(uint8_t *)((void *)a1 + v285 + 2424) = v286;
            v287 = a1->f0x9ec_32;
            v288 = *(uint8_t *)v276;
            a1->f0x9ec_32 = v287 + 1;
            *(uint8_t *)((void *)a1 + v287 + 2484) = v288;
            v178 = v283;
        }
    }
    v289 = *(ptr_u *)&local_84[44];
    a1->f0xa96_8 = a1->f0x8fc_8;
    v290 = a1->f0x938_32;
    a1->f0x938_32 = v290 + 1;
    *(uint8_t *)((void *)a1 + v290 + 2304) = v174;
    v291 = a1->f0x8fc_32;
    v292 = v289->f0x1c_16;
    v293 = v291 + 1;
    a1->f0x8fc_32 = v293;
    *(uint16_u *)((void *)a1 + ((int64_t)v291 << 1) + 2192) = v292;
    v294 = a1->f0x938_32;
    a1->f0x938_32 = v294 + 1;
    *(uint8_t *)((void *)a1 + v294 + 2304) = (uint8_t)v293 - 1;
    v295 = a1->f0x8fc_32;
    v296 = v289->f0x20_16;
    v297 = v295 + 1;
    a1->f0x8fc_32 = v297;
    *(uint16_u *)((void *)a1 + ((int64_t)v295 << 1) + 2192) = v296;
    v298 = a1->f0x938_32;
    a1->f0x938_32 = v298 + 1;
    *(uint8_t *)((void *)a1 + v298 + 2304) = (uint8_t)v297 - 1;
    v299 = a1->f0x8fc_32;
    v300 = v289->f0x24_16;
    v301 = v299 + 1;
    a1->f0x8fc_32 = v301;
    *(uint16_u *)((void *)a1 + ((int64_t)v299 << 1) + 2192) = v300;
    v302 = (uint8_t)v301 - 1;
    v303 = a1->f0x938_32;
    a1->f0x938_32 = v303 + 1;
    *(uint8_t *)((void *)a1 + v303 + 2304) = v302;
    v304 = a1->f0x8fc_32;
    v305 = a1->f0xa54_16;
    a1->f0x8fc_32 = v304 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v304 << 1) + 2192) = v305;
    v306 = *(ptr_u *)&local_84[52];
    v307 = a1->f0x938_32;
    a1->f0x938_32 = v307 + 1;
    *(uint8_t *)((void *)a1 + v307 + 2304) = v302;
    v308 = a1->f0x8fc_32;
    v309 = a1->f0xa4c_16;
    a1->f0x8fc_32 = v308 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v308 << 1) + 2192) = v309;
    v310 = a1->f0x938_32;
    a1->f0x938_32 = v310 + 1;
    *(uint8_t *)((void *)a1 + v310 + 2304) = v174;
    v311 = a1->f0x8fc_32;
    v312 = v306->f0x1c_16;
    v313 = v311 + 1;
    a1->f0x8fc_32 = v313;
    *(uint16_u *)((void *)a1 + ((int64_t)v311 << 1) + 2192) = v312;
    v314 = a1->f0x938_32;
    a1->f0x938_32 = v314 + 1;
    *(uint8_t *)((void *)a1 + v314 + 2304) = (uint8_t)v313 - 1;
    v315 = a1->f0x8fc_32;
    v316 = v306->f0x20_16;
    v317 = v315 + 1;
    a1->f0x8fc_32 = v317;
    *(uint16_u *)((void *)a1 + ((int64_t)v315 << 1) + 2192) = v316;
    v318 = a1->f0x938_32;
    a1->f0x938_32 = v318 + 1;
    *(uint8_t *)((void *)a1 + v318 + 2304) = (uint8_t)v317 - 1;
    v319 = a1->f0x8fc_32;
    v320 = v306->f0x24_16;
    v321 = v319 + 1;
    a1->f0x8fc_32 = v321;
    *(uint16_u *)((void *)a1 + ((int64_t)v319 << 1) + 2192) = v320;
    v322 = (uint8_t)v321 - 1;
    v323 = a1->f0x938_32;
    a1->f0x938_32 = v323 + 1;
    *(uint8_t *)((void *)a1 + v323 + 2304) = v322;
    v324 = a1->f0x8fc_32;
    v325 = a1->f0xa56_16;
    v326 = v324 + 1;
    a1->f0x8fc_32 = v326;
    *(uint16_u *)((void *)a1 + ((int64_t)v324 << 1) + 2192) = v325;
    v327 = a1->f0x938_32;
    a1->f0x938_32 = v327 + 1;
    *(uint8_t *)((void *)a1 + v327 + 2304) = v322;
    v328 = a1->f0x8fc_32;
    v329 = a1->f0xa4e_16;
    v330 = v328 + 1;
    a1->f0x8fc_32 = v330;
    *(uint16_u *)((void *)a1 + ((int64_t)v328 << 1) + 2192) = v329;
    a1->f0xa97_8 = v330;
    v331 = v330 & 0xff;
    v332 = ((uint64_t)v328 & 0xffffffffffffff00) | a1->f0xa9d_8;
    if (v331 == 0) {
        v333 = v326;
    } else {
        v334 = 0;
        do {
            v333 = v334 + 1;
            v335 = (*(uint16_u *)((void *)a1 + (v334 << 1) + 2192) != 0xffff) & (uint8_t)v332;
            v178 = (v178 & 0xffffffffffffff00) | v335;
            v336 = ((uint8_t)v332 & 0xfe) | v335;
            v332 = (v332 & 0xffffffffffffff00) | v336;
            a1->f0xa9d_8 = v336;
            v334 = v333;
        } while (v331 != v334);
    }
    if (((uint8_t)v332 & 8) == 0) {
        v337 = (uint8_t)v332 & 0xf6;
        v333 = ((uint64_t)(uint32_t)v332 & 0xffffffffffffff00) | v337;
        v332 = (uint32_t)((v178 & 0xffffffffffffff00) | (((a1->f0xa38_16 != 0xffff) & (a1->f0xa24_16 != 0xffff) & (uint8_t)v332) | v337));
    }
    v338 = (a1->f0xa4c_16 != 0xffff) & (uint8_t)v332;
    if (((uint8_t)v332 & 2) == 0) {
        v339 = v338;
    } else {
        v339 = v338 & (a1->f0xa50_16 != 0xffff);
    }
    v340 = (a1->f0xa54_16 != 0xffff) & v339;
    if (((uint8_t)v332 & 8) != 0) {
        v341 = ((uint8_t)v332 & 0xfe) | v340;
    } else {
        v342 = a1->f0xa26_16 != 0xffff;
        v341 = ((uint8_t)v332 & 0xf6) | ((a1->f0xa3a_16 != 0xffff) & v342 & v340);
        v339 = v342;
    }
    v343 = v341 & 0xfe;
    v344 = (v329 != 0xffff) & v341;
    if ((v341 & 2) == 0) {
        v345 = (a1->f0xa56_16 != 0xffff) & v344;
    } else {
        v345 = (a1->f0xa1e_16 != 0xffff) & (a1->f0xa08_16 != 0xffff) & ((a1->f0xa56_16 != 0xffff) & (a1->f0xa52_16 != 0xffff) & v344);
    }
    a1->f0xa9d_8 = v343 | ((a1->f0xa10_16 != 0xffff) & v345);
    v346 = ((int8_t)(v341 << 6) >> 7) + (uint32_t)v170->f0x10_16;
    if (v346 < 2) {
        v347 = 0;
    } else {
        v348 = (v346 + 509) * (v346 + 510);
        v347 = (uint8_t)(v348 >> 1) + (uint8_t)(v346 << 1) - 3;
    }
    a1->f0xa95_8 = v347;
    v349 = a2 + 512;
    v350 = *(uint8_t *)v349;
    v351 = a2 + ((uint64_t)v350 << 3);
    *(uint32_u *)v351 = 0;
    *(uint8_t *)(v351 + 4) = 0;
    v352 = v351 + 6;
    *(uint8_t *)v352 = *(uint8_t *)v352 & 0xfc;
    v353 = a2 + 515;
    *(uint8_t *)(v351 + 5) = *(uint8_t *)v353;
    v354 = a2 + 513;
    *(uint8_t *)v354 = *(uint8_t *)v354 + 1;
    v355 = a2 + ((uint64_t)(uint8_t)(v350 + 1) << 3);
    *(uint32_u *)v355 = 0x40000;
    *(uint8_t *)(v355 + 4) = 8;
    v356 = v355 + 6;
    *(uint8_t *)v356 = (*(uint8_t *)v356 & 0xfc) | 2;
    v357 = *(uint8_t *)v353;
    *(uint8_t *)(v355 + 5) = v357;
    *(uint8_t *)v353 = v357 + 1;
    v358 = a2 + ((uint64_t)(uint8_t)(v350 + 2) << 3);
    *(uint32_u *)v358 = 0x50001;
    *(uint8_t *)(v358 + 4) = 8;
    v359 = v358 + 6;
    *(uint8_t *)v359 = (*(uint8_t *)v359 & 0xfc) | 2;
    v360 = *(uint8_t *)v353;
    *(uint8_t *)(v358 + 5) = v360;
    *(uint8_t *)v353 = v360 + 1;
    v361 = a2 + ((uint64_t)(uint8_t)(v350 + 3) << 3);
    *(uint32_u *)v361 = 0;
    *(uint8_t *)(v361 + 4) = 0;
    v362 = v361 + 6;
    *(uint8_t *)v362 = (*(uint8_t *)v362 & 0xfc) + 1;
    *(uint8_t *)(v361 + 5) = *(uint8_t *)v353;
    v363 = a2 + 514;
    *(uint8_t *)v363 = *(uint8_t *)v363 + 1;
    v364 = a2 + ((uint64_t)(uint8_t)(v350 + 4) << 3);
    *(uint32_u *)v364 = 1;
    *(uint8_t *)(v364 + 4) = 0;
    v365 = v364 + 6;
    *(uint8_t *)v365 = *(uint8_t *)v365 & 0xfc;
    *(uint8_t *)(v364 + 5) = *(uint8_t *)v353;
    v366 = (uint64_t)v350 + 5;
    *(uint8_t *)v349 = v366;
    *(uint8_t *)v354 = *(uint8_t *)v354 + 1;
    v367 = a1->f0xa9d_8 & 2;
    v368 = a2 + ((uint64_t)(uint8_t)v366 << 3);
    *(uint16_u *)v368 = 2;
    *(uint8_t *)(v368 + 4) = 7;
    v369 = v368 + 6;
    v370 = v350 + 8;
    *(uint8_t *)v369 = (*(uint8_t *)v369 & 0xfc) | 2;
    *(uint16_u *)(v368 + 2) = ((uint64_t)(v367 == 0) << 2) + 2;
    v371 = *(uint8_t *)v353;
    *(uint8_t *)(v368 + 5) = v371;
    *(uint8_t *)v353 = v371 + 1;
    v372 = a2 + ((uint64_t)(uint8_t)(v350 + 6) << 3);
    *(uint32_u *)v372 = 0;
    *(uint8_t *)(v372 + 4) = 0;
    v373 = v372 + 6;
    *(uint8_t *)v373 = (*(uint8_t *)v373 & 0xfc) + 1;
    *(uint8_t *)(v372 + 5) = *(uint8_t *)v353;
    *(uint8_t *)v363 = *(uint8_t *)v363 + 1;
    v374 = a2 + ((uint64_t)(uint8_t)(v350 + ((v366 & 0xffffffffffffff00) | 7)) << 3);
    *(uint32_u *)v374 = 2;
    *(uint8_t *)(v374 + 4) = 0;
    v375 = v374 + 6;
    *(uint8_t *)v375 = *(uint8_t *)v375 & 0xfc;
    *(uint8_t *)(v374 + 5) = *(uint8_t *)v353;
    *(uint8_t *)v349 = v370;
    *(uint8_t *)v354 = *(uint8_t *)v354 + 1;
    v376 = a1->f0xa9d_8 & 2;
    v377 = a2 + ((uint64_t)v370 << 3);
    *(uint16_u *)v377 = 3;
    *(uint8_t *)(v377 + 4) = 7;
    v378 = v377 + 6;
    *(uint8_t *)v378 = (*(uint8_t *)v378 & 0xfc) | 2;
    *(uint16_u *)(v377 + 2) = ((uint64_t)(v376 == 0) << 2) + 3;
    v379 = *(uint8_t *)v353;
    *(uint8_t *)(v377 + 5) = v379;
    *(uint8_t *)v353 = v379 + 1;
    v380 = a2 + ((uint64_t)(uint8_t)(v350 + 9) << 3);
    *(uint32_u *)v380 = 0;
    *(uint8_t *)(v380 + 4) = 0;
    v381 = v380 + 6;
    *(uint8_t *)v381 = (*(uint8_t *)v381 & 0xfc) + 1;
    *(uint8_t *)(v380 + 5) = *(uint8_t *)v353;
    v382 = (uint64_t)v350 + 10;
    *(uint8_t *)v349 = v382;
    *(uint8_t *)v363 = *(uint8_t *)v363 + 1;
    return v382;
}
