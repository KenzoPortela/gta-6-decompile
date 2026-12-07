#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426b1e60.h"
#include "americas/src/sub_story/game/scene/scene_141db0510.h"
#include "americas/src/sub_story/game/audio/audio_1426b6930.h"
#include "americas/src/sub_story/game/system/system_145a1dbf0.h"
#include "americas/src/sub_story/game/physics/physics_145eb8c90.h"

int32_t sub_1426b1e60(void)
{
    uint32_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73,
        v77, v81, v85, v89, v93, v97, v101, v105, v109, v113, v117, v121, v125, v129, v133, v137, v141,
        v145, v149, v153, v157, v161, v165, v169, v173, v177, v181, v185, v189, v193, v197, v201, v205,
        v209, v213, v217, v221, v225, v229, v233, v237, v241, v245, v249, v253, v257, v261, v265, v269,
        v273, v277, v281, v285, v289, v293, v297, v301, v305, v309, v313, v317, v321, v325, v329, v333,
        v337, v341, v345, v349, v353, v357, v361, v365, v369, v373, v377, v381, v385, v389, v393, v397,
        v401, v405, v409, v413, v417, v421, v425, v429, v433, v437, v441, v445, v449, v453, v457, v461,
        v465, v469, v473, v477, v481, v485, v489, v493, v497, v501, v505, v509, v513, v517, v521, v525,
        v529, v533, v537, v541, v545, v549, v553, v557, v561, v565, v569, v573, v577, v581, v585, v589,
        v593, v597, v601, v605, v609, v613, v617, v621, v625, v629, v633, v637, v641, v645, v649, v653,
        v657, v661, v665, v669, v673, v677, v681, v685, v689, v693, v697, v701, v705, v709, v713, v717,
        v721, v725, v729, v733, v737, v741, v745, v749, v753, v757, v761;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84, v86, v88, v90, v92, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112,
        v114, v116, v118, v120, v122, v124, v126, v128, v130, v132, v134, v136, v138, v140, v142, v144,
        v146, v148, v150, v152, v154, v156, v158, v160, v162, v164, v166, v168, v170, v172, v174, v176,
        v178, v180, v182, v184, v186, v188, v190, v192, v194, v196, v198, v200, v202, v204, v206, v208,
        v210, v212, v214, v216, v218, v220, v222, v224, v226, v228, v230, v232, v234, v236, v238, v240,
        v242, v244, v246, v248, v250, v252, v254, v256, v258, v260, v262, v264, v266, v268, v270, v272,
        v274, v276, v278, v280, v282, v284, v286, v288, v290, v292, v294, v296, v298, v300, v302, v304,
        v306, v308, v310, v312, v314, v316, v318, v320, v322, v324, v326, v328, v330, v332, v334, v336,
        v338, v340, v342, v344, v346, v348, v350, v352, v354, v356, v358, v360, v362, v364, v366, v368,
        v370, v372, v374, v376, v378, v380, v382, v384, v386, v388, v390, v392, v394, v396, v398, v400,
        v402, v404, v406, v408, v410, v412, v414, v416, v418, v420, v422, v424, v426, v428, v430, v432,
        v434, v436, v438, v440, v442, v444, v446, v448, v450, v452, v454, v456, v458, v460, v462, v464,
        v466, v468, v470, v472, v474, v476, v478, v480, v482, v484, v486, v488, v490, v492, v494, v496,
        v498, v500, v502, v504, v506, v508, v510, v512, v514, v516, v518, v520, v522, v524, v526, v528,
        v530, v532, v534, v536, v538, v540, v542, v544, v546, v548, v550, v552, v554, v556, v558, v560,
        v562, v564, v566, v568, v570, v572, v574, v576, v578, v580, v582, v584, v586, v588, v590, v592,
        v594, v596, v598, v600, v602, v604, v606, v608, v610, v612, v614, v616, v618, v620, v622, v624,
        v626, v628, v630, v632, v634, v636, v638, v640, v642, v644, v646, v648, v650, v652, v654, v656,
        v658, v660, v662, v664, v666, v668, v670, v672, v674, v676, v678, v680, v682, v684, v686, v688,
        v690, v692, v694, v696, v698, v700, v702, v704, v706, v708, v710, v712, v714, v716, v718, v720,
        v722, v724, v726, v728, v730, v732, v734, v736, v738, v740, v742, v744, v746, v748, v750, v752,
        v754, v756, v758, v760, v762, v764;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47, *v51, *v55, *v59, *v63,
        *v67, *v71, *v75, *v79, *v83, *v87, *v91, *v95, *v99, *v103, *v107, *v111, *v115, *v119, *v123,
        *v127, *v131, *v135, *v139, *v143, *v147, *v151, *v155, *v159, *v163, *v167, *v171, *v175, *v179,
        *v183, *v187, *v191, *v195, *v199, *v203, *v207, *v211, *v215, *v219, *v223, *v227, *v231, *v235,
        *v239, *v243, *v247, *v251, *v255, *v259, *v263, *v267, *v271, *v275, *v279, *v283, *v287, *v291,
        *v295, *v299, *v303, *v307, *v311, *v315, *v319, *v323, *v327, *v331, *v335, *v339, *v343, *v347,
        *v351, *v355, *v359, *v363, *v367, *v371, *v375, *v379, *v383, *v387, *v391, *v395, *v399, *v403,
        *v407, *v411, *v415, *v419, *v423, *v427, *v431, *v435, *v439, *v443, *v447, *v451, *v455, *v459,
        *v463, *v467, *v471, *v475, *v479, *v483, *v487, *v491, *v495, *v499, *v503, *v507, *v511, *v515,
        *v519, *v523, *v527, *v531, *v535, *v539, *v543, *v547, *v551, *v555, *v559, *v563, *v567, *v571,
        *v575, *v579, *v583, *v587, *v591, *v595, *v599, *v603, *v607, *v611, *v615, *v619, *v623, *v627,
        *v631, *v635, *v639, *v643, *v647, *v651, *v655, *v659, *v663, *v667, *v671, *v675, *v679, *v683,
        *v687, *v691, *v695, *v699, *v703, *v707, *v711, *v715, *v719, *v723, *v727, *v731, *v735, *v739,
        *v743, *v747, *v751, *v755, *v759, *v763;
    uint32_t local_34;
    uint8_t local_30[17];
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = (void *)sub_1426b6930;
    sub_145a1dc40(local_18);
    sub_145eb8c90();
    local_34 = 0x585bfa9f;
    sub_141db0510(local_30, &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_30;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = 0x585bfa9f;
    }
    *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 20) = 8;
    local_34 = 0x482d087a;
    sub_141db0510(local_30, &local_34);
    v5 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v6 = v5 >> 4;
        v7 = *(ptr_u *)local_30;
        v8 = v5 & 0xf;
    } else {
        v7 = *(ptr_u *)local_30;
        v8 = v5 & 0xf;
        v6 = v5 >> 4;
        *(uint32_u *)(v7 + v6 * 144 + (v8 << 3) + 16) = 0x482d087a;
    }
    *(uint32_u *)(v7 + v6 * 144 + (v8 << 3) + 20) = 11;
    local_34 = 0x3ffbc15b;
    sub_141db0510(local_30, &local_34);
    v9 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v10 = v9 >> 4;
        v11 = *(ptr_u *)local_30;
        v12 = v9 & 0xf;
    } else {
        v11 = *(ptr_u *)local_30;
        v12 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint32_u *)(v11 + v10 * 144 + (v12 << 3) + 16) = 0x3ffbc15b;
    }
    *(uint32_u *)(v11 + v10 * 144 + (v12 << 3) + 20) = 12;
    local_34 = 0x5c49fe85;
    sub_141db0510(local_30, &local_34);
    v13 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v14 = v13 >> 4;
        v15 = *(ptr_u *)local_30;
        v16 = v13 & 0xf;
    } else {
        v15 = *(ptr_u *)local_30;
        v16 = v13 & 0xf;
        v14 = v13 >> 4;
        *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 16) = 0x5c49fe85;
    }
    *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 20) = 29;
    local_34 = 0x599237a0;
    sub_141db0510(local_30, &local_34);
    v17 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v18 = v17 >> 4;
        v19 = *(ptr_u *)local_30;
        v20 = v17 & 0xf;
    } else {
        v19 = *(ptr_u *)local_30;
        v20 = v17 & 0xf;
        v18 = v17 >> 4;
        *(uint32_u *)(v19 + v18 * 144 + (v20 << 3) + 16) = 0x599237a0;
    }
    *(uint32_u *)(v19 + v18 * 144 + (v20 << 3) + 20) = 81;
    local_34 = 0x10767997;
    sub_141db0510(local_30, &local_34);
    v21 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v22 = v21 >> 4;
        v23 = *(ptr_u *)local_30;
        v24 = v21 & 0xf;
    } else {
        v23 = *(ptr_u *)local_30;
        v24 = v21 & 0xf;
        v22 = v21 >> 4;
        *(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 16) = 0x10767997;
    }
    *(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 20) = 88;
    local_34 = 0xec6681eb;
    sub_141db0510(local_30, &local_34);
    v25 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v26 = v25 >> 4;
        v27 = *(ptr_u *)local_30;
        v28 = v25 & 0xf;
    } else {
        v27 = *(ptr_u *)local_30;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(v27 + v26 * 144 + (v28 << 3) + 16) = 0xec6681eb;
    }
    *(uint32_u *)(v27 + v26 * 144 + (v28 << 3) + 20) = 126;
    local_34 = 0x595145c4;
    sub_141db0510(local_30, &local_34);
    v29 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v30 = v29 >> 4;
        v31 = *(ptr_u *)local_30;
        v32 = v29 & 0xf;
    } else {
        v31 = *(ptr_u *)local_30;
        v32 = v29 & 0xf;
        v30 = v29 >> 4;
        *(uint32_u *)(v31 + v30 * 144 + (v32 << 3) + 16) = 0x595145c4;
    }
    *(uint32_u *)(v31 + v30 * 144 + (v32 << 3) + 20) = 127;
    local_34 = 0xf5438b5b;
    sub_141db0510(local_30, &local_34);
    v33 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v34 = v33 >> 4;
        v35 = *(ptr_u *)local_30;
        v36 = v33 & 0xf;
    } else {
        v35 = *(ptr_u *)local_30;
        v36 = v33 & 0xf;
        v34 = v33 >> 4;
        *(uint32_u *)(v35 + v34 * 144 + (v36 << 3) + 16) = 0xf5438b5b;
    }
    *(uint32_u *)(v35 + v34 * 144 + (v36 << 3) + 20) = 128;
    local_34 = 0x1e9f2a26;
    sub_141db0510(local_30, &local_34);
    v37 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v38 = v37 >> 4;
        v39 = *(ptr_u *)local_30;
        v40 = v37 & 0xf;
    } else {
        v39 = *(ptr_u *)local_30;
        v40 = v37 & 0xf;
        v38 = v37 >> 4;
        *(uint32_u *)(v39 + v38 * 144 + (v40 << 3) + 16) = 0x1e9f2a26;
    }
    *(uint32_u *)(v39 + v38 * 144 + (v40 << 3) + 20) = 129;
    local_34 = 0x959cfc4;
    sub_141db0510(local_30, &local_34);
    v41 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v42 = v41 >> 4;
        v43 = *(ptr_u *)local_30;
        v44 = v41 & 0xf;
    } else {
        v43 = *(ptr_u *)local_30;
        v44 = v41 & 0xf;
        v42 = v41 >> 4;
        *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 16) = 0x959cfc4;
    }
    *(uint32_u *)(v43 + v42 * 144 + (v44 << 3) + 20) = 130;
    local_34 = 0x40a3ccd;
    sub_141db0510(local_30, &local_34);
    v45 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v46 = v45 >> 4;
        v47 = *(ptr_u *)local_30;
        v48 = v45 & 0xf;
    } else {
        v47 = *(ptr_u *)local_30;
        v48 = v45 & 0xf;
        v46 = v45 >> 4;
        *(uint32_u *)(v47 + v46 * 144 + (v48 << 3) + 16) = 0x40a3ccd;
    }
    *(uint32_u *)(v47 + v46 * 144 + (v48 << 3) + 20) = 131;
    local_34 = 0xae866a5f;
    sub_141db0510(local_30, &local_34);
    v49 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v50 = v49 >> 4;
        v51 = *(ptr_u *)local_30;
        v52 = v49 & 0xf;
    } else {
        v51 = *(ptr_u *)local_30;
        v52 = v49 & 0xf;
        v50 = v49 >> 4;
        *(uint32_u *)(v51 + v50 * 144 + (v52 << 3) + 16) = 0xae866a5f;
    }
    *(uint32_u *)(v51 + v50 * 144 + (v52 << 3) + 20) = 132;
    local_34 = 0x53d527fa;
    sub_141db0510(local_30, &local_34);
    v53 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v54 = v53 >> 4;
        v55 = *(ptr_u *)local_30;
        v56 = v53 & 0xf;
    } else {
        v55 = *(ptr_u *)local_30;
        v56 = v53 & 0xf;
        v54 = v53 >> 4;
        *(uint32_u *)(v55 + v54 * 144 + (v56 << 3) + 16) = 0x53d527fa;
    }
    *(uint32_u *)(v55 + v54 * 144 + (v56 << 3) + 20) = 133;
    local_34 = 0x67c4de36;
    sub_141db0510(local_30, &local_34);
    v57 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v58 = v57 >> 4;
        v59 = *(ptr_u *)local_30;
        v60 = v57 & 0xf;
    } else {
        v59 = *(ptr_u *)local_30;
        v60 = v57 & 0xf;
        v58 = v57 >> 4;
        *(uint32_u *)(v59 + v58 * 144 + (v60 << 3) + 16) = 0x67c4de36;
    }
    *(uint32_u *)(v59 + v58 * 144 + (v60 << 3) + 20) = 134;
    local_34 = 0x439cebbb;
    sub_141db0510(local_30, &local_34);
    v61 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v62 = v61 >> 4;
        v63 = *(ptr_u *)local_30;
        v64 = v61 & 0xf;
    } else {
        v63 = *(ptr_u *)local_30;
        v64 = v61 & 0xf;
        v62 = v61 >> 4;
        *(uint32_u *)(v63 + v62 * 144 + (v64 << 3) + 16) = 0x439cebbb;
    }
    *(uint32_u *)(v63 + v62 * 144 + (v64 << 3) + 20) = 135;
    local_34 = 0x8e706b71;
    sub_141db0510(local_30, &local_34);
    v65 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v66 = v65 >> 4;
        v67 = *(ptr_u *)local_30;
        v68 = v65 & 0xf;
    } else {
        v67 = *(ptr_u *)local_30;
        v68 = v65 & 0xf;
        v66 = v65 >> 4;
        *(uint32_u *)(v67 + v66 * 144 + (v68 << 3) + 16) = 0x8e706b71;
    }
    *(uint32_u *)(v67 + v66 * 144 + (v68 << 3) + 20) = 136;
    local_34 = 0x1d8b1f8c;
    sub_141db0510(local_30, &local_34);
    v69 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v70 = v69 >> 4;
        v71 = *(ptr_u *)local_30;
        v72 = v69 & 0xf;
    } else {
        v71 = *(ptr_u *)local_30;
        v72 = v69 & 0xf;
        v70 = v69 >> 4;
        *(uint32_u *)(v71 + v70 * 144 + (v72 << 3) + 16) = 0x1d8b1f8c;
    }
    *(uint32_u *)(v71 + v70 * 144 + (v72 << 3) + 20) = 137;
    local_34 = 0xe802558b;
    sub_141db0510(local_30, &local_34);
    v73 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v74 = v73 >> 4;
        v75 = *(ptr_u *)local_30;
        v76 = v73 & 0xf;
    } else {
        v75 = *(ptr_u *)local_30;
        v76 = v73 & 0xf;
        v74 = v73 >> 4;
        *(uint32_u *)(v75 + v74 * 144 + (v76 << 3) + 16) = 0xe802558b;
    }
    *(uint32_u *)(v75 + v74 * 144 + (v76 << 3) + 20) = 138;
    local_34 = 0x32750c56;
    sub_141db0510(local_30, &local_34);
    v77 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v78 = v77 >> 4;
        v79 = *(ptr_u *)local_30;
        v80 = v77 & 0xf;
    } else {
        v79 = *(ptr_u *)local_30;
        v80 = v77 & 0xf;
        v78 = v77 >> 4;
        *(uint32_u *)(v79 + v78 * 144 + (v80 << 3) + 16) = 0x32750c56;
    }
    *(uint32_u *)(v79 + v78 * 144 + (v80 << 3) + 20) = 139;
    local_34 = 0x7951c37a;
    sub_141db0510(local_30, &local_34);
    v81 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v82 = v81 >> 4;
        v83 = *(ptr_u *)local_30;
        v84 = v81 & 0xf;
    } else {
        v83 = *(ptr_u *)local_30;
        v84 = v81 & 0xf;
        v82 = v81 >> 4;
        *(uint32_u *)(v83 + v82 * 144 + (v84 << 3) + 16) = 0x7951c37a;
    }
    *(uint32_u *)(v83 + v82 * 144 + (v84 << 3) + 20) = 140;
    local_34 = 0x224795fb;
    sub_141db0510(local_30, &local_34);
    v85 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v86 = v85 >> 4;
        v87 = *(ptr_u *)local_30;
        v88 = v85 & 0xf;
    } else {
        v87 = *(ptr_u *)local_30;
        v88 = v85 & 0xf;
        v86 = v85 >> 4;
        *(uint32_u *)(v87 + v86 * 144 + (v88 << 3) + 16) = 0x224795fb;
    }
    *(uint32_u *)(v87 + v86 * 144 + (v88 << 3) + 20) = 141;
    local_34 = 0xb022b78e;
    sub_141db0510(local_30, &local_34);
    v89 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v90 = v89 >> 4;
        v91 = *(ptr_u *)local_30;
        v92 = v89 & 0xf;
    } else {
        v91 = *(ptr_u *)local_30;
        v92 = v89 & 0xf;
        v90 = v89 >> 4;
        *(uint32_u *)(v91 + v90 * 144 + (v92 << 3) + 16) = 0xb022b78e;
    }
    *(uint32_u *)(v91 + v90 * 144 + (v92 << 3) + 20) = 142;
    local_34 = 0x89459a9e;
    sub_141db0510(local_30, &local_34);
    v93 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v94 = v93 >> 4;
        v95 = *(ptr_u *)local_30;
        v96 = v93 & 0xf;
    } else {
        v95 = *(ptr_u *)local_30;
        v96 = v93 & 0xf;
        v94 = v93 >> 4;
        *(uint32_u *)(v95 + v94 * 144 + (v96 << 3) + 16) = 0x89459a9e;
    }
    *(uint32_u *)(v95 + v94 * 144 + (v96 << 3) + 20) = 143;
    local_34 = 0xad762e84;
    sub_141db0510(local_30, &local_34);
    v97 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v98 = v97 >> 4;
        v99 = *(ptr_u *)local_30;
        v100 = v97 & 0xf;
    } else {
        v99 = *(ptr_u *)local_30;
        v100 = v97 & 0xf;
        v98 = v97 >> 4;
        *(uint32_u *)(v99 + v98 * 144 + (v100 << 3) + 16) = 0xad762e84;
    }
    *(uint32_u *)(v99 + v98 * 144 + (v100 << 3) + 20) = 144;
    local_34 = 0xf51f5f50;
    sub_141db0510(local_30, &local_34);
    v101 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v102 = v101 >> 4;
        v103 = *(ptr_u *)local_30;
        v104 = v101 & 0xf;
    } else {
        v103 = *(ptr_u *)local_30;
        v104 = v101 & 0xf;
        v102 = v101 >> 4;
        *(uint32_u *)(v103 + v102 * 144 + (v104 << 3) + 16) = 0xf51f5f50;
    }
    *(uint32_u *)(v103 + v102 * 144 + (v104 << 3) + 20) = 145;
    local_34 = 0x46f90e68;
    sub_141db0510(local_30, &local_34);
    v105 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v106 = v105 >> 4;
        v107 = *(ptr_u *)local_30;
        v108 = v105 & 0xf;
    } else {
        v107 = *(ptr_u *)local_30;
        v108 = v105 & 0xf;
        v106 = v105 >> 4;
        *(uint32_u *)(v107 + v106 * 144 + (v108 << 3) + 16) = 0x46f90e68;
    }
    *(uint32_u *)(v107 + v106 * 144 + (v108 << 3) + 20) = 146;
    local_34 = 0xe04009dc;
    sub_141db0510(local_30, &local_34);
    v109 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v110 = v109 >> 4;
        v111 = *(ptr_u *)local_30;
        v112 = v109 & 0xf;
    } else {
        v111 = *(ptr_u *)local_30;
        v112 = v109 & 0xf;
        v110 = v109 >> 4;
        *(uint32_u *)(v111 + v110 * 144 + (v112 << 3) + 16) = 0xe04009dc;
    }
    *(uint32_u *)(v111 + v110 * 144 + (v112 << 3) + 20) = 147;
    local_34 = 0x33d080d9;
    sub_141db0510(local_30, &local_34);
    v113 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v114 = v113 >> 4;
        v115 = *(ptr_u *)local_30;
        v116 = v113 & 0xf;
    } else {
        v115 = *(ptr_u *)local_30;
        v116 = v113 & 0xf;
        v114 = v113 >> 4;
        *(uint32_u *)(v115 + v114 * 144 + (v116 << 3) + 16) = 0x33d080d9;
    }
    *(uint32_u *)(v115 + v114 * 144 + (v116 << 3) + 20) = 148;
    local_34 = 0xd942c474;
    sub_141db0510(local_30, &local_34);
    v117 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v118 = v117 >> 4;
        v119 = *(ptr_u *)local_30;
        v120 = v117 & 0xf;
    } else {
        v119 = *(ptr_u *)local_30;
        v120 = v117 & 0xf;
        v118 = v117 >> 4;
        *(uint32_u *)(v119 + v118 * 144 + (v120 << 3) + 16) = 0xd942c474;
    }
    *(uint32_u *)(v119 + v118 * 144 + (v120 << 3) + 20) = 149;
    local_34 = 0xf5f1c51e;
    sub_141db0510(local_30, &local_34);
    v121 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v122 = v121 >> 4;
        v123 = *(ptr_u *)local_30;
        v124 = v121 & 0xf;
    } else {
        v123 = *(ptr_u *)local_30;
        v124 = v121 & 0xf;
        v122 = v121 >> 4;
        *(uint32_u *)(v123 + v122 * 144 + (v124 << 3) + 16) = 0xf5f1c51e;
    }
    *(uint32_u *)(v123 + v122 * 144 + (v124 << 3) + 20) = 150;
    local_34 = 0x33fb6ea2;
    sub_141db0510(local_30, &local_34);
    v125 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v126 = v125 >> 4;
        v127 = *(ptr_u *)local_30;
        v128 = v125 & 0xf;
    } else {
        v127 = *(ptr_u *)local_30;
        v128 = v125 & 0xf;
        v126 = v125 >> 4;
        *(uint32_u *)(v127 + v126 * 144 + (v128 << 3) + 16) = 0x33fb6ea2;
    }
    *(uint32_u *)(v127 + v126 * 144 + (v128 << 3) + 20) = 151;
    local_34 = 0xd5e05f36;
    sub_141db0510(local_30, &local_34);
    v129 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v130 = v129 >> 4;
        v131 = *(ptr_u *)local_30;
        v132 = v129 & 0xf;
    } else {
        v131 = *(ptr_u *)local_30;
        v132 = v129 & 0xf;
        v130 = v129 >> 4;
        *(uint32_u *)(v131 + v130 * 144 + (v132 << 3) + 16) = 0xd5e05f36;
    }
    *(uint32_u *)(v131 + v130 * 144 + (v132 << 3) + 20) = 152;
    local_34 = 0x6f129dd3;
    sub_141db0510(local_30, &local_34);
    v133 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v134 = v133 >> 4;
        v135 = *(ptr_u *)local_30;
        v136 = v133 & 0xf;
    } else {
        v135 = *(ptr_u *)local_30;
        v136 = v133 & 0xf;
        v134 = v133 >> 4;
        *(uint32_u *)(v135 + v134 * 144 + (v136 << 3) + 16) = 0x6f129dd3;
    }
    *(uint32_u *)(v135 + v134 * 144 + (v136 << 3) + 20) = 153;
    local_34 = 0xe7d6243e;
    sub_141db0510(local_30, &local_34);
    v137 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v138 = v137 >> 4;
        v139 = *(ptr_u *)local_30;
        v140 = v137 & 0xf;
    } else {
        v139 = *(ptr_u *)local_30;
        v140 = v137 & 0xf;
        v138 = v137 >> 4;
        *(uint32_u *)(v139 + v138 * 144 + (v140 << 3) + 16) = 0xe7d6243e;
    }
    *(uint32_u *)(v139 + v138 * 144 + (v140 << 3) + 20) = 154;
    local_34 = 0x34ef1aa6;
    sub_141db0510(local_30, &local_34);
    v141 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v142 = v141 >> 4;
        v143 = *(ptr_u *)local_30;
        v144 = v141 & 0xf;
    } else {
        v143 = *(ptr_u *)local_30;
        v144 = v141 & 0xf;
        v142 = v141 >> 4;
        *(uint32_u *)(v143 + v142 * 144 + (v144 << 3) + 16) = 0x34ef1aa6;
    }
    *(uint32_u *)(v143 + v142 * 144 + (v144 << 3) + 20) = 155;
    local_34 = 0x36ef5d7e;
    sub_141db0510(local_30, &local_34);
    v145 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v146 = v145 >> 4;
        v147 = *(ptr_u *)local_30;
        v148 = v145 & 0xf;
    } else {
        v147 = *(ptr_u *)local_30;
        v148 = v145 & 0xf;
        v146 = v145 >> 4;
        *(uint32_u *)(v147 + v146 * 144 + (v148 << 3) + 16) = 0x36ef5d7e;
    }
    *(uint32_u *)(v147 + v146 * 144 + (v148 << 3) + 20) = 156;
    local_34 = 0x9af69828;
    sub_141db0510(local_30, &local_34);
    v149 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v150 = v149 >> 4;
        v151 = *(ptr_u *)local_30;
        v152 = v149 & 0xf;
    } else {
        v151 = *(ptr_u *)local_30;
        v152 = v149 & 0xf;
        v150 = v149 >> 4;
        *(uint32_u *)(v151 + v150 * 144 + (v152 << 3) + 16) = 0x9af69828;
    }
    *(uint32_u *)(v151 + v150 * 144 + (v152 << 3) + 20) = 157;
    local_34 = 0xa0847427;
    sub_141db0510(local_30, &local_34);
    v153 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v154 = v153 >> 4;
        v155 = *(ptr_u *)local_30;
        v156 = v153 & 0xf;
    } else {
        v155 = *(ptr_u *)local_30;
        v156 = v153 & 0xf;
        v154 = v153 >> 4;
        *(uint32_u *)(v155 + v154 * 144 + (v156 << 3) + 16) = 0xa0847427;
    }
    *(uint32_u *)(v155 + v154 * 144 + (v156 << 3) + 20) = 158;
    local_34 = 0x72c7fad9;
    sub_141db0510(local_30, &local_34);
    v157 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v158 = v157 >> 4;
        v159 = *(ptr_u *)local_30;
        v160 = v157 & 0xf;
    } else {
        v159 = *(ptr_u *)local_30;
        v160 = v157 & 0xf;
        v158 = v157 >> 4;
        *(uint32_u *)(v159 + v158 * 144 + (v160 << 3) + 16) = 0x72c7fad9;
    }
    *(uint32_u *)(v159 + v158 * 144 + (v160 << 3) + 20) = 159;
    local_34 = 0xcf2ed23;
    sub_141db0510(local_30, &local_34);
    v161 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v162 = v161 >> 4;
        v163 = *(ptr_u *)local_30;
        v164 = v161 & 0xf;
    } else {
        v163 = *(ptr_u *)local_30;
        v164 = v161 & 0xf;
        v162 = v161 >> 4;
        *(uint32_u *)(v163 + v162 * 144 + (v164 << 3) + 16) = 0xcf2ed23;
    }
    *(uint32_u *)(v163 + v162 * 144 + (v164 << 3) + 20) = 160;
    local_34 = 0x3900714d;
    sub_141db0510(local_30, &local_34);
    v165 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v166 = v165 >> 4;
        v167 = *(ptr_u *)local_30;
        v168 = v165 & 0xf;
    } else {
        v167 = *(ptr_u *)local_30;
        v168 = v165 & 0xf;
        v166 = v165 >> 4;
        *(uint32_u *)(v167 + v166 * 144 + (v168 << 3) + 16) = 0x3900714d;
    }
    *(uint32_u *)(v167 + v166 * 144 + (v168 << 3) + 20) = 161;
    local_34 = 0xcf29cfed;
    sub_141db0510(local_30, &local_34);
    v169 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v170 = v169 >> 4;
        v171 = *(ptr_u *)local_30;
        v172 = v169 & 0xf;
    } else {
        v171 = *(ptr_u *)local_30;
        v172 = v169 & 0xf;
        v170 = v169 >> 4;
        *(uint32_u *)(v171 + v170 * 144 + (v172 << 3) + 16) = 0xcf29cfed;
    }
    *(uint32_u *)(v171 + v170 * 144 + (v172 << 3) + 20) = 162;
    local_34 = 0x49862a93;
    sub_141db0510(local_30, &local_34);
    v173 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v174 = v173 >> 4;
        v175 = *(ptr_u *)local_30;
        v176 = v173 & 0xf;
    } else {
        v175 = *(ptr_u *)local_30;
        v176 = v173 & 0xf;
        v174 = v173 >> 4;
        *(uint32_u *)(v175 + v174 * 144 + (v176 << 3) + 16) = 0x49862a93;
    }
    *(uint32_u *)(v175 + v174 * 144 + (v176 << 3) + 20) = 163;
    local_34 = 0x4bc7a356;
    sub_141db0510(local_30, &local_34);
    v177 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v178 = v177 >> 4;
        v179 = *(ptr_u *)local_30;
        v180 = v177 & 0xf;
    } else {
        v179 = *(ptr_u *)local_30;
        v180 = v177 & 0xf;
        v178 = v177 >> 4;
        *(uint32_u *)(v179 + v178 * 144 + (v180 << 3) + 16) = 0x4bc7a356;
    }
    *(uint32_u *)(v179 + v178 * 144 + (v180 << 3) + 20) = 164;
    local_34 = 0xdcf8fe39;
    sub_141db0510(local_30, &local_34);
    v181 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v182 = v181 >> 4;
        v183 = *(ptr_u *)local_30;
        v184 = v181 & 0xf;
    } else {
        v183 = *(ptr_u *)local_30;
        v184 = v181 & 0xf;
        v182 = v181 >> 4;
        *(uint32_u *)(v183 + v182 * 144 + (v184 << 3) + 16) = 0xdcf8fe39;
    }
    *(uint32_u *)(v183 + v182 * 144 + (v184 << 3) + 20) = 165;
    local_34 = 0x1de0d741;
    sub_141db0510(local_30, &local_34);
    v185 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v186 = v185 >> 4;
        v187 = *(ptr_u *)local_30;
        v188 = v185 & 0xf;
    } else {
        v187 = *(ptr_u *)local_30;
        v188 = v185 & 0xf;
        v186 = v185 >> 4;
        *(uint32_u *)(v187 + v186 * 144 + (v188 << 3) + 16) = 0x1de0d741;
    }
    *(uint32_u *)(v187 + v186 * 144 + (v188 << 3) + 20) = 167;
    local_34 = 0x7d1c3621;
    sub_141db0510(local_30, &local_34);
    v189 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v190 = v189 >> 4;
        v191 = *(ptr_u *)local_30;
        v192 = v189 & 0xf;
    } else {
        v191 = *(ptr_u *)local_30;
        v192 = v189 & 0xf;
        v190 = v189 >> 4;
        *(uint32_u *)(v191 + v190 * 144 + (v192 << 3) + 16) = 0x7d1c3621;
    }
    *(uint32_u *)(v191 + v190 * 144 + (v192 << 3) + 20) = 168;
    local_34 = 0xf4b240af;
    sub_141db0510(local_30, &local_34);
    v193 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v194 = v193 >> 4;
        v195 = *(ptr_u *)local_30;
        v196 = v193 & 0xf;
    } else {
        v195 = *(ptr_u *)local_30;
        v196 = v193 & 0xf;
        v194 = v193 >> 4;
        *(uint32_u *)(v195 + v194 * 144 + (v196 << 3) + 16) = 0xf4b240af;
    }
    *(uint32_u *)(v195 + v194 * 144 + (v196 << 3) + 20) = 169;
    local_34 = 0x22826952;
    sub_141db0510(local_30, &local_34);
    v197 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v198 = v197 >> 4;
        v199 = *(ptr_u *)local_30;
        v200 = v197 & 0xf;
    } else {
        v199 = *(ptr_u *)local_30;
        v200 = v197 & 0xf;
        v198 = v197 >> 4;
        *(uint32_u *)(v199 + v198 * 144 + (v200 << 3) + 16) = 0x22826952;
    }
    *(uint32_u *)(v199 + v198 * 144 + (v200 << 3) + 20) = 170;
    local_34 = 0x561a9f4d;
    sub_141db0510(local_30, &local_34);
    v201 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v202 = v201 >> 4;
        v203 = *(ptr_u *)local_30;
        v204 = v201 & 0xf;
    } else {
        v203 = *(ptr_u *)local_30;
        v204 = v201 & 0xf;
        v202 = v201 >> 4;
        *(uint32_u *)(v203 + v202 * 144 + (v204 << 3) + 16) = 0x561a9f4d;
    }
    *(uint32_u *)(v203 + v202 * 144 + (v204 << 3) + 20) = 171;
    local_34 = 0x633778e2;
    sub_141db0510(local_30, &local_34);
    v205 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v206 = v205 >> 4;
        v207 = *(ptr_u *)local_30;
        v208 = v205 & 0xf;
    } else {
        v207 = *(ptr_u *)local_30;
        v208 = v205 & 0xf;
        v206 = v205 >> 4;
        *(uint32_u *)(v207 + v206 * 144 + (v208 << 3) + 16) = 0x633778e2;
    }
    *(uint32_u *)(v207 + v206 * 144 + (v208 << 3) + 20) = 172;
    local_34 = 0xaaf9bd68;
    sub_141db0510(local_30, &local_34);
    v209 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v210 = v209 >> 4;
        v211 = *(ptr_u *)local_30;
        v212 = v209 & 0xf;
    } else {
        v211 = *(ptr_u *)local_30;
        v212 = v209 & 0xf;
        v210 = v209 >> 4;
        *(uint32_u *)(v211 + v210 * 144 + (v212 << 3) + 16) = 0xaaf9bd68;
    }
    *(uint32_u *)(v211 + v210 * 144 + (v212 << 3) + 20) = 173;
    local_34 = 0x68f31e63;
    sub_141db0510(local_30, &local_34);
    v213 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v214 = v213 >> 4;
        v215 = *(ptr_u *)local_30;
        v216 = v213 & 0xf;
    } else {
        v215 = *(ptr_u *)local_30;
        v216 = v213 & 0xf;
        v214 = v213 >> 4;
        *(uint32_u *)(v215 + v214 * 144 + (v216 << 3) + 16) = 0x68f31e63;
    }
    *(uint32_u *)(v215 + v214 * 144 + (v216 << 3) + 20) = 174;
    local_34 = 0x9099fc1;
    sub_141db0510(local_30, &local_34);
    v217 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v218 = v217 >> 4;
        v219 = *(ptr_u *)local_30;
        v220 = v217 & 0xf;
    } else {
        v219 = *(ptr_u *)local_30;
        v220 = v217 & 0xf;
        v218 = v217 >> 4;
        *(uint32_u *)(v219 + v218 * 144 + (v220 << 3) + 16) = 0x9099fc1;
    }
    *(uint32_u *)(v219 + v218 * 144 + (v220 << 3) + 20) = 175;
    local_34 = 0x55ff7343;
    sub_141db0510(local_30, &local_34);
    v221 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v222 = v221 >> 4;
        v223 = *(ptr_u *)local_30;
        v224 = v221 & 0xf;
    } else {
        v223 = *(ptr_u *)local_30;
        v224 = v221 & 0xf;
        v222 = v221 >> 4;
        *(uint32_u *)(v223 + v222 * 144 + (v224 << 3) + 16) = 0x55ff7343;
    }
    *(uint32_u *)(v223 + v222 * 144 + (v224 << 3) + 20) = 176;
    local_34 = 0xc2ef0ea;
    sub_141db0510(local_30, &local_34);
    v225 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v226 = v225 >> 4;
        v227 = *(ptr_u *)local_30;
        v228 = v225 & 0xf;
    } else {
        v227 = *(ptr_u *)local_30;
        v228 = v225 & 0xf;
        v226 = v225 >> 4;
        *(uint32_u *)(v227 + v226 * 144 + (v228 << 3) + 16) = 0xc2ef0ea;
    }
    *(uint32_u *)(v227 + v226 * 144 + (v228 << 3) + 20) = 177;
    local_34 = 0xea11669e;
    sub_141db0510(local_30, &local_34);
    v229 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v230 = v229 >> 4;
        v231 = *(ptr_u *)local_30;
        v232 = v229 & 0xf;
    } else {
        v231 = *(ptr_u *)local_30;
        v232 = v229 & 0xf;
        v230 = v229 >> 4;
        *(uint32_u *)(v231 + v230 * 144 + (v232 << 3) + 16) = 0xea11669e;
    }
    *(uint32_u *)(v231 + v230 * 144 + (v232 << 3) + 20) = 178;
    local_34 = 0x35a71062;
    sub_141db0510(local_30, &local_34);
    v233 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v234 = v233 >> 4;
        v235 = *(ptr_u *)local_30;
        v236 = v233 & 0xf;
    } else {
        v235 = *(ptr_u *)local_30;
        v236 = v233 & 0xf;
        v234 = v233 >> 4;
        *(uint32_u *)(v235 + v234 * 144 + (v236 << 3) + 16) = 0x35a71062;
    }
    *(uint32_u *)(v235 + v234 * 144 + (v236 << 3) + 20) = 179;
    local_34 = 0x1783eaf6;
    sub_141db0510(local_30, &local_34);
    v237 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v238 = v237 >> 4;
        v239 = *(ptr_u *)local_30;
        v240 = v237 & 0xf;
    } else {
        v239 = *(ptr_u *)local_30;
        v240 = v237 & 0xf;
        v238 = v237 >> 4;
        *(uint32_u *)(v239 + v238 * 144 + (v240 << 3) + 16) = 0x1783eaf6;
    }
    *(uint32_u *)(v239 + v238 * 144 + (v240 << 3) + 20) = 180;
    local_34 = 0x5ecb6945;
    sub_141db0510(local_30, &local_34);
    v241 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v242 = v241 >> 4;
        v243 = *(ptr_u *)local_30;
        v244 = v241 & 0xf;
    } else {
        v243 = *(ptr_u *)local_30;
        v244 = v241 & 0xf;
        v242 = v241 >> 4;
        *(uint32_u *)(v243 + v242 * 144 + (v244 << 3) + 16) = 0x5ecb6945;
    }
    *(uint32_u *)(v243 + v242 * 144 + (v244 << 3) + 20) = 181;
    local_34 = 0x4cc64d01;
    sub_141db0510(local_30, &local_34);
    v245 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v246 = v245 >> 4;
        v247 = *(ptr_u *)local_30;
        v248 = v245 & 0xf;
    } else {
        v247 = *(ptr_u *)local_30;
        v248 = v245 & 0xf;
        v246 = v245 >> 4;
        *(uint32_u *)(v247 + v246 * 144 + (v248 << 3) + 16) = 0x4cc64d01;
    }
    *(uint32_u *)(v247 + v246 * 144 + (v248 << 3) + 20) = 182;
    local_34 = 0x97a13220;
    sub_141db0510(local_30, &local_34);
    v249 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v250 = v249 >> 4;
        v251 = *(ptr_u *)local_30;
        v252 = v249 & 0xf;
    } else {
        v251 = *(ptr_u *)local_30;
        v252 = v249 & 0xf;
        v250 = v249 >> 4;
        *(uint32_u *)(v251 + v250 * 144 + (v252 << 3) + 16) = 0x97a13220;
    }
    *(uint32_u *)(v251 + v250 * 144 + (v252 << 3) + 20) = 183;
    local_34 = 0x5880caff;
    sub_141db0510(local_30, &local_34);
    v253 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v254 = v253 >> 4;
        v255 = *(ptr_u *)local_30;
        v256 = v253 & 0xf;
    } else {
        v255 = *(ptr_u *)local_30;
        v256 = v253 & 0xf;
        v254 = v253 >> 4;
        *(uint32_u *)(v255 + v254 * 144 + (v256 << 3) + 16) = 0x5880caff;
    }
    *(uint32_u *)(v255 + v254 * 144 + (v256 << 3) + 20) = 184;
    local_34 = 0x517bd12;
    sub_141db0510(local_30, &local_34);
    v257 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v258 = v257 >> 4;
        v259 = *(ptr_u *)local_30;
        v260 = v257 & 0xf;
    } else {
        v259 = *(ptr_u *)local_30;
        v260 = v257 & 0xf;
        v258 = v257 >> 4;
        *(uint32_u *)(v259 + v258 * 144 + (v260 << 3) + 16) = 0x517bd12;
    }
    *(uint32_u *)(v259 + v258 * 144 + (v260 << 3) + 20) = 185;
    local_34 = 0x59a261eb;
    sub_141db0510(local_30, &local_34);
    v261 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v262 = v261 >> 4;
        v263 = *(ptr_u *)local_30;
        v264 = v261 & 0xf;
    } else {
        v263 = *(ptr_u *)local_30;
        v264 = v261 & 0xf;
        v262 = v261 >> 4;
        *(uint32_u *)(v263 + v262 * 144 + (v264 << 3) + 16) = 0x59a261eb;
    }
    *(uint32_u *)(v263 + v262 * 144 + (v264 << 3) + 20) = 186;
    local_34 = 0x519c95f;
    sub_141db0510(local_30, &local_34);
    v265 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v266 = v265 >> 4;
        v267 = *(ptr_u *)local_30;
        v268 = v265 & 0xf;
    } else {
        v267 = *(ptr_u *)local_30;
        v268 = v265 & 0xf;
        v266 = v265 >> 4;
        *(uint32_u *)(v267 + v266 * 144 + (v268 << 3) + 16) = 0x519c95f;
    }
    *(uint32_u *)(v267 + v266 * 144 + (v268 << 3) + 20) = 187;
    local_34 = 0x73dbe22c;
    sub_141db0510(local_30, &local_34);
    v269 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v270 = v269 >> 4;
        v271 = *(ptr_u *)local_30;
        v272 = v269 & 0xf;
    } else {
        v271 = *(ptr_u *)local_30;
        v272 = v269 & 0xf;
        v270 = v269 >> 4;
        *(uint32_u *)(v271 + v270 * 144 + (v272 << 3) + 16) = 0x73dbe22c;
    }
    *(uint32_u *)(v271 + v270 * 144 + (v272 << 3) + 20) = 188;
    local_34 = 0xbd536118;
    sub_141db0510(local_30, &local_34);
    v273 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v274 = v273 >> 4;
        v275 = *(ptr_u *)local_30;
        v276 = v273 & 0xf;
    } else {
        v275 = *(ptr_u *)local_30;
        v276 = v273 & 0xf;
        v274 = v273 >> 4;
        *(uint32_u *)(v275 + v274 * 144 + (v276 << 3) + 16) = 0xbd536118;
    }
    *(uint32_u *)(v275 + v274 * 144 + (v276 << 3) + 20) = 189;
    local_34 = 0xdadc8a7d;
    sub_141db0510(local_30, &local_34);
    v277 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v278 = v277 >> 4;
        v279 = *(ptr_u *)local_30;
        v280 = v277 & 0xf;
    } else {
        v279 = *(ptr_u *)local_30;
        v280 = v277 & 0xf;
        v278 = v277 >> 4;
        *(uint32_u *)(v279 + v278 * 144 + (v280 << 3) + 16) = 0xdadc8a7d;
    }
    *(uint32_u *)(v279 + v278 * 144 + (v280 << 3) + 20) = 190;
    local_34 = 0x47a1719b;
    sub_141db0510(local_30, &local_34);
    v281 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v282 = v281 >> 4;
        v283 = *(ptr_u *)local_30;
        v284 = v281 & 0xf;
    } else {
        v283 = *(ptr_u *)local_30;
        v284 = v281 & 0xf;
        v282 = v281 >> 4;
        *(uint32_u *)(v283 + v282 * 144 + (v284 << 3) + 16) = 0x47a1719b;
    }
    *(uint32_u *)(v283 + v282 * 144 + (v284 << 3) + 20) = 191;
    local_34 = 0x5e0c91d2;
    sub_141db0510(local_30, &local_34);
    v285 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v286 = v285 >> 4;
        v287 = *(ptr_u *)local_30;
        v288 = v285 & 0xf;
    } else {
        v287 = *(ptr_u *)local_30;
        v288 = v285 & 0xf;
        v286 = v285 >> 4;
        *(uint32_u *)(v287 + v286 * 144 + (v288 << 3) + 16) = 0x5e0c91d2;
    }
    *(uint32_u *)(v287 + v286 * 144 + (v288 << 3) + 20) = 192;
    local_34 = 0x97707c11;
    sub_141db0510(local_30, &local_34);
    v289 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v290 = v289 >> 4;
        v291 = *(ptr_u *)local_30;
        v292 = v289 & 0xf;
    } else {
        v291 = *(ptr_u *)local_30;
        v292 = v289 & 0xf;
        v290 = v289 >> 4;
        *(uint32_u *)(v291 + v290 * 144 + (v292 << 3) + 16) = 0x97707c11;
    }
    *(uint32_u *)(v291 + v290 * 144 + (v292 << 3) + 20) = 193;
    local_34 = 0x50d7a54b;
    sub_141db0510(local_30, &local_34);
    v293 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v294 = v293 >> 4;
        v295 = *(ptr_u *)local_30;
        v296 = v293 & 0xf;
    } else {
        v295 = *(ptr_u *)local_30;
        v296 = v293 & 0xf;
        v294 = v293 >> 4;
        *(uint32_u *)(v295 + v294 * 144 + (v296 << 3) + 16) = 0x50d7a54b;
    }
    *(uint32_u *)(v295 + v294 * 144 + (v296 << 3) + 20) = 194;
    local_34 = 0x8b8f7725;
    sub_141db0510(local_30, &local_34);
    v297 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v298 = v297 >> 4;
        v299 = *(ptr_u *)local_30;
        v300 = v297 & 0xf;
    } else {
        v299 = *(ptr_u *)local_30;
        v300 = v297 & 0xf;
        v298 = v297 >> 4;
        *(uint32_u *)(v299 + v298 * 144 + (v300 << 3) + 16) = 0x8b8f7725;
    }
    *(uint32_u *)(v299 + v298 * 144 + (v300 << 3) + 20) = 195;
    local_34 = 0x1fb3c4a0;
    sub_141db0510(local_30, &local_34);
    v301 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v302 = v301 >> 4;
        v303 = *(ptr_u *)local_30;
        v304 = v301 & 0xf;
    } else {
        v303 = *(ptr_u *)local_30;
        v304 = v301 & 0xf;
        v302 = v301 >> 4;
        *(uint32_u *)(v303 + v302 * 144 + (v304 << 3) + 16) = 0x1fb3c4a0;
    }
    *(uint32_u *)(v303 + v302 * 144 + (v304 << 3) + 20) = 196;
    local_34 = 0xb058c3dc;
    sub_141db0510(local_30, &local_34);
    v305 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v306 = v305 >> 4;
        v307 = *(ptr_u *)local_30;
        v308 = v305 & 0xf;
    } else {
        v307 = *(ptr_u *)local_30;
        v308 = v305 & 0xf;
        v306 = v305 >> 4;
        *(uint32_u *)(v307 + v306 * 144 + (v308 << 3) + 16) = 0xb058c3dc;
    }
    *(uint32_u *)(v307 + v306 * 144 + (v308 << 3) + 20) = 197;
    local_34 = 0xa0562a38;
    sub_141db0510(local_30, &local_34);
    v309 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v310 = v309 >> 4;
        v311 = *(ptr_u *)local_30;
        v312 = v309 & 0xf;
    } else {
        v311 = *(ptr_u *)local_30;
        v312 = v309 & 0xf;
        v310 = v309 >> 4;
        *(uint32_u *)(v311 + v310 * 144 + (v312 << 3) + 16) = 0xa0562a38;
    }
    *(uint32_u *)(v311 + v310 * 144 + (v312 << 3) + 20) = 198;
    local_34 = 0xb1df27fd;
    sub_141db0510(local_30, &local_34);
    v313 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v314 = v313 >> 4;
        v315 = *(ptr_u *)local_30;
        v316 = v313 & 0xf;
    } else {
        v315 = *(ptr_u *)local_30;
        v316 = v313 & 0xf;
        v314 = v313 >> 4;
        *(uint32_u *)(v315 + v314 * 144 + (v316 << 3) + 16) = 0xb1df27fd;
    }
    *(uint32_u *)(v315 + v314 * 144 + (v316 << 3) + 20) = 199;
    local_34 = 0x5ed5cc56;
    sub_141db0510(local_30, &local_34);
    v317 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v318 = v317 >> 4;
        v319 = *(ptr_u *)local_30;
        v320 = v317 & 0xf;
    } else {
        v319 = *(ptr_u *)local_30;
        v320 = v317 & 0xf;
        v318 = v317 >> 4;
        *(uint32_u *)(v319 + v318 * 144 + (v320 << 3) + 16) = 0x5ed5cc56;
    }
    *(uint32_u *)(v319 + v318 * 144 + (v320 << 3) + 20) = 200;
    local_34 = 0x1e2f0411;
    sub_141db0510(local_30, &local_34);
    v321 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v322 = v321 >> 4;
        v323 = *(ptr_u *)local_30;
        v324 = v321 & 0xf;
    } else {
        v323 = *(ptr_u *)local_30;
        v324 = v321 & 0xf;
        v322 = v321 >> 4;
        *(uint32_u *)(v323 + v322 * 144 + (v324 << 3) + 16) = 0x1e2f0411;
    }
    *(uint32_u *)(v323 + v322 * 144 + (v324 << 3) + 20) = 201;
    local_34 = 0xdd65ed41;
    sub_141db0510(local_30, &local_34);
    v325 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v326 = v325 >> 4;
        v327 = *(ptr_u *)local_30;
        v328 = v325 & 0xf;
    } else {
        v327 = *(ptr_u *)local_30;
        v328 = v325 & 0xf;
        v326 = v325 >> 4;
        *(uint32_u *)(v327 + v326 * 144 + (v328 << 3) + 16) = 0xdd65ed41;
    }
    *(uint32_u *)(v327 + v326 * 144 + (v328 << 3) + 20) = 202;
    local_34 = 0x26ca459a;
    sub_141db0510(local_30, &local_34);
    v329 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v330 = v329 >> 4;
        v331 = *(ptr_u *)local_30;
        v332 = v329 & 0xf;
    } else {
        v331 = *(ptr_u *)local_30;
        v332 = v329 & 0xf;
        v330 = v329 >> 4;
        *(uint32_u *)(v331 + v330 * 144 + (v332 << 3) + 16) = 0x26ca459a;
    }
    *(uint32_u *)(v331 + v330 * 144 + (v332 << 3) + 20) = 203;
    local_34 = 0xdcb7f381;
    sub_141db0510(local_30, &local_34);
    v333 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v334 = v333 >> 4;
        v335 = *(ptr_u *)local_30;
        v336 = v333 & 0xf;
    } else {
        v335 = *(ptr_u *)local_30;
        v336 = v333 & 0xf;
        v334 = v333 >> 4;
        *(uint32_u *)(v335 + v334 * 144 + (v336 << 3) + 16) = 0xdcb7f381;
    }
    *(uint32_u *)(v335 + v334 * 144 + (v336 << 3) + 20) = 204;
    local_34 = 0xc0475b5f;
    sub_141db0510(local_30, &local_34);
    v337 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v338 = v337 >> 4;
        v339 = *(ptr_u *)local_30;
        v340 = v337 & 0xf;
    } else {
        v339 = *(ptr_u *)local_30;
        v340 = v337 & 0xf;
        v338 = v337 >> 4;
        *(uint32_u *)(v339 + v338 * 144 + (v340 << 3) + 16) = 0xc0475b5f;
    }
    *(uint32_u *)(v339 + v338 * 144 + (v340 << 3) + 20) = 205;
    local_34 = 0x7c3979a2;
    sub_141db0510(local_30, &local_34);
    v341 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v342 = v341 >> 4;
        v343 = *(ptr_u *)local_30;
        v344 = v341 & 0xf;
    } else {
        v343 = *(ptr_u *)local_30;
        v344 = v341 & 0xf;
        v342 = v341 >> 4;
        *(uint32_u *)(v343 + v342 * 144 + (v344 << 3) + 16) = 0x7c3979a2;
    }
    *(uint32_u *)(v343 + v342 * 144 + (v344 << 3) + 20) = 206;
    local_34 = 0xff7de6d;
    sub_141db0510(local_30, &local_34);
    v345 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v346 = v345 >> 4;
        v347 = *(ptr_u *)local_30;
        v348 = v345 & 0xf;
    } else {
        v347 = *(ptr_u *)local_30;
        v348 = v345 & 0xf;
        v346 = v345 >> 4;
        *(uint32_u *)(v347 + v346 * 144 + (v348 << 3) + 16) = 0xff7de6d;
    }
    *(uint32_u *)(v347 + v346 * 144 + (v348 << 3) + 20) = 207;
    local_34 = 0x8ef76f8e;
    sub_141db0510(local_30, &local_34);
    v349 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v350 = v349 >> 4;
        v351 = *(ptr_u *)local_30;
        v352 = v349 & 0xf;
    } else {
        v351 = *(ptr_u *)local_30;
        v352 = v349 & 0xf;
        v350 = v349 >> 4;
        *(uint32_u *)(v351 + v350 * 144 + (v352 << 3) + 16) = 0x8ef76f8e;
    }
    *(uint32_u *)(v351 + v350 * 144 + (v352 << 3) + 20) = 208;
    local_34 = 0x41ac85d6;
    sub_141db0510(local_30, &local_34);
    v353 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v354 = v353 >> 4;
        v355 = *(ptr_u *)local_30;
        v356 = v353 & 0xf;
    } else {
        v355 = *(ptr_u *)local_30;
        v356 = v353 & 0xf;
        v354 = v353 >> 4;
        *(uint32_u *)(v355 + v354 * 144 + (v356 << 3) + 16) = 0x41ac85d6;
    }
    *(uint32_u *)(v355 + v354 * 144 + (v356 << 3) + 20) = 209;
    local_34 = 0xe51e8ae0;
    sub_141db0510(local_30, &local_34);
    v357 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v358 = v357 >> 4;
        v359 = *(ptr_u *)local_30;
        v360 = v357 & 0xf;
    } else {
        v359 = *(ptr_u *)local_30;
        v360 = v357 & 0xf;
        v358 = v357 >> 4;
        *(uint32_u *)(v359 + v358 * 144 + (v360 << 3) + 16) = 0xe51e8ae0;
    }
    *(uint32_u *)(v359 + v358 * 144 + (v360 << 3) + 20) = 210;
    local_34 = 0xc65dcdde;
    sub_141db0510(local_30, &local_34);
    v361 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v362 = v361 >> 4;
        v363 = *(ptr_u *)local_30;
        v364 = v361 & 0xf;
    } else {
        v363 = *(ptr_u *)local_30;
        v364 = v361 & 0xf;
        v362 = v361 >> 4;
        *(uint32_u *)(v363 + v362 * 144 + (v364 << 3) + 16) = 0xc65dcdde;
    }
    *(uint32_u *)(v363 + v362 * 144 + (v364 << 3) + 20) = 211;
    local_34 = 0x9aeb6443;
    sub_141db0510(local_30, &local_34);
    v365 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v366 = v365 >> 4;
        v367 = *(ptr_u *)local_30;
        v368 = v365 & 0xf;
    } else {
        v367 = *(ptr_u *)local_30;
        v368 = v365 & 0xf;
        v366 = v365 >> 4;
        *(uint32_u *)(v367 + v366 * 144 + (v368 << 3) + 16) = 0x9aeb6443;
    }
    *(uint32_u *)(v367 + v366 * 144 + (v368 << 3) + 20) = 212;
    local_34 = 0x8bb61173;
    sub_141db0510(local_30, &local_34);
    v369 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v370 = v369 >> 4;
        v371 = *(ptr_u *)local_30;
        v372 = v369 & 0xf;
    } else {
        v371 = *(ptr_u *)local_30;
        v372 = v369 & 0xf;
        v370 = v369 >> 4;
        *(uint32_u *)(v371 + v370 * 144 + (v372 << 3) + 16) = 0x8bb61173;
    }
    *(uint32_u *)(v371 + v370 * 144 + (v372 << 3) + 20) = 213;
    local_34 = 0x7c118863;
    sub_141db0510(local_30, &local_34);
    v373 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v374 = v373 >> 4;
        v375 = *(ptr_u *)local_30;
        v376 = v373 & 0xf;
    } else {
        v375 = *(ptr_u *)local_30;
        v376 = v373 & 0xf;
        v374 = v373 >> 4;
        *(uint32_u *)(v375 + v374 * 144 + (v376 << 3) + 16) = 0x7c118863;
    }
    *(uint32_u *)(v375 + v374 * 144 + (v376 << 3) + 20) = 214;
    local_34 = 0x5152fff9;
    sub_141db0510(local_30, &local_34);
    v377 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v378 = v377 >> 4;
        v379 = *(ptr_u *)local_30;
        v380 = v377 & 0xf;
    } else {
        v379 = *(ptr_u *)local_30;
        v380 = v377 & 0xf;
        v378 = v377 >> 4;
        *(uint32_u *)(v379 + v378 * 144 + (v380 << 3) + 16) = 0x5152fff9;
    }
    *(uint32_u *)(v379 + v378 * 144 + (v380 << 3) + 20) = 215;
    local_34 = 0x9cdbb3ee;
    sub_141db0510(local_30, &local_34);
    v381 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v382 = v381 >> 4;
        v383 = *(ptr_u *)local_30;
        v384 = v381 & 0xf;
    } else {
        v383 = *(ptr_u *)local_30;
        v384 = v381 & 0xf;
        v382 = v381 >> 4;
        *(uint32_u *)(v383 + v382 * 144 + (v384 << 3) + 16) = 0x9cdbb3ee;
    }
    *(uint32_u *)(v383 + v382 * 144 + (v384 << 3) + 20) = 216;
    local_34 = 0x460f8f4;
    sub_141db0510(local_30, &local_34);
    v385 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v386 = v385 >> 4;
        v387 = *(ptr_u *)local_30;
        v388 = v385 & 0xf;
    } else {
        v387 = *(ptr_u *)local_30;
        v388 = v385 & 0xf;
        v386 = v385 >> 4;
        *(uint32_u *)(v387 + v386 * 144 + (v388 << 3) + 16) = 0x460f8f4;
    }
    *(uint32_u *)(v387 + v386 * 144 + (v388 << 3) + 20) = 217;
    local_34 = 0xaf16e7ce;
    sub_141db0510(local_30, &local_34);
    v389 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v390 = v389 >> 4;
        v391 = *(ptr_u *)local_30;
        v392 = v389 & 0xf;
    } else {
        v391 = *(ptr_u *)local_30;
        v392 = v389 & 0xf;
        v390 = v389 >> 4;
        *(uint32_u *)(v391 + v390 * 144 + (v392 << 3) + 16) = 0xaf16e7ce;
    }
    *(uint32_u *)(v391 + v390 * 144 + (v392 << 3) + 20) = 218;
    local_34 = 0xcb6e929c;
    sub_141db0510(local_30, &local_34);
    v393 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v394 = v393 >> 4;
        v395 = *(ptr_u *)local_30;
        v396 = v393 & 0xf;
    } else {
        v395 = *(ptr_u *)local_30;
        v396 = v393 & 0xf;
        v394 = v393 >> 4;
        *(uint32_u *)(v395 + v394 * 144 + (v396 << 3) + 16) = 0xcb6e929c;
    }
    *(uint32_u *)(v395 + v394 * 144 + (v396 << 3) + 20) = 219;
    local_34 = 0x73221d75;
    sub_141db0510(local_30, &local_34);
    v397 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v398 = v397 >> 4;
        v399 = *(ptr_u *)local_30;
        v400 = v397 & 0xf;
    } else {
        v399 = *(ptr_u *)local_30;
        v400 = v397 & 0xf;
        v398 = v397 >> 4;
        *(uint32_u *)(v399 + v398 * 144 + (v400 << 3) + 16) = 0x73221d75;
    }
    *(uint32_u *)(v399 + v398 * 144 + (v400 << 3) + 20) = 220;
    local_34 = 0xf5c6180c;
    sub_141db0510(local_30, &local_34);
    v401 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v402 = v401 >> 4;
        v403 = *(ptr_u *)local_30;
        v404 = v401 & 0xf;
    } else {
        v403 = *(ptr_u *)local_30;
        v404 = v401 & 0xf;
        v402 = v401 >> 4;
        *(uint32_u *)(v403 + v402 * 144 + (v404 << 3) + 16) = 0xf5c6180c;
    }
    *(uint32_u *)(v403 + v402 * 144 + (v404 << 3) + 20) = 221;
    local_34 = 0x17a52ffa;
    sub_141db0510(local_30, &local_34);
    v405 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v406 = v405 >> 4;
        v407 = *(ptr_u *)local_30;
        v408 = v405 & 0xf;
    } else {
        v407 = *(ptr_u *)local_30;
        v408 = v405 & 0xf;
        v406 = v405 >> 4;
        *(uint32_u *)(v407 + v406 * 144 + (v408 << 3) + 16) = 0x17a52ffa;
    }
    *(uint32_u *)(v407 + v406 * 144 + (v408 << 3) + 20) = 222;
    local_34 = 0x2ca3408a;
    sub_141db0510(local_30, &local_34);
    v409 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v410 = v409 >> 4;
        v411 = *(ptr_u *)local_30;
        v412 = v409 & 0xf;
    } else {
        v411 = *(ptr_u *)local_30;
        v412 = v409 & 0xf;
        v410 = v409 >> 4;
        *(uint32_u *)(v411 + v410 * 144 + (v412 << 3) + 16) = 0x2ca3408a;
    }
    *(uint32_u *)(v411 + v410 * 144 + (v412 << 3) + 20) = 223;
    local_34 = 0x7e523eec;
    sub_141db0510(local_30, &local_34);
    v413 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v414 = v413 >> 4;
        v415 = *(ptr_u *)local_30;
        v416 = v413 & 0xf;
    } else {
        v415 = *(ptr_u *)local_30;
        v416 = v413 & 0xf;
        v414 = v413 >> 4;
        *(uint32_u *)(v415 + v414 * 144 + (v416 << 3) + 16) = 0x7e523eec;
    }
    *(uint32_u *)(v415 + v414 * 144 + (v416 << 3) + 20) = 224;
    local_34 = 0x66a7602b;
    sub_141db0510(local_30, &local_34);
    v417 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v418 = v417 >> 4;
        v419 = *(ptr_u *)local_30;
        v420 = v417 & 0xf;
    } else {
        v419 = *(ptr_u *)local_30;
        v420 = v417 & 0xf;
        v418 = v417 >> 4;
        *(uint32_u *)(v419 + v418 * 144 + (v420 << 3) + 16) = 0x66a7602b;
    }
    *(uint32_u *)(v419 + v418 * 144 + (v420 << 3) + 20) = 226;
    local_34 = 0x68545e5e;
    sub_141db0510(local_30, &local_34);
    v421 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v422 = v421 >> 4;
        v423 = *(ptr_u *)local_30;
        v424 = v421 & 0xf;
    } else {
        v423 = *(ptr_u *)local_30;
        v424 = v421 & 0xf;
        v422 = v421 >> 4;
        *(uint32_u *)(v423 + v422 * 144 + (v424 << 3) + 16) = 0x68545e5e;
    }
    *(uint32_u *)(v423 + v422 * 144 + (v424 << 3) + 20) = 227;
    local_34 = 0x87289455;
    sub_141db0510(local_30, &local_34);
    v425 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v426 = v425 >> 4;
        v427 = *(ptr_u *)local_30;
        v428 = v425 & 0xf;
    } else {
        v427 = *(ptr_u *)local_30;
        v428 = v425 & 0xf;
        v426 = v425 >> 4;
        *(uint32_u *)(v427 + v426 * 144 + (v428 << 3) + 16) = 0x87289455;
    }
    *(uint32_u *)(v427 + v426 * 144 + (v428 << 3) + 20) = 228;
    local_34 = 0xcc1d4d67;
    sub_141db0510(local_30, &local_34);
    v429 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v430 = v429 >> 4;
        v431 = *(ptr_u *)local_30;
        v432 = v429 & 0xf;
    } else {
        v431 = *(ptr_u *)local_30;
        v432 = v429 & 0xf;
        v430 = v429 >> 4;
        *(uint32_u *)(v431 + v430 * 144 + (v432 << 3) + 16) = 0xcc1d4d67;
    }
    *(uint32_u *)(v431 + v430 * 144 + (v432 << 3) + 20) = 229;
    local_34 = 0x309b9784;
    sub_141db0510(local_30, &local_34);
    v433 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v434 = v433 >> 4;
        v435 = *(ptr_u *)local_30;
        v436 = v433 & 0xf;
    } else {
        v435 = *(ptr_u *)local_30;
        v436 = v433 & 0xf;
        v434 = v433 >> 4;
        *(uint32_u *)(v435 + v434 * 144 + (v436 << 3) + 16) = 0x309b9784;
    }
    *(uint32_u *)(v435 + v434 * 144 + (v436 << 3) + 20) = 230;
    local_34 = 0x60a9a21c;
    sub_141db0510(local_30, &local_34);
    v437 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v438 = v437 >> 4;
        v439 = *(ptr_u *)local_30;
        v440 = v437 & 0xf;
    } else {
        v439 = *(ptr_u *)local_30;
        v440 = v437 & 0xf;
        v438 = v437 >> 4;
        *(uint32_u *)(v439 + v438 * 144 + (v440 << 3) + 16) = 0x60a9a21c;
    }
    *(uint32_u *)(v439 + v438 * 144 + (v440 << 3) + 20) = 231;
    local_34 = 0xee97fce0;
    sub_141db0510(local_30, &local_34);
    v441 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v442 = v441 >> 4;
        v443 = *(ptr_u *)local_30;
        v444 = v441 & 0xf;
    } else {
        v443 = *(ptr_u *)local_30;
        v444 = v441 & 0xf;
        v442 = v441 >> 4;
        *(uint32_u *)(v443 + v442 * 144 + (v444 << 3) + 16) = 0xee97fce0;
    }
    *(uint32_u *)(v443 + v442 * 144 + (v444 << 3) + 20) = 232;
    local_34 = 0xa8eb49d9;
    sub_141db0510(local_30, &local_34);
    v445 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v446 = v445 >> 4;
        v447 = *(ptr_u *)local_30;
        v448 = v445 & 0xf;
    } else {
        v447 = *(ptr_u *)local_30;
        v448 = v445 & 0xf;
        v446 = v445 >> 4;
        *(uint32_u *)(v447 + v446 * 144 + (v448 << 3) + 16) = 0xa8eb49d9;
    }
    *(uint32_u *)(v447 + v446 * 144 + (v448 << 3) + 20) = 233;
    local_34 = 0x8725ba7c;
    sub_141db0510(local_30, &local_34);
    v449 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v450 = v449 >> 4;
        v451 = *(ptr_u *)local_30;
        v452 = v449 & 0xf;
    } else {
        v451 = *(ptr_u *)local_30;
        v452 = v449 & 0xf;
        v450 = v449 >> 4;
        *(uint32_u *)(v451 + v450 * 144 + (v452 << 3) + 16) = 0x8725ba7c;
    }
    *(uint32_u *)(v451 + v450 * 144 + (v452 << 3) + 20) = 234;
    local_34 = 0x79d537ba;
    sub_141db0510(local_30, &local_34);
    v453 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v454 = v453 >> 4;
        v455 = *(ptr_u *)local_30;
        v456 = v453 & 0xf;
    } else {
        v455 = *(ptr_u *)local_30;
        v456 = v453 & 0xf;
        v454 = v453 >> 4;
        *(uint32_u *)(v455 + v454 * 144 + (v456 << 3) + 16) = 0x79d537ba;
    }
    *(uint32_u *)(v455 + v454 * 144 + (v456 << 3) + 20) = 235;
    local_34 = 0xd2a24a2;
    sub_141db0510(local_30, &local_34);
    v457 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v458 = v457 >> 4;
        v459 = *(ptr_u *)local_30;
        v460 = v457 & 0xf;
    } else {
        v459 = *(ptr_u *)local_30;
        v460 = v457 & 0xf;
        v458 = v457 >> 4;
        *(uint32_u *)(v459 + v458 * 144 + (v460 << 3) + 16) = 0xd2a24a2;
    }
    *(uint32_u *)(v459 + v458 * 144 + (v460 << 3) + 20) = 236;
    local_34 = 0xd010b1d3;
    sub_141db0510(local_30, &local_34);
    v461 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v462 = v461 >> 4;
        v463 = *(ptr_u *)local_30;
        v464 = v461 & 0xf;
    } else {
        v463 = *(ptr_u *)local_30;
        v464 = v461 & 0xf;
        v462 = v461 >> 4;
        *(uint32_u *)(v463 + v462 * 144 + (v464 << 3) + 16) = 0xd010b1d3;
    }
    *(uint32_u *)(v463 + v462 * 144 + (v464 << 3) + 20) = 237;
    local_34 = 0x4e24d5c5;
    sub_141db0510(local_30, &local_34);
    v465 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v466 = v465 >> 4;
        v467 = *(ptr_u *)local_30;
        v468 = v465 & 0xf;
    } else {
        v467 = *(ptr_u *)local_30;
        v468 = v465 & 0xf;
        v466 = v465 >> 4;
        *(uint32_u *)(v467 + v466 * 144 + (v468 << 3) + 16) = 0x4e24d5c5;
    }
    *(uint32_u *)(v467 + v466 * 144 + (v468 << 3) + 20) = 238;
    local_34 = 0xbc8b7abe;
    sub_141db0510(local_30, &local_34);
    v469 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v470 = v469 >> 4;
        v471 = *(ptr_u *)local_30;
        v472 = v469 & 0xf;
    } else {
        v471 = *(ptr_u *)local_30;
        v472 = v469 & 0xf;
        v470 = v469 >> 4;
        *(uint32_u *)(v471 + v470 * 144 + (v472 << 3) + 16) = 0xbc8b7abe;
    }
    *(uint32_u *)(v471 + v470 * 144 + (v472 << 3) + 20) = 239;
    local_34 = 0x8822ba19;
    sub_141db0510(local_30, &local_34);
    v473 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v474 = v473 >> 4;
        v475 = *(ptr_u *)local_30;
        v476 = v473 & 0xf;
    } else {
        v475 = *(ptr_u *)local_30;
        v476 = v473 & 0xf;
        v474 = v473 >> 4;
        *(uint32_u *)(v475 + v474 * 144 + (v476 << 3) + 16) = 0x8822ba19;
    }
    *(uint32_u *)(v475 + v474 * 144 + (v476 << 3) + 20) = 240;
    local_34 = 0xefa1a46a;
    sub_141db0510(local_30, &local_34);
    v477 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v478 = v477 >> 4;
        v479 = *(ptr_u *)local_30;
        v480 = v477 & 0xf;
    } else {
        v479 = *(ptr_u *)local_30;
        v480 = v477 & 0xf;
        v478 = v477 >> 4;
        *(uint32_u *)(v479 + v478 * 144 + (v480 << 3) + 16) = 0xefa1a46a;
    }
    *(uint32_u *)(v479 + v478 * 144 + (v480 << 3) + 20) = 241;
    local_34 = 0x6985f269;
    sub_141db0510(local_30, &local_34);
    v481 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v482 = v481 >> 4;
        v483 = *(ptr_u *)local_30;
        v484 = v481 & 0xf;
    } else {
        v483 = *(ptr_u *)local_30;
        v484 = v481 & 0xf;
        v482 = v481 >> 4;
        *(uint32_u *)(v483 + v482 * 144 + (v484 << 3) + 16) = 0x6985f269;
    }
    *(uint32_u *)(v483 + v482 * 144 + (v484 << 3) + 20) = 242;
    local_34 = 0x8e59e4f;
    sub_141db0510(local_30, &local_34);
    v485 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v486 = v485 >> 4;
        v487 = *(ptr_u *)local_30;
        v488 = v485 & 0xf;
    } else {
        v487 = *(ptr_u *)local_30;
        v488 = v485 & 0xf;
        v486 = v485 >> 4;
        *(uint32_u *)(v487 + v486 * 144 + (v488 << 3) + 16) = 0x8e59e4f;
    }
    *(uint32_u *)(v487 + v486 * 144 + (v488 << 3) + 20) = 243;
    local_34 = 0xde2eee02;
    sub_141db0510(local_30, &local_34);
    v489 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v490 = v489 >> 4;
        v491 = *(ptr_u *)local_30;
        v492 = v489 & 0xf;
    } else {
        v491 = *(ptr_u *)local_30;
        v492 = v489 & 0xf;
        v490 = v489 >> 4;
        *(uint32_u *)(v491 + v490 * 144 + (v492 << 3) + 16) = 0xde2eee02;
    }
    *(uint32_u *)(v491 + v490 * 144 + (v492 << 3) + 20) = 244;
    local_34 = 0x76c8628c;
    sub_141db0510(local_30, &local_34);
    v493 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v494 = v493 >> 4;
        v495 = *(ptr_u *)local_30;
        v496 = v493 & 0xf;
    } else {
        v495 = *(ptr_u *)local_30;
        v496 = v493 & 0xf;
        v494 = v493 >> 4;
        *(uint32_u *)(v495 + v494 * 144 + (v496 << 3) + 16) = 0x76c8628c;
    }
    *(uint32_u *)(v495 + v494 * 144 + (v496 << 3) + 20) = 245;
    local_34 = 0x1e6be82c;
    sub_141db0510(local_30, &local_34);
    v497 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v498 = v497 >> 4;
        v499 = *(ptr_u *)local_30;
        v500 = v497 & 0xf;
    } else {
        v499 = *(ptr_u *)local_30;
        v500 = v497 & 0xf;
        v498 = v497 >> 4;
        *(uint32_u *)(v499 + v498 * 144 + (v500 << 3) + 16) = 0x1e6be82c;
    }
    *(uint32_u *)(v499 + v498 * 144 + (v500 << 3) + 20) = 246;
    local_34 = 0x920f5edc;
    sub_141db0510(local_30, &local_34);
    v501 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v502 = v501 >> 4;
        v503 = *(ptr_u *)local_30;
        v504 = v501 & 0xf;
    } else {
        v503 = *(ptr_u *)local_30;
        v504 = v501 & 0xf;
        v502 = v501 >> 4;
        *(uint32_u *)(v503 + v502 * 144 + (v504 << 3) + 16) = 0x920f5edc;
    }
    *(uint32_u *)(v503 + v502 * 144 + (v504 << 3) + 20) = 247;
    local_34 = 0x188ff3bd;
    sub_141db0510(local_30, &local_34);
    v505 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v506 = v505 >> 4;
        v507 = *(ptr_u *)local_30;
        v508 = v505 & 0xf;
    } else {
        v507 = *(ptr_u *)local_30;
        v508 = v505 & 0xf;
        v506 = v505 >> 4;
        *(uint32_u *)(v507 + v506 * 144 + (v508 << 3) + 16) = 0x188ff3bd;
    }
    *(uint32_u *)(v507 + v506 * 144 + (v508 << 3) + 20) = 248;
    local_34 = 0xd8f0302c;
    sub_141db0510(local_30, &local_34);
    v509 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v510 = v509 >> 4;
        v511 = *(ptr_u *)local_30;
        v512 = v509 & 0xf;
    } else {
        v511 = *(ptr_u *)local_30;
        v512 = v509 & 0xf;
        v510 = v509 >> 4;
        *(uint32_u *)(v511 + v510 * 144 + (v512 << 3) + 16) = 0xd8f0302c;
    }
    *(uint32_u *)(v511 + v510 * 144 + (v512 << 3) + 20) = 249;
    local_34 = 0x825c9160;
    sub_141db0510(local_30, &local_34);
    v513 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v514 = v513 >> 4;
        v515 = *(ptr_u *)local_30;
        v516 = v513 & 0xf;
    } else {
        v515 = *(ptr_u *)local_30;
        v516 = v513 & 0xf;
        v514 = v513 >> 4;
        *(uint32_u *)(v515 + v514 * 144 + (v516 << 3) + 16) = 0x825c9160;
    }
    *(uint32_u *)(v515 + v514 * 144 + (v516 << 3) + 20) = 250;
    local_34 = 0x869b8564;
    sub_141db0510(local_30, &local_34);
    v517 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v518 = v517 >> 4;
        v519 = *(ptr_u *)local_30;
        v520 = v517 & 0xf;
    } else {
        v519 = *(ptr_u *)local_30;
        v520 = v517 & 0xf;
        v518 = v517 >> 4;
        *(uint32_u *)(v519 + v518 * 144 + (v520 << 3) + 16) = 0x869b8564;
    }
    *(uint32_u *)(v519 + v518 * 144 + (v520 << 3) + 20) = 251;
    local_34 = 0x956e93b5;
    sub_141db0510(local_30, &local_34);
    v521 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v522 = v521 >> 4;
        v523 = *(ptr_u *)local_30;
        v524 = v521 & 0xf;
    } else {
        v523 = *(ptr_u *)local_30;
        v524 = v521 & 0xf;
        v522 = v521 >> 4;
        *(uint32_u *)(v523 + v522 * 144 + (v524 << 3) + 16) = 0x956e93b5;
    }
    *(uint32_u *)(v523 + v522 * 144 + (v524 << 3) + 20) = 252;
    local_34 = 0x3114b476;
    sub_141db0510(local_30, &local_34);
    v525 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v526 = v525 >> 4;
        v527 = *(ptr_u *)local_30;
        v528 = v525 & 0xf;
    } else {
        v527 = *(ptr_u *)local_30;
        v528 = v525 & 0xf;
        v526 = v525 >> 4;
        *(uint32_u *)(v527 + v526 * 144 + (v528 << 3) + 16) = 0x3114b476;
    }
    *(uint32_u *)(v527 + v526 * 144 + (v528 << 3) + 20) = 325;
    local_34 = 0x4492c506;
    sub_141db0510(local_30, &local_34);
    v529 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v530 = v529 >> 4;
        v531 = *(ptr_u *)local_30;
        v532 = v529 & 0xf;
    } else {
        v531 = *(ptr_u *)local_30;
        v532 = v529 & 0xf;
        v530 = v529 >> 4;
        *(uint32_u *)(v531 + v530 * 144 + (v532 << 3) + 16) = 0x4492c506;
    }
    *(uint32_u *)(v531 + v530 * 144 + (v532 << 3) + 20) = 342;
    local_34 = 0x522c988b;
    sub_141db0510(local_30, &local_34);
    v533 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v534 = v533 >> 4;
        v535 = *(ptr_u *)local_30;
        v536 = v533 & 0xf;
    } else {
        v535 = *(ptr_u *)local_30;
        v536 = v533 & 0xf;
        v534 = v533 >> 4;
        *(uint32_u *)(v535 + v534 * 144 + (v536 << 3) + 16) = 0x522c988b;
    }
    *(uint32_u *)(v535 + v534 * 144 + (v536 << 3) + 20) = 343;
    local_34 = 0xcbf0a11;
    sub_141db0510(local_30, &local_34);
    v537 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v538 = v537 >> 4;
        v539 = *(ptr_u *)local_30;
        v540 = v537 & 0xf;
    } else {
        v539 = *(ptr_u *)local_30;
        v540 = v537 & 0xf;
        v538 = v537 >> 4;
        *(uint32_u *)(v539 + v538 * 144 + (v540 << 3) + 16) = 0xcbf0a11;
    }
    *(uint32_u *)(v539 + v538 * 144 + (v540 << 3) + 20) = 363;
    local_34 = 0x779a3f48;
    sub_141db0510(local_30, &local_34);
    v541 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v542 = v541 >> 4;
        v543 = *(ptr_u *)local_30;
        v544 = v541 & 0xf;
    } else {
        v543 = *(ptr_u *)local_30;
        v544 = v541 & 0xf;
        v542 = v541 >> 4;
        *(uint32_u *)(v543 + v542 * 144 + (v544 << 3) + 16) = 0x779a3f48;
    }
    *(uint32_u *)(v543 + v542 * 144 + (v544 << 3) + 20) = 364;
    local_34 = 0xa3971281;
    sub_141db0510(local_30, &local_34);
    v545 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v546 = v545 >> 4;
        v547 = *(ptr_u *)local_30;
        v548 = v545 & 0xf;
    } else {
        v547 = *(ptr_u *)local_30;
        v548 = v545 & 0xf;
        v546 = v545 >> 4;
        *(uint32_u *)(v547 + v546 * 144 + (v548 << 3) + 16) = 0xa3971281;
    }
    *(uint32_u *)(v547 + v546 * 144 + (v548 << 3) + 20) = 372;
    local_34 = 0x9f07cef0;
    sub_141db0510(local_30, &local_34);
    v549 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v550 = v549 >> 4;
        v551 = *(ptr_u *)local_30;
        v552 = v549 & 0xf;
    } else {
        v551 = *(ptr_u *)local_30;
        v552 = v549 & 0xf;
        v550 = v549 >> 4;
        *(uint32_u *)(v551 + v550 * 144 + (v552 << 3) + 16) = 0x9f07cef0;
    }
    *(uint32_u *)(v551 + v550 * 144 + (v552 << 3) + 20) = 387;
    local_34 = 0x8dedea2a;
    sub_141db0510(local_30, &local_34);
    v553 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v554 = v553 >> 4;
        v555 = *(ptr_u *)local_30;
        v556 = v553 & 0xf;
    } else {
        v555 = *(ptr_u *)local_30;
        v556 = v553 & 0xf;
        v554 = v553 >> 4;
        *(uint32_u *)(v555 + v554 * 144 + (v556 << 3) + 16) = 0x8dedea2a;
    }
    *(uint32_u *)(v555 + v554 * 144 + (v556 << 3) + 20) = 388;
    local_34 = 0x21487dda;
    sub_141db0510(local_30, &local_34);
    v557 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v558 = v557 >> 4;
        v559 = *(ptr_u *)local_30;
        v560 = v557 & 0xf;
    } else {
        v559 = *(ptr_u *)local_30;
        v560 = v557 & 0xf;
        v558 = v557 >> 4;
        *(uint32_u *)(v559 + v558 * 144 + (v560 << 3) + 16) = 0x21487dda;
    }
    *(uint32_u *)(v559 + v558 * 144 + (v560 << 3) + 20) = 389;
    local_34 = 0x43c107c8;
    sub_141db0510(local_30, &local_34);
    v561 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v562 = v561 >> 4;
        v563 = *(ptr_u *)local_30;
        v564 = v561 & 0xf;
    } else {
        v563 = *(ptr_u *)local_30;
        v564 = v561 & 0xf;
        v562 = v561 >> 4;
        *(uint32_u *)(v563 + v562 * 144 + (v564 << 3) + 16) = 0x43c107c8;
    }
    *(uint32_u *)(v563 + v562 * 144 + (v564 << 3) + 20) = 390;
    local_34 = 0xfb6eeaa5;
    sub_141db0510(local_30, &local_34);
    v565 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v566 = v565 >> 4;
        v567 = *(ptr_u *)local_30;
        v568 = v565 & 0xf;
    } else {
        v567 = *(ptr_u *)local_30;
        v568 = v565 & 0xf;
        v566 = v565 >> 4;
        *(uint32_u *)(v567 + v566 * 144 + (v568 << 3) + 16) = 0xfb6eeaa5;
    }
    *(uint32_u *)(v567 + v566 * 144 + (v568 << 3) + 20) = 391;
    local_34 = 0xed94de91;
    sub_141db0510(local_30, &local_34);
    v569 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v570 = v569 >> 4;
        v571 = *(ptr_u *)local_30;
        v572 = v569 & 0xf;
    } else {
        v571 = *(ptr_u *)local_30;
        v572 = v569 & 0xf;
        v570 = v569 >> 4;
        *(uint32_u *)(v571 + v570 * 144 + (v572 << 3) + 16) = 0xed94de91;
    }
    *(uint32_u *)(v571 + v570 * 144 + (v572 << 3) + 20) = 392;
    local_34 = 0x5c646371;
    sub_141db0510(local_30, &local_34);
    v573 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v574 = v573 >> 4;
        v575 = *(ptr_u *)local_30;
        v576 = v573 & 0xf;
    } else {
        v575 = *(ptr_u *)local_30;
        v576 = v573 & 0xf;
        v574 = v573 >> 4;
        *(uint32_u *)(v575 + v574 * 144 + (v576 << 3) + 16) = 0x5c646371;
    }
    *(uint32_u *)(v575 + v574 * 144 + (v576 << 3) + 20) = 393;
    local_34 = 0xb1c22f51;
    sub_141db0510(local_30, &local_34);
    v577 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v578 = v577 >> 4;
        v579 = *(ptr_u *)local_30;
        v580 = v577 & 0xf;
    } else {
        v579 = *(ptr_u *)local_30;
        v580 = v577 & 0xf;
        v578 = v577 >> 4;
        *(uint32_u *)(v579 + v578 * 144 + (v580 << 3) + 16) = 0xb1c22f51;
    }
    *(uint32_u *)(v579 + v578 * 144 + (v580 << 3) + 20) = 394;
    local_34 = 0x70b577e4;
    sub_141db0510(local_30, &local_34);
    v581 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v582 = v581 >> 4;
        v583 = *(ptr_u *)local_30;
        v584 = v581 & 0xf;
    } else {
        v583 = *(ptr_u *)local_30;
        v584 = v581 & 0xf;
        v582 = v581 >> 4;
        *(uint32_u *)(v583 + v582 * 144 + (v584 << 3) + 16) = 0x70b577e4;
    }
    *(uint32_u *)(v583 + v582 * 144 + (v584 << 3) + 20) = 395;
    local_34 = 0x9844723d;
    sub_141db0510(local_30, &local_34);
    v585 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v586 = v585 >> 4;
        v587 = *(ptr_u *)local_30;
        v588 = v585 & 0xf;
    } else {
        v587 = *(ptr_u *)local_30;
        v588 = v585 & 0xf;
        v586 = v585 >> 4;
        *(uint32_u *)(v587 + v586 * 144 + (v588 << 3) + 16) = 0x9844723d;
    }
    *(uint32_u *)(v587 + v586 * 144 + (v588 << 3) + 20) = 401;
    local_34 = 0x5ed44289;
    sub_141db0510(local_30, &local_34);
    v589 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v590 = v589 >> 4;
        v591 = *(ptr_u *)local_30;
        v592 = v589 & 0xf;
    } else {
        v591 = *(ptr_u *)local_30;
        v592 = v589 & 0xf;
        v590 = v589 >> 4;
        *(uint32_u *)(v591 + v590 * 144 + (v592 << 3) + 16) = 0x5ed44289;
    }
    *(uint32_u *)(v591 + v590 * 144 + (v592 << 3) + 20) = 403;
    local_34 = 0x8f24a4d1;
    sub_141db0510(local_30, &local_34);
    v593 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v594 = v593 >> 4;
        v595 = *(ptr_u *)local_30;
        v596 = v593 & 0xf;
    } else {
        v595 = *(ptr_u *)local_30;
        v596 = v593 & 0xf;
        v594 = v593 >> 4;
        *(uint32_u *)(v595 + v594 * 144 + (v596 << 3) + 16) = 0x8f24a4d1;
    }
    *(uint32_u *)(v595 + v594 * 144 + (v596 << 3) + 20) = 404;
    local_34 = 0x96823afa;
    sub_141db0510(local_30, &local_34);
    v597 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v598 = v597 >> 4;
        v599 = *(ptr_u *)local_30;
        v600 = v597 & 0xf;
    } else {
        v599 = *(ptr_u *)local_30;
        v600 = v597 & 0xf;
        v598 = v597 >> 4;
        *(uint32_u *)(v599 + v598 * 144 + (v600 << 3) + 16) = 0x96823afa;
    }
    *(uint32_u *)(v599 + v598 * 144 + (v600 << 3) + 20) = 405;
    local_34 = 0x4c96af8b;
    sub_141db0510(local_30, &local_34);
    v601 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v602 = v601 >> 4;
        v603 = *(ptr_u *)local_30;
        v604 = v601 & 0xf;
    } else {
        v603 = *(ptr_u *)local_30;
        v604 = v601 & 0xf;
        v602 = v601 >> 4;
        *(uint32_u *)(v603 + v602 * 144 + (v604 << 3) + 16) = 0x4c96af8b;
    }
    *(uint32_u *)(v603 + v602 * 144 + (v604 << 3) + 20) = 440;
    local_34 = 0x6bf3258c;
    sub_141db0510(local_30, &local_34);
    v605 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v606 = v605 >> 4;
        v607 = *(ptr_u *)local_30;
        v608 = v605 & 0xf;
    } else {
        v607 = *(ptr_u *)local_30;
        v608 = v605 & 0xf;
        v606 = v605 >> 4;
        *(uint32_u *)(v607 + v606 * 144 + (v608 << 3) + 16) = 0x6bf3258c;
    }
    *(uint32_u *)(v607 + v606 * 144 + (v608 << 3) + 20) = 449;
    local_34 = 0x54b1f427;
    sub_141db0510(local_30, &local_34);
    v609 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v610 = v609 >> 4;
        v611 = *(ptr_u *)local_30;
        v612 = v609 & 0xf;
    } else {
        v611 = *(ptr_u *)local_30;
        v612 = v609 & 0xf;
        v610 = v609 >> 4;
        *(uint32_u *)(v611 + v610 * 144 + (v612 << 3) + 16) = 0x54b1f427;
    }
    *(uint32_u *)(v611 + v610 * 144 + (v612 << 3) + 20) = 452;
    local_34 = 0x5f6eea13;
    sub_141db0510(local_30, &local_34);
    v613 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v614 = v613 >> 4;
        v615 = *(ptr_u *)local_30;
        v616 = v613 & 0xf;
    } else {
        v615 = *(ptr_u *)local_30;
        v616 = v613 & 0xf;
        v614 = v613 >> 4;
        *(uint32_u *)(v615 + v614 * 144 + (v616 << 3) + 16) = 0x5f6eea13;
    }
    *(uint32_u *)(v615 + v614 * 144 + (v616 << 3) + 20) = 482;
    local_34 = 0x16529f96;
    sub_141db0510(local_30, &local_34);
    v617 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v618 = v617 >> 4;
        v619 = *(ptr_u *)local_30;
        v620 = v617 & 0xf;
    } else {
        v619 = *(ptr_u *)local_30;
        v620 = v617 & 0xf;
        v618 = v617 >> 4;
        *(uint32_u *)(v619 + v618 * 144 + (v620 << 3) + 16) = 0x16529f96;
    }
    *(uint32_u *)(v619 + v618 * 144 + (v620 << 3) + 20) = 504;
    local_34 = 0x4da0d788;
    sub_141db0510(local_30, &local_34);
    v621 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v622 = v621 >> 4;
        v623 = *(ptr_u *)local_30;
        v624 = v621 & 0xf;
    } else {
        v623 = *(ptr_u *)local_30;
        v624 = v621 & 0xf;
        v622 = v621 >> 4;
        *(uint32_u *)(v623 + v622 * 144 + (v624 << 3) + 16) = 0x4da0d788;
    }
    *(uint32_u *)(v623 + v622 * 144 + (v624 << 3) + 20) = 505;
    local_34 = 0xc9e0da23;
    sub_141db0510(local_30, &local_34);
    v625 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v626 = v625 >> 4;
        v627 = *(ptr_u *)local_30;
        v628 = v625 & 0xf;
    } else {
        v627 = *(ptr_u *)local_30;
        v628 = v625 & 0xf;
        v626 = v625 >> 4;
        *(uint32_u *)(v627 + v626 * 144 + (v628 << 3) + 16) = 0xc9e0da23;
    }
    *(uint32_u *)(v627 + v626 * 144 + (v628 << 3) + 20) = 514;
    local_34 = 0x765e031e;
    sub_141db0510(local_30, &local_34);
    v629 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v630 = v629 >> 4;
        v631 = *(ptr_u *)local_30;
        v632 = v629 & 0xf;
    } else {
        v631 = *(ptr_u *)local_30;
        v632 = v629 & 0xf;
        v630 = v629 >> 4;
        *(uint32_u *)(v631 + v630 * 144 + (v632 << 3) + 16) = 0x765e031e;
    }
    *(uint32_u *)(v631 + v630 * 144 + (v632 << 3) + 20) = 520;
    local_34 = 0x5001f396;
    sub_141db0510(local_30, &local_34);
    v633 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v634 = v633 >> 4;
        v635 = *(ptr_u *)local_30;
        v636 = v633 & 0xf;
    } else {
        v635 = *(ptr_u *)local_30;
        v636 = v633 & 0xf;
        v634 = v633 >> 4;
        *(uint32_u *)(v635 + v634 * 144 + (v636 << 3) + 16) = 0x5001f396;
    }
    *(uint32_u *)(v635 + v634 * 144 + (v636 << 3) + 20) = 528;
    local_34 = 0xc55c6435;
    sub_141db0510(local_30, &local_34);
    v637 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v638 = v637 >> 4;
        v639 = *(ptr_u *)local_30;
        v640 = v637 & 0xf;
    } else {
        v639 = *(ptr_u *)local_30;
        v640 = v637 & 0xf;
        v638 = v637 >> 4;
        *(uint32_u *)(v639 + v638 * 144 + (v640 << 3) + 16) = 0xc55c6435;
    }
    *(uint32_u *)(v639 + v638 * 144 + (v640 << 3) + 20) = 529;
    local_34 = 0x74a44e57;
    sub_141db0510(local_30, &local_34);
    v641 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v642 = v641 >> 4;
        v643 = *(ptr_u *)local_30;
        v644 = v641 & 0xf;
    } else {
        v643 = *(ptr_u *)local_30;
        v644 = v641 & 0xf;
        v642 = v641 >> 4;
        *(uint32_u *)(v643 + v642 * 144 + (v644 << 3) + 16) = 0x74a44e57;
    }
    *(uint32_u *)(v643 + v642 * 144 + (v644 << 3) + 20) = 539;
    local_34 = 0xe2c8b626;
    sub_141db0510(local_30, &local_34);
    v645 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v646 = v645 >> 4;
        v647 = *(ptr_u *)local_30;
        v648 = v645 & 0xf;
    } else {
        v647 = *(ptr_u *)local_30;
        v648 = v645 & 0xf;
        v646 = v645 >> 4;
        *(uint32_u *)(v647 + v646 * 144 + (v648 << 3) + 16) = 0xe2c8b626;
    }
    *(uint32_u *)(v647 + v646 * 144 + (v648 << 3) + 20) = 540;
    local_34 = 0x8e931b1c;
    sub_141db0510(local_30, &local_34);
    v649 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v650 = v649 >> 4;
        v651 = *(ptr_u *)local_30;
        v652 = v649 & 0xf;
    } else {
        v651 = *(ptr_u *)local_30;
        v652 = v649 & 0xf;
        v650 = v649 >> 4;
        *(uint32_u *)(v651 + v650 * 144 + (v652 << 3) + 16) = 0x8e931b1c;
    }
    *(uint32_u *)(v651 + v650 * 144 + (v652 << 3) + 20) = 556;
    local_34 = 0x59c60148;
    sub_141db0510(local_30, &local_34);
    v653 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v654 = v653 >> 4;
        v655 = *(ptr_u *)local_30;
        v656 = v653 & 0xf;
    } else {
        v655 = *(ptr_u *)local_30;
        v656 = v653 & 0xf;
        v654 = v653 >> 4;
        *(uint32_u *)(v655 + v654 * 144 + (v656 << 3) + 16) = 0x59c60148;
    }
    *(uint32_u *)(v655 + v654 * 144 + (v656 << 3) + 20) = 560;
    local_34 = 0x73efb9cc;
    sub_141db0510(local_30, &local_34);
    v657 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v658 = v657 >> 4;
        v659 = *(ptr_u *)local_30;
        v660 = v657 & 0xf;
    } else {
        v659 = *(ptr_u *)local_30;
        v660 = v657 & 0xf;
        v658 = v657 >> 4;
        *(uint32_u *)(v659 + v658 * 144 + (v660 << 3) + 16) = 0x73efb9cc;
    }
    *(uint32_u *)(v659 + v658 * 144 + (v660 << 3) + 20) = 574;
    local_34 = 0x6fa78d5b;
    sub_141db0510(local_30, &local_34);
    v661 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v662 = v661 >> 4;
        v663 = *(ptr_u *)local_30;
        v664 = v661 & 0xf;
    } else {
        v663 = *(ptr_u *)local_30;
        v664 = v661 & 0xf;
        v662 = v661 >> 4;
        *(uint32_u *)(v663 + v662 * 144 + (v664 << 3) + 16) = 0x6fa78d5b;
    }
    *(uint32_u *)(v663 + v662 * 144 + (v664 << 3) + 20) = 575;
    local_34 = 0x1d91129f;
    sub_141db0510(local_30, &local_34);
    v665 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v666 = v665 >> 4;
        v667 = *(ptr_u *)local_30;
        v668 = v665 & 0xf;
    } else {
        v667 = *(ptr_u *)local_30;
        v668 = v665 & 0xf;
        v666 = v665 >> 4;
        *(uint32_u *)(v667 + v666 * 144 + (v668 << 3) + 16) = 0x1d91129f;
    }
    *(uint32_u *)(v667 + v666 * 144 + (v668 << 3) + 20) = 587;
    local_34 = 0x76b782a4;
    sub_141db0510(local_30, &local_34);
    v669 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v670 = v669 >> 4;
        v671 = *(ptr_u *)local_30;
        v672 = v669 & 0xf;
    } else {
        v671 = *(ptr_u *)local_30;
        v672 = v669 & 0xf;
        v670 = v669 >> 4;
        *(uint32_u *)(v671 + v670 * 144 + (v672 << 3) + 16) = 0x76b782a4;
    }
    *(uint32_u *)(v671 + v670 * 144 + (v672 << 3) + 20) = 588;
    local_34 = 0x5b8bd49;
    sub_141db0510(local_30, &local_34);
    v673 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v674 = v673 >> 4;
        v675 = *(ptr_u *)local_30;
        v676 = v673 & 0xf;
    } else {
        v675 = *(ptr_u *)local_30;
        v676 = v673 & 0xf;
        v674 = v673 >> 4;
        *(uint32_u *)(v675 + v674 * 144 + (v676 << 3) + 16) = 0x5b8bd49;
    }
    *(uint32_u *)(v675 + v674 * 144 + (v676 << 3) + 20) = 591;
    local_34 = 0xcffa467d;
    sub_141db0510(local_30, &local_34);
    v677 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v678 = v677 >> 4;
        v679 = *(ptr_u *)local_30;
        v680 = v677 & 0xf;
    } else {
        v679 = *(ptr_u *)local_30;
        v680 = v677 & 0xf;
        v678 = v677 >> 4;
        *(uint32_u *)(v679 + v678 * 144 + (v680 << 3) + 16) = 0xcffa467d;
    }
    *(uint32_u *)(v679 + v678 * 144 + (v680 << 3) + 20) = 596;
    local_34 = 0xf1b52bf6;
    sub_141db0510(local_30, &local_34);
    v681 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v682 = v681 >> 4;
        v683 = *(ptr_u *)local_30;
        v684 = v681 & 0xf;
    } else {
        v683 = *(ptr_u *)local_30;
        v684 = v681 & 0xf;
        v682 = v681 >> 4;
        *(uint32_u *)(v683 + v682 * 144 + (v684 << 3) + 16) = 0xf1b52bf6;
    }
    *(uint32_u *)(v683 + v682 * 144 + (v684 << 3) + 20) = 604;
    local_34 = 0xf4765cbf;
    sub_141db0510(local_30, &local_34);
    v685 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v686 = v685 >> 4;
        v687 = *(ptr_u *)local_30;
        v688 = v685 & 0xf;
    } else {
        v687 = *(ptr_u *)local_30;
        v688 = v685 & 0xf;
        v686 = v685 >> 4;
        *(uint32_u *)(v687 + v686 * 144 + (v688 << 3) + 16) = 0xf4765cbf;
    }
    *(uint32_u *)(v687 + v686 * 144 + (v688 << 3) + 20) = 615;
    local_34 = 0x66914ba9;
    sub_141db0510(local_30, &local_34);
    v689 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v690 = v689 >> 4;
        v691 = *(ptr_u *)local_30;
        v692 = v689 & 0xf;
    } else {
        v691 = *(ptr_u *)local_30;
        v692 = v689 & 0xf;
        v690 = v689 >> 4;
        *(uint32_u *)(v691 + v690 * 144 + (v692 << 3) + 16) = 0x66914ba9;
    }
    *(uint32_u *)(v691 + v690 * 144 + (v692 << 3) + 20) = 626;
    local_34 = 0x4f576ab3;
    sub_141db0510(local_30, &local_34);
    v693 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v694 = v693 >> 4;
        v695 = *(ptr_u *)local_30;
        v696 = v693 & 0xf;
    } else {
        v695 = *(ptr_u *)local_30;
        v696 = v693 & 0xf;
        v694 = v693 >> 4;
        *(uint32_u *)(v695 + v694 * 144 + (v696 << 3) + 16) = 0x4f576ab3;
    }
    *(uint32_u *)(v695 + v694 * 144 + (v696 << 3) + 20) = 629;
    local_34 = 0x33b43d96;
    sub_141db0510(local_30, &local_34);
    v697 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v698 = v697 >> 4;
        v699 = *(ptr_u *)local_30;
        v700 = v697 & 0xf;
    } else {
        v699 = *(ptr_u *)local_30;
        v700 = v697 & 0xf;
        v698 = v697 >> 4;
        *(uint32_u *)(v699 + v698 * 144 + (v700 << 3) + 16) = 0x33b43d96;
    }
    *(uint32_u *)(v699 + v698 * 144 + (v700 << 3) + 20) = 630;
    local_34 = 0xb9058390;
    sub_141db0510(local_30, &local_34);
    v701 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v702 = v701 >> 4;
        v703 = *(ptr_u *)local_30;
        v704 = v701 & 0xf;
    } else {
        v703 = *(ptr_u *)local_30;
        v704 = v701 & 0xf;
        v702 = v701 >> 4;
        *(uint32_u *)(v703 + v702 * 144 + (v704 << 3) + 16) = 0xb9058390;
    }
    *(uint32_u *)(v703 + v702 * 144 + (v704 << 3) + 20) = 647;
    local_34 = 0x6bdb59d1;
    sub_141db0510(local_30, &local_34);
    v705 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v706 = v705 >> 4;
        v707 = *(ptr_u *)local_30;
        v708 = v705 & 0xf;
    } else {
        v707 = *(ptr_u *)local_30;
        v708 = v705 & 0xf;
        v706 = v705 >> 4;
        *(uint32_u *)(v707 + v706 * 144 + (v708 << 3) + 16) = 0x6bdb59d1;
    }
    *(uint32_u *)(v707 + v706 * 144 + (v708 << 3) + 20) = 654;
    local_34 = 0x45442ee4;
    sub_141db0510(local_30, &local_34);
    v709 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v710 = v709 >> 4;
        v711 = *(ptr_u *)local_30;
        v712 = v709 & 0xf;
    } else {
        v711 = *(ptr_u *)local_30;
        v712 = v709 & 0xf;
        v710 = v709 >> 4;
        *(uint32_u *)(v711 + v710 * 144 + (v712 << 3) + 16) = 0x45442ee4;
    }
    *(uint32_u *)(v711 + v710 * 144 + (v712 << 3) + 20) = 655;
    local_34 = 0xaab6d844;
    sub_141db0510(local_30, &local_34);
    v713 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v714 = v713 >> 4;
        v715 = *(ptr_u *)local_30;
        v716 = v713 & 0xf;
    } else {
        v715 = *(ptr_u *)local_30;
        v716 = v713 & 0xf;
        v714 = v713 >> 4;
        *(uint32_u *)(v715 + v714 * 144 + (v716 << 3) + 16) = 0xaab6d844;
    }
    *(uint32_u *)(v715 + v714 * 144 + (v716 << 3) + 20) = 657;
    local_34 = 0x835337bc;
    sub_141db0510(local_30, &local_34);
    v717 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v718 = v717 >> 4;
        v719 = *(ptr_u *)local_30;
        v720 = v717 & 0xf;
    } else {
        v719 = *(ptr_u *)local_30;
        v720 = v717 & 0xf;
        v718 = v717 >> 4;
        *(uint32_u *)(v719 + v718 * 144 + (v720 << 3) + 16) = 0x835337bc;
    }
    *(uint32_u *)(v719 + v718 * 144 + (v720 << 3) + 20) = 658;
    local_34 = 0xc5c9b046;
    sub_141db0510(local_30, &local_34);
    v721 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v722 = v721 >> 4;
        v723 = *(ptr_u *)local_30;
        v724 = v721 & 0xf;
    } else {
        v723 = *(ptr_u *)local_30;
        v724 = v721 & 0xf;
        v722 = v721 >> 4;
        *(uint32_u *)(v723 + v722 * 144 + (v724 << 3) + 16) = 0xc5c9b046;
    }
    *(uint32_u *)(v723 + v722 * 144 + (v724 << 3) + 20) = 659;
    local_34 = 0xd9e44586;
    sub_141db0510(local_30, &local_34);
    v725 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v726 = v725 >> 4;
        v727 = *(ptr_u *)local_30;
        v728 = v725 & 0xf;
    } else {
        v727 = *(ptr_u *)local_30;
        v728 = v725 & 0xf;
        v726 = v725 >> 4;
        *(uint32_u *)(v727 + v726 * 144 + (v728 << 3) + 16) = 0xd9e44586;
    }
    *(uint32_u *)(v727 + v726 * 144 + (v728 << 3) + 20) = 660;
    local_34 = 0xaf094210;
    sub_141db0510(local_30, &local_34);
    v729 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v730 = v729 >> 4;
        v731 = *(ptr_u *)local_30;
        v732 = v729 & 0xf;
    } else {
        v731 = *(ptr_u *)local_30;
        v732 = v729 & 0xf;
        v730 = v729 >> 4;
        *(uint32_u *)(v731 + v730 * 144 + (v732 << 3) + 16) = 0xaf094210;
    }
    *(uint32_u *)(v731 + v730 * 144 + (v732 << 3) + 20) = 661;
    local_34 = 0x1eff1;
    sub_141db0510(local_30, &local_34);
    v733 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v734 = v733 >> 4;
        v735 = *(ptr_u *)local_30;
        v736 = v733 & 0xf;
    } else {
        v735 = *(ptr_u *)local_30;
        v736 = v733 & 0xf;
        v734 = v733 >> 4;
        *(uint32_u *)(v735 + v734 * 144 + (v736 << 3) + 16) = 0x1eff1;
    }
    *(uint32_u *)(v735 + v734 * 144 + (v736 << 3) + 20) = 665;
    local_34 = 0x20e9f7fe;
    sub_141db0510(local_30, &local_34);
    v737 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v738 = v737 >> 4;
        v739 = *(ptr_u *)local_30;
        v740 = v737 & 0xf;
    } else {
        v739 = *(ptr_u *)local_30;
        v740 = v737 & 0xf;
        v738 = v737 >> 4;
        *(uint32_u *)(v739 + v738 * 144 + (v740 << 3) + 16) = 0x20e9f7fe;
    }
    *(uint32_u *)(v739 + v738 * 144 + (v740 << 3) + 20) = 677;
    local_34 = 0x2c45b3dd;
    sub_141db0510(local_30, &local_34);
    v741 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v742 = v741 >> 4;
        v743 = *(ptr_u *)local_30;
        v744 = v741 & 0xf;
    } else {
        v743 = *(ptr_u *)local_30;
        v744 = v741 & 0xf;
        v742 = v741 >> 4;
        *(uint32_u *)(v743 + v742 * 144 + (v744 << 3) + 16) = 0x2c45b3dd;
    }
    *(uint32_u *)(v743 + v742 * 144 + (v744 << 3) + 20) = 678;
    local_34 = 0x23b526c7;
    sub_141db0510(local_30, &local_34);
    v745 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v746 = v745 >> 4;
        v747 = *(ptr_u *)local_30;
        v748 = v745 & 0xf;
    } else {
        v747 = *(ptr_u *)local_30;
        v748 = v745 & 0xf;
        v746 = v745 >> 4;
        *(uint32_u *)(v747 + v746 * 144 + (v748 << 3) + 16) = 0x23b526c7;
    }
    *(uint32_u *)(v747 + v746 * 144 + (v748 << 3) + 20) = 679;
    local_34 = 0xda36332e;
    sub_141db0510(local_30, &local_34);
    v749 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v750 = v749 >> 4;
        v751 = *(ptr_u *)local_30;
        v752 = v749 & 0xf;
    } else {
        v751 = *(ptr_u *)local_30;
        v752 = v749 & 0xf;
        v750 = v749 >> 4;
        *(uint32_u *)(v751 + v750 * 144 + (v752 << 3) + 16) = 0xda36332e;
    }
    *(uint32_u *)(v751 + v750 * 144 + (v752 << 3) + 20) = 680;
    local_34 = 0x205a2ccf;
    sub_141db0510(local_30, &local_34);
    v753 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v754 = v753 >> 4;
        v755 = *(ptr_u *)local_30;
        v756 = v753 & 0xf;
    } else {
        v755 = *(ptr_u *)local_30;
        v756 = v753 & 0xf;
        v754 = v753 >> 4;
        *(uint32_u *)(v755 + v754 * 144 + (v756 << 3) + 16) = 0x205a2ccf;
    }
    *(uint32_u *)(v755 + v754 * 144 + (v756 << 3) + 20) = 681;
    local_34 = 0xc7ec0f29;
    sub_141db0510(local_30, &local_34);
    v757 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v758 = v757 >> 4;
        v759 = *(ptr_u *)local_30;
        v760 = v757 & 0xf;
    } else {
        v759 = *(ptr_u *)local_30;
        v760 = v757 & 0xf;
        v758 = v757 >> 4;
        *(uint32_u *)(v759 + v758 * 144 + (v760 << 3) + 16) = 0xc7ec0f29;
    }
    *(uint32_u *)(v759 + v758 * 144 + (v760 << 3) + 20) = 685;
    local_34 = 0xc6bda920;
    sub_141db0510(local_30, &local_34);
    v761 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v762 = v761 >> 4;
        v763 = *(ptr_u *)local_30;
        v764 = v761 & 0xf;
    } else {
        v763 = *(ptr_u *)local_30;
        v764 = v761 & 0xf;
        v762 = v761 >> 4;
        *(uint32_u *)(v763 + v762 * 144 + (v764 << 3) + 16) = 0xc6bda920;
    }
    *(uint32_u *)(v763 + v762 * 144 + (v764 << 3) + 20) = 699;
    return v764;
}
