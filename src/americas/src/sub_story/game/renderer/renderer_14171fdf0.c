#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14171fdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_14037f1d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643a20.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abb0b0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410d4ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d250.h"
#include "americas/src/sub_story/game/network/network_1439885e0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14171fdf0(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5)
{
    uint8_t local_1[1];

    return sub_14171fe20(a1, a2, a3, a4, a5, local_1);
}

int32_t sub_14171fe20(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    void *v1, *v2, *v52, *v72, *v98, *v303, *v328, *v350, *v395, *v440, *v474, *v506, *v524, *v541, *v546,
        *v608, *v631, *v632, *v645, *v651, *v699;
    struct s_14171fe20_33 *v3;
    uint8_t v4, v5, v7, v23, v34, v69, v80, v115, v127, v191, v192, v201, v238, v243, v250, v254, v257,
        v259, v288, v291, v316, v318, v324, v325, v338, v363, v364, v370, v371, v383, v407, v409, v415,
        v416, v428, v452, v454, v460, v461, v477, v478, v486, v529, v555, v556, v562, v563, v578, v580,
        v589, v633, v661, v662, v668, v669, v688;
    struct s_14171fe20_34 *v6;
    uint32_t v8, v26, v31, v44, v45, v53, v54, v57, v59, v61, v71, v77, v90, v91, v99, v100, v103, v105,
        v107, v119, v124, v137, v138, v146, v147, v149, v151, v153, v164, v167, v172, v179, v183, v185,
        v190, v198, v211, v212, v220, v221, v224, v226, v228, v245, v246, v248, v249, v253, v296, v297,
        v298, v299, v301, v302, v309, v319, v320, v337, v343, v344, v345, v346, v348, v349, v356, v365,
        v366, v388, v389, v390, v391, v393, v394, v400, v410, v411, v433, v434, v435, v436, v438, v439,
        v445, v455, v456, v483, v498, v499, v507, v508, v511, v513, v515, v534, v535, v536, v537, v539,
        v540, v548, v557, v558, v575, v577, v581, v586, v599, v600, v609, v610, v613, v615, v617, v625,
        v626, v629, v630, v638, v639, v640, v641, v643, v644, v653, v663, v664;
    struct s_14171fe20_35 *v9;
    struct s_14171fe20_36 *v10;
    uint64_t v11, v12, v13, v14, v17, v18, v19, v24, v28, v30, v36, v37, v38, v40, v41, v42, v48, v51,
        v56, v68, v70, v74, v76, v82, v83, v84, v86, v87, v88, v94, v97, v102, v114, v116, v121, v123,
        v129, v130, v131, v133, v134, v135, v141, v144, v145, v160, v161, v162, v165, v170, v171, v173,
        v174, v184, v186, v189, v193, v195, v197, v203, v204, v205, v207, v208, v209, v215, v218, v219,
        v223, v235, v236, v240, v244, v247, v252, v255, v258, v260, v261, v272, v287, v289, v290, v292,
        v293, v294, v295, v305, v308, v311, v317, v323, v329, v332, v333, v334, v335, v339, v340, v341,
        v342, v352, v355, v358, v369, v374, v377, v378, v379, v380, v381, v384, v385, v386, v387, v397,
        v408, v414, v419, v422, v423, v424, v425, v426, v429, v430, v431, v432, v442, v453, v459, v464,
        v467, v468, v469, v470, v471, v480, v482, v488, v489, v490, v491, v493, v494, v495, v496, v502,
        v505, v510, v522, v523, v525, v530, v531, v532, v533, v543, v547, v550, v561, v566, v569, v570,
        v571, v572, v573, v583, v585, v591, v592, v593, v595, v596, v597, v603, v606, v607, v612, v624,
        v627, v634, v635, v636, v637, v647, v648, v652, v655, v660, v667, v672, v675, v676, v677, v678,
        v679, v681, v682, v686;
    struct s_140abb0b0_1 *v15;
    struct s_14171fe20_38 *v16;
    struct s_14171fe20_40 *v20;
    struct s_14171fe20_42 *v21;
    struct s_14171fe20_43 *v22;
    struct s_14171fe20_44 *v25;
    uint16_t v27, v29, v32, v35, v46, v49, v73, v75, v78, v81, v92, v95, v120, v122, v125, v128, v139,
        v142, v194, v196, v199, v202, v213, v216, v321, v326, v330, v331, v367, v372, v375, v376, v412,
        v417, v420, v421, v457, v462, v465, v466, v479, v481, v484, v487, v500, v503, v559, v564, v567,
        v568, v582, v584, v587, v590, v601, v604, v665, v670, v673, v674, v687, v692, v693;
    bool v33, v39, v43, v47, v50, v55, v58, v63, v67, v79, v85, v89, v93, v96, v101, v104, v109, v113,
        v118, v126, v132, v136, v140, v143, v148, v150, v155, v159, v200, v206, v210, v214, v217, v222,
        v225, v230, v234, v300, v307, v310, v312, v315, v322, v327, v336, v347, v354, v357, v359, v362,
        v368, v373, v382, v392, v399, v401, v403, v406, v413, v418, v427, v437, v444, v446, v448, v451,
        v458, v463, v472, v485, v492, v497, v501, v504, v509, v512, v517, v521, v538, v545, v549, v551,
        v554, v560, v565, v574, v588, v594, v598, v602, v605, v611, v614, v619, v623, v642, v650, v654,
        v656, v659, v666, v671, v680;
    int64_t v60, v62, v64, v65, v66, v106, v108, v110, v111, v112, v152, v154, v156, v157, v158, v227,
        v229, v231, v232, v233, v304, v306, v313, v314, v351, v353, v360, v361, v396, v398, v404, v405,
        v441, v443, v449, v450, v514, v516, v518, v519, v520, v542, v544, v552, v553, v616, v618, v620,
        v621, v622, v646, v649, v657, v658;
    struct s_14171fe20_48 *v117;
    struct s_14171fe20_50 *v163;
    struct s_14171fe20_51 *v166;
    struct s_14171fe20_52 *v168;
    struct s_14171fe20_53 *v169;
    uint128_t v175, v176, v177, v180, v181, v182, v263, v264, v265, v266, v267, v268, v269, v270, v271,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v526, v527,
        v528, v689, v696, v700;
    float v178, v690, v698;
    struct s_14171fe20_54 *v187;
    struct s_14171fe20_55 *v188;
    struct s_14171fe20_58 *v237;
    int32_t v239;
    struct s_1454c5750_0 *v241;
    struct s_14171fe20_59 *v242;
    struct s_14171fe20_64 *v251;
    struct s_14171fe20_66 *v256;
    struct s_14171fe20_67 *v262;
    struct s_14171fe20_0 *v402, *v447;
    struct s_14171fe20_69 *v473;
    struct s_14171fe20_73 *v475;
    struct s_14171fe20_74 *v476;
    struct s_14171fe20_70 *v576;
    struct s_14171fe20_77 *v579;
    struct s_14171fe20_92 *v628;
    struct s_14171fe20_82 *v683;
    struct s_14171fe20_84 *v684;
    struct s_14171fe20_85 *v685;
    struct s_14171fe20_86 *v691;
    struct s_14171fe20_87 *v694;
    int16_t v695;
    struct s_14171fe20_88 *v697;
    uint8_t local_100[120];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_14171fe20_33 *)sub_144f515e0(a2);
    v4 = v3->f0x30_8;
    v5 = v4;
    if (v4 != 3 && (((uint32_t)1 << (v4 & 0x1f)) & 0x1c) != 0 && (v3->f0xee_8 & 8) != 0) {
        *(uint8_t *)v2 = 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    *(ptr_u *)&local_100[16] = v3;
    *(uint64_u *)&local_100[112] = a4;
    *(ptr_u *)&local_100[72] = a1;
    if (v4 == 2) {
        v6 = *(ptr_u *)&local_100[16];
        v7 = v6->f0xfa_8;
        v8 = v6->f0x9c_32;
        if ((uint8_t)(((a4 & 0xffffffffffffff00) | v7) - 7) <= 1) {
            v9 = (struct s_14171fe20_35 *)sub_145048680(v8);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v9->f0x10_8 & 2) != 0) {
                return rbp;
            }
        }
        if ((uint8_t)sub_14037f1d0(v8) != 0) {
            v10 = (struct s_14171fe20_36 *)sub_144e25990(v8);
            v11 = *(uint64_u *)&local_100[112];
            v12 = v10->f0x18_64;
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
                v14 = 0;
            } else {
                v14 = *(uint64_u *)v13;
            }
            v15 = *(ptr_u *)&local_100[16];
            if (v14 == v12) {
                v16 = *(ptr_u *)&local_100[72];
                *(uint8_t *)local_100 = 0;
                v17 = sub_140abb0b0(v16->f0x8_64 & 0xfffffffffffffff0, v15, v11, local_100);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v17 == 0) {
                    return rbp;
                }
                if (*(uint8_t *)local_100 != 1) {
                    *(uint8_t *)v1 = 1;
                    rbp = 0;
                    return rbp;
                }
                *(uint8_t *)v2 = 0;
                return rbp;
            }
            v18 = sub_144dd11b0(a2->f0x9c_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v18 != 0) {
                return rbp;
            }
        }
        v19 = sub_144eb3750(v8);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v19 != 0) {
            return rbp;
        }
        if (v7 == 4) {
            *(uint8_t *)v2 = 1;
            return rbp;
        }
        if ((v7 & 0xfe) == 10) {
            return rbp;
        }
        a1 = (struct s_14171fe20_0 *)(uint64_t)v8;
    }
    v20 = (struct s_14171fe20_40 *)sub_144f515e0(*(uint64_u *)(*(uint64_u *)&local_100[72] + 8) & 0xfffffffffffffff0);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == 3 && v20->f0x30_8 == 3) {
        *(ptr_u *)&local_100[80] = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v21 = *(ptr_u *)&local_100[16];
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23 = v22->f0x138b_8;
        v24 = (rbx & 0xffffffffffffff00) | v23;
        v25 = (struct s_14171fe20_44 *)sub_144e63d10(v21->f0x9c_32);
        v26 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_100[64] = v25;
        *(ptr_u *)&local_100[88] = a3;
        if (v25 != NULL && v23 != 0) {
            v27 = v25->f0x214_16;
            v28 = (uint64_t)v27 & 0xff;
            if (v28 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v28 >> 6) << 3) + 5016) >> ((uint64_t)v27 & 0x3f)) & 1) goto L_b60;
            }
            v29 = ((uint32_t)v27 & 0xffffff00) + v28 + 256;
            v30 = v27;
            v31 = v27;
            for (;;) {
                v32 = atomic_cas16((uint64_t)&v25->f0x214_16, (uint16_t)v30, v29);
                v33 = (uint16_t)v30 == v32;
                v30 = v33 ? v30 : (v30 & 0xffffffffffff0000) | v32;
                if (v33) break;
                v29 = (uint32_t)v30 + 256;
                v31 = v30;
            }
            if ((uint16_t)v31 > 255) {
                if ((uint8_t)v31 != 255) {
                    v34 = v31;
                } else {
                    do {
                        v35 = v25->f0x214_16;
                    } while ((uint8_t)v35 == 255);
                    v34 = v35;
                }
            } else {
                for (;;) {
                continue_1417200cc:
                    v36 = *(uint64_u *)&g_14a9b3da8;
                    v34 = v36 >> 32;
                    if ((uint16_t)(v36 >> 32) == 64) continue;
                    v37 = v36 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v37 << 1)) << 48;
                    v38 = atomic_cas64((uint64_t)&g_14a9b3da8, v36, (uint32_t)(v36 + 1) | ((v37 << 32) | r11));
                    v39 = v36 == v38;
                    if (!v39) {
                        v40 = v39 ? v36 : v38;
                        for (;;) {
                            v34 = v40 >> 32;
                            if ((uint16_t)(v40 >> 32) == 64) goto continue_1417200cc;
                            v41 = v40 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v41 << 1)) << 48;
                            v42 = atomic_cas64((uint64_t)&g_14a9b3da8, v40, (uint32_t)(v40 + 1) | ((v41 << 32) | r11));
                            v43 = v40 == v42;
                            if (v40 != v42) {
                                v40 = v43 ? v40 : v42;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v34 <= 63) break;
                }
                v44 = v34;
                v45 = v31 | 0x100;
                v46 = atomic_cas16((uint64_t)&v25->f0x214_16, (uint16_t)v45, (uint16_t)(v44 | 0x100));
                v47 = (uint16_t)v45 == v46;
                if (!v47) {
                    v48 = v47 ? (uint64_t)v45 : ((uint64_t)v45 & 0xffffffffffff0000) | v46;
                    for (;;) {
                        v49 = atomic_cas16((uint64_t)&v25->f0x214_16, (uint16_t)v48, (uint16_t)(((uint32_t)v48 & 0xffffff00) | v44));
                        v50 = (uint16_t)v48 == v49;
                        if ((uint16_t)v48 != v49) {
                            v48 = v50 ? v48 : (v48 & 0xffffffffffff0000) | v49;
                        } else {
                            break;
                        }
                    }
                }
            }
            v51 = (uint64_t)v34 * 24;
            rbp = v51 + (uint64_t)g_14a9b3708;
            v52 = (void *)g_14a9b3710 + v51;
            v53 = *(uint32_u *)rbp;
            for (;;) {
            continue_b43:
                if ((v53 & 0x1ff0000) == 0) {
                    v54 = atomic_cas32(rbp, v53, v53 + 1);
                    v55 = v53 == v54;
                    if (v53 == v54) break;
                    v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                } else {
                    v56 = v53;
                    v57 = atomic_cas32(rbp, v53, v53 + 256);
                    v58 = v53 == v57;
                    if (v53 != v57) {
                        v53 = v58 ? v56 : (uint64_t)v57;
                        continue;
                    }
                    v59 = ((uint32_t)*(uint64_u *)v52 >> 7) & 0xffffff;
                    v60 = *(uint64_u *)v52;
                    v61 = v59;
                    while (v61 != 0) {
                        if (v60 < 4294967296) {
                            pause();
                            v60 = *(uint64_u *)v52;
                        } else {
                            v62 = atomic_cas64((uint64_t)v52, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                            v63 = v60 == v62;
                            v64 = v63 ? v60 : v62;
                            if (v60 == v64) {
                                v53 = v56;
                                goto continue_b43;
                            }
                            v60 = v64;
                        }
                        v61 = v61 - 1;
                    }
                    v65 = *(uint64_u *)v52;
                    do {
                        *(uint64_u *)local_100 = v65;
                        for (; v65 <= 4294967295; v65 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v52, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v53 = v56;
                                goto continue_b43;
                            }
                        }
                        v66 = atomic_cas64((uint64_t)v52, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                        v67 = v65 == v66;
                        v65 = v67 ? v65 : v66;
                    } while (*(uint64_u *)local_100 != (uint64_t)v65);
                    v53 = v56;
                }
            }
            v21 = *(ptr_u *)&local_100[16];
            v25 = *(ptr_u *)&local_100[64];
            v24 = (uint32_t)v34 >> 6;
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 3) + 5016;
            *(uint64_u *)v68 = *(uint64_u *)v68 | ((uint64_t)1 << (v34 & 0x3f));
            v26 = 0;
        }
    L_b60:
        *(uint32_u *)&local_100[108] = v26;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v69 = v22->f0x138b_8;
        v70 = (v24 & 0xffffffffffffff00) | v69;
        a1 = (struct s_14171fe20_0 *)sub_1450f21c0(v21->f0x9c_32);
        v71 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_100[24] = a1;
        *(ptr_u *)&local_100[56] = (void *)v22 + 5003;
        if (a1 == NULL || v69 == 0) {
            v72 = (void *)v22 + 5003;
        } else {
            v73 = a1->f0x58e_16;
            v74 = (uint64_t)v73 & 0xff;
            if (v74 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v74 >> 6) << 3) + 5016) >> ((uint64_t)v73 & 0x3f)) & 1) {
                    v72 = (void *)v22 + 5003;
                    goto L_b99;
                }
            }
            v75 = ((uint32_t)v73 & 0xffffff00) + v74 + 256;
            v76 = v73;
            v77 = v73;
            for (;;) {
                v78 = atomic_cas16((uint64_t)&a1->f0x58e_16, (uint16_t)v76, v75);
                v79 = (uint16_t)v76 == v78;
                v76 = v79 ? v76 : (v76 & 0xffffffffffff0000) | v78;
                if (v79) break;
                v75 = (uint32_t)v76 + 256;
                v77 = v76;
            }
            if ((uint16_t)v77 > 255) {
                if ((uint8_t)v77 != 255) {
                    v80 = v77;
                } else {
                    do {
                        v81 = a1->f0x58e_16;
                    } while ((uint8_t)v81 == 255);
                    v80 = v81;
                }
            } else {
                for (;;) {
                continue_141720368:
                    v82 = *(uint64_u *)&g_14a9b3da8;
                    v80 = v82 >> 32;
                    if ((uint16_t)(v82 >> 32) == 64) continue;
                    v83 = v82 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48;
                    v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v82, (uint32_t)(v82 + 1) | ((v83 << 32) | r11));
                    v85 = v82 == v84;
                    if (!v85) {
                        v86 = v85 ? v82 : v84;
                        for (;;) {
                            v80 = v86 >> 32;
                            if ((uint16_t)(v86 >> 32) == 64) goto continue_141720368;
                            v87 = v86 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v87 << 1)) << 48;
                            v88 = atomic_cas64((uint64_t)&g_14a9b3da8, v86, (uint32_t)(v86 + 1) | ((v87 << 32) | r11));
                            v89 = v86 == v88;
                            if (v86 != v88) {
                                v86 = v89 ? v86 : v88;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v80 <= 63) break;
                }
                v90 = v80;
                v91 = v77 | 0x100;
                v92 = atomic_cas16((uint64_t)&a1->f0x58e_16, (uint16_t)v91, (uint16_t)(v90 | 0x100));
                v93 = (uint16_t)v91 == v92;
                if (!v93) {
                    v94 = v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92;
                    for (;;) {
                        v95 = atomic_cas16((uint64_t)&a1->f0x58e_16, (uint16_t)v94, (uint16_t)(((uint32_t)v94 & 0xffffff00) | v90));
                        v96 = (uint16_t)v94 == v95;
                        if ((uint16_t)v94 != v95) {
                            v94 = v96 ? v94 : (v94 & 0xffffffffffff0000) | v95;
                        } else {
                            break;
                        }
                    }
                }
            }
            v97 = (uint64_t)v80 * 24;
            v70 = v97 + (uint64_t)g_14a9b3708;
            v98 = (void *)g_14a9b3710 + v97;
            v99 = *(uint32_u *)v70;
            for (;;) {
            continue_b82:
                if ((v99 & 0x1ff0000) == 0) {
                    v100 = atomic_cas32(v70, v99, v99 + 1);
                    v101 = v99 == v100;
                    if (v99 == v100) break;
                    v99 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                } else {
                    v102 = v99;
                    v103 = atomic_cas32(v70, v99, v99 + 256);
                    v104 = v99 == v103;
                    if (v99 != v103) {
                        v99 = v104 ? v102 : (uint64_t)v103;
                        continue;
                    }
                    v105 = ((uint32_t)*(uint64_u *)v98 >> 7) & 0xffffff;
                    v106 = *(uint64_u *)v98;
                    v107 = v105;
                    while (v107 != 0) {
                        if (v106 < 4294967296) {
                            pause();
                            v106 = *(uint64_u *)v98;
                        } else {
                            v108 = atomic_cas64((uint64_t)v98, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
                            v109 = v106 == v108;
                            v110 = v109 ? v106 : v108;
                            if (v106 == v110) {
                                v99 = v102;
                                goto continue_b82;
                            }
                            v106 = v110;
                        }
                        v107 = v107 - 1;
                    }
                    v111 = *(uint64_u *)v98;
                    do {
                        *(uint64_u *)local_100 = v111;
                        for (; v111 <= 4294967295; v111 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v98, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v99 = v102;
                                goto continue_b82;
                            }
                        }
                        v112 = atomic_cas64((uint64_t)v98, (uint64_t)v111, (uint64_t)(v111 + -4294967296));
                        v113 = v111 == v112;
                        v111 = v113 ? v111 : v112;
                    } while (*(uint64_u *)local_100 != (uint64_t)v111);
                    v99 = v102;
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            a1 = *(ptr_u *)&local_100[24];
            v72 = *(ptr_u *)&local_100[56];
            v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v80 >> 6) << 3) + 5016;
            *(uint64_u *)v114 = *(uint64_u *)v114 | ((uint64_t)1 << (v80 & 0x3f));
            v71 = 0;
            rbp = (uint64_t)local_100;
        }
    L_b99:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v115 = *(uint8_t *)v72;
        v116 = (v70 & 0xffffffffffffff00) | v115;
        v117 = (struct s_14171fe20_48 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)&local_100[80] + 156));
        v118 = v117 == NULL;
        if (v118 || v115 == 0) {
            v119 = 0;
        } else {
            v120 = v117->f0x58e_16;
            v121 = (uint64_t)v120 & 0xff;
            if (v121 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v121 >> 6) << 3) + 5016) >> ((uint64_t)v120 & 0x3f)) & 1) {
                    v119 = 0;
                    goto L_b139;
                }
            }
            v122 = ((uint32_t)v120 & 0xffffff00) + v121 + 256;
            v123 = v120;
            v124 = v120;
            for (;;) {
                v125 = atomic_cas16((uint64_t)&v117->f0x58e_8, (uint16_t)v123, v122);
                v126 = (uint16_t)v123 == v125;
                v123 = v126 ? v123 : (v123 & 0xffffffffffff0000) | v125;
                if (v126) break;
                v122 = (uint32_t)v123 + 256;
                v124 = v123;
            }
            *(uint32_u *)&local_100[12] = v71;
            if ((uint16_t)v124 > 255) {
                if ((uint8_t)v124 != 255) {
                    v127 = v124;
                } else {
                    do {
                        v128 = v117->f0x58e_16;
                    } while ((uint8_t)v128 == 255);
                    v127 = v128;
                }
            } else {
                for (;;) {
                continue_1417205f9:
                    v129 = *(uint64_u *)&g_14a9b3da8;
                    v127 = v129 >> 32;
                    if ((uint16_t)(v129 >> 32) == 64) continue;
                    v130 = v129 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v130 << 1)) << 48;
                    v131 = atomic_cas64((uint64_t)&g_14a9b3da8, v129, (uint32_t)(v129 + 1) | ((v130 << 32) | r11));
                    v132 = v129 == v131;
                    if (!v132) {
                        v133 = v132 ? v129 : v131;
                        for (;;) {
                            v127 = v133 >> 32;
                            if ((uint16_t)(v133 >> 32) == 64) goto continue_1417205f9;
                            v134 = v133 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v134 << 1)) << 48;
                            v135 = atomic_cas64((uint64_t)&g_14a9b3da8, v133, (uint32_t)(v133 + 1) | ((v134 << 32) | r11));
                            v136 = v133 == v135;
                            if (v133 != v135) {
                                v133 = v136 ? v133 : v135;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v127 <= 63) break;
                }
                v137 = v127;
                v138 = v124 | 0x100;
                v139 = atomic_cas16((uint64_t)&v117->f0x58e_8, (uint16_t)v138, (uint16_t)(v137 | 0x100));
                v140 = (uint16_t)v138 == v139;
                if (!v140) {
                    v141 = v140 ? (uint64_t)v138 : ((uint64_t)v138 & 0xffffffffffff0000) | v139;
                    for (;;) {
                        v142 = atomic_cas16((uint64_t)&v117->f0x58e_8, (uint16_t)v141, (uint16_t)(((uint32_t)v141 & 0xffffff00) | v137));
                        v143 = (uint16_t)v141 == v142;
                        if ((uint16_t)v141 != v142) {
                            v141 = v143 ? v141 : (v141 & 0xffffffffffff0000) | v142;
                        } else {
                            break;
                        }
                    }
                }
            }
            v144 = (uint64_t)v127 * 24;
            v145 = v144 + (uint64_t)g_14a9b3708;
            rbp = v144 + (uint64_t)g_14a9b3710;
            v146 = *(uint32_u *)v145;
            for (;;) {
            continue_b122:
                v116 = v146;
                if ((v146 & 0x1ff0000) == 0) {
                    v147 = atomic_cas32(v145, v146, v146 + 1);
                    v148 = v146 == v147;
                    if (v146 == v147) break;
                    v146 = v148 ? v116 : (uint64_t)v147;
                } else {
                    v149 = atomic_cas32(v145, v146, v146 + 256);
                    v150 = v146 == v149;
                    if (v146 != v149) {
                        v146 = v150 ? v116 : (uint64_t)v149;
                        continue;
                    }
                    v151 = ((uint32_t)*(uint64_u *)rbp >> 7) & 0xffffff;
                    v152 = *(uint64_u *)rbp;
                    v153 = v151;
                    while (v153 != 0) {
                        if (v152 < 4294967296) {
                            pause();
                            v152 = *(uint64_u *)rbp;
                        } else {
                            v154 = atomic_cas64(rbp, (uint64_t)v152, (uint64_t)(v152 + -4294967296));
                            v155 = v152 == v154;
                            v156 = v155 ? v152 : v154;
                            if (v152 == v156) {
                                v146 = v116;
                                goto continue_b122;
                            }
                            v152 = v156;
                        }
                        v153 = v153 - 1;
                    }
                    v157 = *(uint64_u *)rbp;
                    do {
                        *(uint64_u *)local_100 = v157;
                        for (; v157 <= 4294967295; v157 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(rbp, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v146 = v116;
                                goto continue_b122;
                            }
                        }
                        v158 = atomic_cas64(rbp, (uint64_t)v157, (uint64_t)(v157 + -4294967296));
                        v159 = v157 == v158;
                        v157 = v159 ? v157 : v158;
                    } while (*(uint64_u *)local_100 != (uint64_t)v157);
                    v146 = v116;
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            a1 = *(ptr_u *)&local_100[24];
            v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v127 >> 6) << 3) + 5016;
            *(uint64_u *)v160 = *(uint64_u *)v160 | ((uint64_t)1 << (v127 & 0x3f));
            v119 = 1;
            v71 = *(uint32_u *)&local_100[12];
        }
    L_b139:
        if (v25 == NULL) {
            *(uint32_u *)&local_100[40] = 0;
            rbp = 0;
        } else {
            if (a1 != NULL) {
                v161 = sub_144ead4e0(a1->f0x8_64, a1->f0x28_64);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                *(uint32_u *)&local_100[40] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v161 != 0) goto L_b267;
            }
            if (!v118) {
                v162 = sub_144ead4e0(v117->f0x8_64, v117->f0x28_64);
                *(uint32_u *)&local_100[40] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v162 != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    goto L_b267;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)&local_100[88] + 341) != 13) {
                v163 = *(ptr_u *)&local_100[80];
                *(uint32_u *)&local_100[36] = v119;
                *(uint32_u *)&local_100[12] = v71;
                v164 = v163->f0x9c_32;
                v165 = sub_144f03110(v164);
                v166 = *(ptr_u *)&local_100[16];
                *(uint64_u *)&local_100[40] = v165;
                v167 = v166->f0x9c_32;
                *(uint64_u *)&local_100[96] = sub_144f03110(v167);
                v168 = (struct s_14171fe20_52 *)sub_144fab120(v167);
                v169 = (struct s_14171fe20_53 *)sub_144fa1860(v167);
                v170 = sub_144ef6280(v167);
                if (v168 != NULL) {
                    if ((uint8_t)sub_1439885e0(v168->f0x8_64) != 0) {
                        v171 = a5;
                        a1 = *(ptr_u *)&local_100[24];
                        v71 = *(uint32_u *)&local_100[12];
                        *(uint8_t *)v171 = 1;
                        v172 = 1;
                        rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                        goto L_b186;
                    }
                }
                v173 = sub_144e238f0(v164);
                v71 = *(uint32_u *)&local_100[12];
                if ((uint8_t)v173 != 0) {
                    v171 = sub_144e238f0(v167);
                    if ((uint8_t)v171 != 0) {
                        v174 = *(uint64_u *)&local_100[72];
                        a1 = *(ptr_u *)&local_100[24];
                        v119 = *(uint32_u *)&local_100[36];
                        v175 = *(uint128_t *)(v174 + 1568);
                        v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                        v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                        if (!(4.0f > v178)) {
                            v179 = 1;
                            v116 = v164;
                            rbp = 0;
                            *(uint32_u *)&local_100[40] = (v174 & 0xffffffffffffff00) | (uint8_t)(v179 == 0);
                            goto L_b267;
                        }
                        v180 = *(uint128_t *)((void *)v25 + 1568);
                        v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        v183 = 1;
                        v116 = v164;
                        rbp = ((uint64_t)v169 & 0xffffffffffffff00) | (uint8_t)(v178 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))));
                        *(uint32_u *)&local_100[40] = (v174 & 0xffffffffffffff00) | (uint8_t)(v183 == 0);
                        goto L_b267;
                    }
                    if (v170 != 0) {
                        if ((*(uint8_t *)(v170 + 102) & 0x20) != 0 || (*(uint8_t *)(v170 + 242) & 0x20) != 0) {
                            v172 = 1;
                            rbp = 0;
                            a1 = *(ptr_u *)&local_100[24];
                            goto L_b186;
                        }
                    }
                }
                if (v169 != NULL && (v169->f0xe58_64 & 0x400000000000) != 0) {
                    v184 = a5;
                    *(uint8_t *)v184 = 1;
                    v185 = 1;
                    rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                    a1 = *(ptr_u *)&local_100[24];
                    v119 = *(uint32_u *)&local_100[36];
                    v116 = v164;
                    *(uint32_u *)&local_100[40] = (v184 & 0xffffffffffffff00) | (uint8_t)(v185 == 0);
                    goto L_b267;
                }
                v186 = sub_144dd11b0(v164);
                v187 = *(ptr_u *)&local_100[72];
                v119 = *(uint32_u *)&local_100[36];
                if ((uint8_t)v186 == 0) {
                    if ((uint8_t)sub_144dd11b0(v167) == 0) {
                        v188 = (struct s_14171fe20_55 *)sub_1450bd950(v167);
                        if (v188 != NULL && (v188->f0x2154_8 & 8) != 0) {
                            if ((v187->f0x235_8 & 0x20) != 0) {
                                if ((uint8_t)sub_143c9dce0(v25) == 0) {
                                    r11 = __clobbered_r11;
                                    goto L_b163;
                                }
                                r11 = __clobbered_r11;
                            }
                            v189 = a5;
                            a1 = *(ptr_u *)&local_100[24];
                            v71 = *(uint32_u *)&local_100[12];
                            *(uint8_t *)v189 = 1;
                            v190 = 1;
                            v116 = v164;
                            rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)&local_100[40] = (v189 & 0xffffffffffffff00) | (uint8_t)(v190 == 0);
                            goto L_b267;
                        }
                    }
                }
            L_b163:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    r11 = __clobbered_r11;
                }
                v191 = *(uint8_t *)*(uint64_u *)&local_100[56];
                v116 = sub_144da10f0(*(uint32_u *)(*(uint64_u *)&local_100[16] + 156));
                *(uint64_u *)&local_100[56] = v116;
                v192 = (v116 != 0) & v191;
                *(uint32_u *)&local_100[52] = (__clobbered_rcx & 0xffffffffffffff00) | v192;
                if (v192 == 1) {
                    v193 = v116 + 3508;
                    v194 = *(uint16_u *)v193;
                    v195 = (uint64_t)v194 & 0xff;
                    if (v195 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v195 >> 6) << 3) + 5016) >> ((uint64_t)v194 & 0x3f)) & 1) {
                            a1 = *(ptr_u *)&local_100[24];
                            *(uint32_u *)&local_100[52] = 0;
                            goto L_b208;
                        }
                    }
                    v196 = ((uint32_t)v194 & 0xffffff00) + v195 + 256;
                    v197 = v194;
                    v198 = v194;
                    for (;;) {
                        v199 = atomic_cas16(v193, (uint16_t)v197, v196);
                        v200 = (uint16_t)v197 == v199;
                        v197 = v200 ? v197 : (v197 & 0xffffffffffff0000) | v199;
                        if (v200) break;
                        v196 = (uint32_t)v197 + 256;
                        v198 = v197;
                    }
                    if ((uint16_t)v198 > 255) {
                        if ((uint8_t)v198 != 255) {
                            v201 = v198;
                        } else {
                            do {
                                v202 = *(uint16_u *)v193;
                            } while ((uint8_t)v202 == 255);
                            v201 = v202;
                        }
                    } else {
                        for (;;) {
                        continue_141720abb:
                            v203 = *(uint64_u *)&g_14a9b3da8;
                            v201 = v203 >> 32;
                            if ((uint16_t)(v203 >> 32) == 64) continue;
                            v204 = v203 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v204 << 1)) << 48;
                            v205 = atomic_cas64((uint64_t)&g_14a9b3da8, v203, (uint32_t)(v203 + 1) | ((v204 << 32) | r11));
                            v206 = v203 == v205;
                            if (!v206) {
                                v207 = v206 ? v203 : v205;
                                for (;;) {
                                    v201 = v207 >> 32;
                                    if ((uint16_t)(v207 >> 32) == 64) goto continue_141720abb;
                                    v208 = v207 >> 48;
                                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v208 << 1)) << 48;
                                    v209 = atomic_cas64((uint64_t)&g_14a9b3da8, v207, (uint32_t)(v207 + 1) | ((v208 << 32) | r11));
                                    v210 = v207 == v209;
                                    if (v207 != v209) {
                                        v207 = v210 ? v207 : v209;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v201 <= 63) break;
                        }
                        v211 = v201;
                        v212 = v198 | 0x100;
                        v213 = atomic_cas16(v193, (uint16_t)v212, (uint16_t)(v211 | 0x100));
                        v214 = (uint16_t)v212 == v213;
                        if (!v214) {
                            v215 = v214 ? (uint64_t)v212 : ((uint64_t)v212 & 0xffffffffffff0000) | v213;
                            for (;;) {
                                v216 = atomic_cas16(v193, (uint16_t)v215, (uint16_t)(((uint32_t)v215 & 0xffffff00) | v211));
                                v217 = (uint16_t)v215 == v216;
                                if ((uint16_t)v215 != v216) {
                                    v215 = v217 ? v215 : (v215 & 0xffffffffffff0000) | v216;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v218 = (uint64_t)v201 * 24;
                    v219 = v218 + (uint64_t)g_14a9b3708;
                    v169 = (void *)g_14a9b3710 + v218;
                    v220 = *(uint32_u *)v219;
                    for (;;) {
                    continue_b190:
                        if ((v220 & 0x1ff0000) == 0) {
                            v221 = atomic_cas32(v219, v220, v220 + 1);
                            v222 = v220 == v221;
                            if (v220 == v221) break;
                            v220 = v222 ? (uint64_t)v220 : (uint64_t)v221;
                        } else {
                            v223 = v220;
                            v224 = atomic_cas32(v219, v220, v220 + 256);
                            v225 = v220 == v224;
                            if (v220 != v224) {
                                v220 = v225 ? v223 : (uint64_t)v224;
                                continue;
                            }
                            v226 = ((uint32_t)*(uint64_u *)v169 >> 7) & 0xffffff;
                            v227 = *(uint64_u *)v169;
                            v228 = v226;
                            while (v228 != 0) {
                                if (v227 < 4294967296) {
                                    pause();
                                    v227 = *(uint64_u *)v169;
                                } else {
                                    v229 = atomic_cas64((uint64_t)v169, (uint64_t)v227, (uint64_t)(v227 + -4294967296));
                                    v230 = v227 == v229;
                                    v231 = v230 ? v227 : v229;
                                    if (v227 == v231) {
                                        v220 = v223;
                                        goto continue_b190;
                                    }
                                    v227 = v231;
                                }
                                v228 = v228 - 1;
                            }
                            v232 = *(uint64_u *)v169;
                            do {
                                *(uint64_u *)local_100 = v232;
                                for (; v232 <= 4294967295; v232 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                                    if ((uint8_t)sub_140006180(v169, 1, local_100) != 0) {
                                        r11 = __clobbered_r11;
                                        v220 = v223;
                                        goto continue_b190;
                                    }
                                }
                                v233 = atomic_cas64((uint64_t)v169, (uint64_t)v232, (uint64_t)(v232 + -4294967296));
                                v234 = v232 == v233;
                                v232 = v234 ? v232 : v233;
                            } while (*(uint64_u *)local_100 != (uint64_t)v232);
                            v220 = v223;
                        }
                    }
                    v25 = *(ptr_u *)&local_100[64];
                    v119 = *(uint32_u *)&local_100[36];
                    v187 = (struct s_14171fe20_54 *)(uint64_t)((uint32_t)v201 >> 6);
                    v235 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v187 << 3) + 5016;
                    *(uint64_u *)v235 = *(uint64_u *)v235 | ((uint64_t)1 << (v201 & 0x3f));
                    v116 = *(uint64_u *)&local_100[56];
                }
                a1 = *(ptr_u *)&local_100[24];
                if (v116 == 0) {
                    v236 = *(uint64_u *)&local_100[40];
                    v237 = *(ptr_u *)&local_100[80];
                    *(uint32_u *)&local_100[52] = 0;
                    v238 = v236 != 0;
                    goto L_b219;
                }
            L_b208:
                v237 = *(ptr_u *)&local_100[80];
                if ((*(uint64_u *)(v116 + 400) & 0x400000000000) == 0) {
                    v238 = *(uint64_u *)&local_100[40] != 0;
                } else {
                    v239 = *(uint32_u *)(v116 + 392);
                    if (v239 < 1) {
                        v238 = *(uint64_u *)&local_100[40] != 0;
                    } else {
                        v240 = 0;
                        while ((uint32_t)*(uint16_u *)(v116 + (v240 << 2) + 290) << 16 != 0x16e0000) {
                            v240 = v240 + 1;
                            if ((uint64_t)v239 == v240) {
                                v238 = *(uint64_u *)&local_100[40] != 0;
                                goto L_b214;
                            }
                        }
                        if (*(uint64_u *)&local_100[40] != 0) goto L_b257;
                        v238 = 0;
                    }
                }
            L_b214:
                v241 = (struct s_1454c5750_0 *)sub_144f3ea40(*(uint64_u *)(v116 + 1616), 114);
                if (v241 != NULL) {
                    v242 = (struct s_14171fe20_59 *)sub_1454c5750(v241);
                    if (v242 == NULL) goto L_b219;
                    if (((uint32_t)v242->f0x38_16 & 0x139c) == 0) goto L_b219;
                    r11 = __clobbered_r11;
                L_b257:
                    v243 = *(uint8_t *)&local_100[52];
                    v244 = a5;
                    v71 = *(uint32_u *)&local_100[12];
                    rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)v244 = 1;
                    if (v243 != 0) {
                        v245 = 1;
                        goto L_b258;
                    }
                    v246 = 1;
                    *(uint32_u *)&local_100[40] = (v244 & 0xffffffffffffff00) | (uint8_t)(v246 == 0);
                    goto L_b267;
                }
            L_b219:
                if (*(uint64_u *)&local_100[96] != 0) {
                    if (v238 != 0) {
                        v247 = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                        goto L_b224;
                    }
                }
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v237->f0x20_64 + 612)) == 0) {
                    v247 = 0;
                } else {
                    v247 = (uint32_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_100[16] + 32) + 612));
                }
            L_b224:
                v248 = v25->f0x22c_32;
                v249 = *(uint32_u *)(*(uint64_u *)&local_100[16] + 156);
                if (((uint8_t)v248 & 0x20) != 0) {
                    if ((uint8_t)sub_144e725b0(v249) == 0) {
                        v250 = 1;
                    } else {
                        v250 = (uint8_t)sub_144e238f0(v237->f0x9c_32);
                    }
                } else {
                    v250 = 0;
                }
                v251 = (struct s_14171fe20_64 *)sub_144eda820(v249);
                if (v251 == NULL) {
                    v252 = 0;
                } else {
                    v252 = sub_145478b60(v251->f0x10_32, v251->f0x14_32, 0, 0, 0);
                }
                v253 = v237->f0x9c_32;
                v254 = (uint8_t)v247 & ~(v250 | (uint8_t)v252) & !((*(uint32_u *)(*(uint64_u *)&local_100[72] + 564) >> 13) & 1);
                v255 = (v247 & 0xffffffffffffff00) | v254;
                v256 = (struct s_14171fe20_66 *)sub_144da6540(v253);
                if (v256 != NULL) {
                    v255 = (v247 & 0xffffffffffffff00) | (v254 & (v256->f0x1290_8 < 2));
                }
                if ((uint8_t)sub_140ea2410(v253) != 0) {
                    v257 = 0;
                } else if ((uint8_t)sub_140643a20(*(uint64_u *)&local_100[80], 0) != 0) {
                    v257 = 0;
                } else {
                    v258 = sub_140aa9ea0(v253, 100);
                    v257 = (uint8_t)v258 ^ 1;
                }
                v259 = (uint8_t)v255 & v257;
                v260 = sub_144f474e0(v253, 0);
                if ((uint8_t)v260 != 0) {
                    v261 = (v260 & 0xffffffffffffff00) | 1;
                } else {
                    v261 = sub_144f474e0(v249, 0);
                }
                v262 = *(ptr_u *)&local_100[72];
                v71 = *(uint32_u *)&local_100[12];
                if ((v259 & ((uint8_t)v261 ^ 1)) == 1) {
                    if ((v248 & 0x10) == 0 && (v262->f0x22c_32 & 0x10) == 0) {
                        v116 = *(uint64_u *)&local_100[56];
                        if (((v25->f0x238_32 | v262->f0x238_32) >> 27) & 1) {
                            v263 = *(uint128_t *)((void *)v25 + 1568);
                            v264 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                            v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                            sub_144e40a00(v25, &local_78);
                            v266 = local_78;
                            v267 = *(uint128_t *)&v262->f0x620_64;
                            v268 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                            v269 = v_shuffle32x4(v_fmul32x4(v267, v267), 0, 0, 1, 2, 7);
                            v270 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                            v271 = v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7));
                            ((void (*)(FD_ANYARGS))sub_144e40a00)(v262, &local_88,   &v272);
                            v273 = local_88;
                            v274 = v_shuffle32x4(v_fmul32x4(v273, v273), 0, 0, 1, 2, 7);
                            v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
                            v276 = v_fadd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)))), v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7)));
                            v71 = *(uint32_u *)&local_100[12];
                        } else {
                            v277 = *(uint128_t *)(*(uint64_u *)&local_100[88] + 128);
                            v272 = v262->f0x860_64;
                            v278 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v277, v277, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v279 = *(uint128_t *)(v272 + 128);
                            v280 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v279, v279, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v281 = v262->f0x620_64;
                            v282 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v278, v278, 1, 3), v277), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v280, v280, 1, 3), v_fneg32x4(v279)));
                            v283 = v_fmul32x4(v282, *(uint128_u *)((void *)v25 + 1568) ^ u128(0x8000000080000000, 0x8000000080000000));
                            v284 = (uint64_t)v282;
                            v285 = v_fmul32x4(v_shuffle64x2(v284, v284, 0, 0), v_shuffle64x2(v281, v281, 0, 0));
                            v286 = (uint32_t)v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                            v276 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v285, v285, 0, 2, 4, 6), v_shuffle32x4(v285, v285, 1, 3, 5, 7)), v_shuffle32x4(v286, v286, 0, 0, 0, 0));
                        }
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v276) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v272 = a5;
                            a1 = *(ptr_u *)&local_100[24];
                            *(uint8_t *)v272 = 1;
                            v245 = 1;
                            rbp = (v255 & 0xffffffffffffff00) | 1;
                            goto L_b254;
                        }
                        a1 = *(ptr_u *)&local_100[24];
                        v245 = 1;
                        rbp = 0;
                        goto L_b254;
                    }
                }
                v287 = sub_14185d250(*(uint64_u *)&local_100[80]);
                v272 = sub_14185d250(*(uint64_u *)&local_100[16]);
                if ((uint8_t)v287 == 0) {
                    a1 = *(ptr_u *)&local_100[24];
                    v116 = *(uint64_u *)&local_100[56];
                    if ((uint8_t)v272 == 0) {
                        v245 = 0;
                        rbp = (v255 & 0xffffffffffffff00) | 1;
                    } else {
                        v245 = 1;
                        rbp = (v255 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    a1 = *(ptr_u *)&local_100[24];
                    v116 = *(uint64_u *)&local_100[56];
                    if ((uint8_t)v272 != 0) {
                        v245 = 0;
                        rbp = (v255 & 0xffffffffffffff00) | 1;
                    } else {
                        v245 = 1;
                        rbp = 0;
                    }
                }
            L_b254:
                v288 = v116 == 0;
                v289 = (v272 & 0xffffffffffffff00) | v288;
                if ((((uint8_t)*(uint32_u *)&local_100[52] ^ 1) | v288) != 0) {
                    r11 = __clobbered_r11;
                    *(uint32_u *)&local_100[40] = (v289 & 0xffffffffffffff00) | (uint8_t)(v245 == 0);
                    goto L_b267;
                }
            L_b258:
                *(uint32_u *)&local_100[40] = v245;
                v290 = v116 + 3508;
                v291 = *(uint16_u *)v290;
                v292 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v291 >> 6) << 3) + 5016;
                *(uint64_u *)v292 = *(uint64_u *)v292 & rol64(0xfffffffffffffffe, v291 & 0x3f);
                v293 = (uint8_t)*(uint16_u *)v290;
                v294 = v293 * 24;
                v295 = v294 + (uint64_t)g_14a9b3708;
                v296 = atomic_add32(v295, 0xffffffff);
                v297 = v296 - 1;
                if ((uint8_t)v297 == 0) {
                    if ((v297 & 0xff0000) == 0) {
                        if ((v297 & 0xff00) != 0) {
                            v298 = *(uint32_u *)v295;
                            for (;;) {
                                v299 = atomic_cas32(v295, v298, v298 & 0xffff00ff);
                                v300 = v298 == v299;
                                v301 = v300 ? (uint64_t)v298 : (uint64_t)v299;
                                if (v298 != v299) {
                                    v298 = v301;
                                } else {
                                    break;
                                }
                            }
                            v302 = (v301 >> 8) & 0xff;
                            if (v302 != 0) {
                                v303 = (void *)g_14a9b3710 + v294;
                                v304 = *(uint64_u *)v303;
                                v305 = (uint64_t)v302 << 32;
                                *(uint64_u *)local_100 = v304;
                                for (;;) {
                                    if (v304 < 0) {
                                        if ((uint8_t)sub_1400062d0(v303, v302, local_100) != 0) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        v304 = *(uint64_u *)local_100;
                                    } else {
                                        v306 = atomic_cas64((uint64_t)v303, (uint64_t)v304, v304 + v305);
                                        v307 = v304 == v306;
                                        v304 = v307 ? v304 : v306;
                                        if (*(uint64_u *)local_100 == (uint64_t)v304) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        *(uint64_u *)local_100 = v304;
                                    }
                                }
                            }
                        }
                    } else {
                        v116 = v294 + (uint64_t)g_14a9b3718;
                        v308 = v297;
                        for (;;) {
                            if (((uint32_t)v308 & 0xff0000) == 0) break;
                            v309 = atomic_cas32(v295, (uint32_t)v308, (uint32_t)(v308 - 0x10000));
                            v310 = (uint32_t)v308 == v309;
                            v311 = v310 ? (uint64_t)(uint32_t)v308 : (uint64_t)v309;
                            v312 = (uint32_t)v308 != v309;
                            if (v312) {
                                v308 = v311;
                            } else {
                                v313 = *(uint64_u *)v116;
                                for (;;) {
                                    *(uint64_u *)local_100 = v313;
                                    for (;;) {
                                        if (v313 > -1) {
                                            v314 = atomic_cas64(v116, (uint64_t)v313, (uint64_t)(v313 + 4294967296));
                                            v315 = v313 == v314;
                                            v313 = v315 ? v313 : v314;
                                            if (*(uint64_u *)local_100 == (uint64_t)v313) goto break_b574;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b574;
                                        v313 = *(uint64_u *)local_100;
                                    }
                                }
                            }
                        break_b574:
                            if (!v312) break;
                        }
                    }
                }
                r11 = *(uint64_u *)&local_100[56];
                v316 = *(uint8_t *)(r11 + 3509);
                v317 = r11 + 3508;
                v318 = *(uint8_t *)v317;
                v319 = (uint64_t)v316 - 1;
                v320 = ((uint32_t)v316 << 8) | v318;
                v321 = atomic_cas16(v317, (uint16_t)v320, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v319 == 0) | v318) | ((uint32_t)(uint8_t)v319 << 8)));
                v322 = (uint16_t)v320 == v321;
                v323 = v322 ? (uint64_t)v320 : ((uint64_t)v320 & 0xffffffffffff0000) | v321;
                if (v322) {
                    v324 = v319;
                } else {
                    for (;;) {
                        v325 = (uint8_t)(v323 >> 8) - 1;
                        v326 = atomic_cas16(v317, (uint16_t)v323, (uint16_t)(((uint8_t)(v323 >> 8) == 1 ? 255 : (uint32_t)v323 & 0xff) | ((uint32_t)v325 << 8)));
                        v327 = (uint16_t)v323 == v326;
                        v328 = (void *)(v327 ? v323 : (v323 & 0xffffffffffff0000) | v326);
                        if ((uint16_t)v323 != v326) {
                            v323 = (uint64_t)v328;
                        } else {
                            v324 = v325;
                            v323 = (uint64_t)v328;
                            break;
                        }
                    }
                }
                v25 = *(ptr_u *)&local_100[64];
                a1 = *(ptr_u *)&local_100[24];
                v71 = *(uint32_u *)&local_100[12];
                v119 = *(uint32_u *)&local_100[36];
                if (v324 == 0) {
                    v329 = v293 << 32;
                    v330 = *(uint16_u *)&g_14a9b3dac;
                    v331 = *(uint16_u *)&g_14a9b3dae;
                    v323 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v332 = v330;
                        *(uint16_u *)(g_14a9b3d20 + (v293 << 1)) = v330;
                        v333 = (uint32_t)v323;
                        v334 = (v332 << 32) | ((uint64_t)v331 << 48) | v333;
                        v335 = atomic_cas64((uint64_t)&g_14a9b3da8, v334, (v332 << 48) | v329 | v333);
                        v336 = v334 == v335;
                        v323 = v336 ? v334 : v335;
                        v330 = v323 >> 32;
                        v331 = v323 >> 48;
                    } while (v334 != v335);
                }
                v337 = *(uint32_u *)&local_100[40];
                *(uint32_u *)&local_100[40] = (v323 & 0xffffffffffffff00) | (uint8_t)(v337 == 0);
                goto L_b267;
            L_b186:
                v119 = *(uint32_u *)&local_100[36];
                v116 = v164;
                *(uint32_u *)&local_100[40] = (v171 & 0xffffffffffffff00) | (uint8_t)(v172 == 0);
            } else {
                *(uint32_u *)&local_100[40] = 0;
                rbp = 0;
            }
        }
    L_b267:
        if (!v118) {
            if ((uint8_t)v119 != 0) {
                *(uint32_u *)&local_100[12] = v71;
                v338 = v117->f0x58e_16;
                v339 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v338 >> 6) << 3) + 5016;
                *(uint64_u *)v339 = *(uint64_u *)v339 & rol64(0xfffffffffffffffe, v338 & 0x3f);
                v340 = (uint8_t)v117->f0x58e_16;
                v341 = v340 * 24;
                v342 = v341 + (uint64_t)g_14a9b3708;
                v343 = atomic_add32(v342, 0xffffffff);
                v344 = v343 - 1;
                if ((uint8_t)v344 == 0) {
                    if ((v344 & 0xff0000) == 0) {
                        if ((v344 & 0xff00) != 0) {
                            v345 = *(uint32_u *)v342;
                            for (;;) {
                                v346 = atomic_cas32(v342, v345, v345 & 0xffff00ff);
                                v347 = v345 == v346;
                                v348 = v347 ? (uint64_t)v345 : (uint64_t)v346;
                                if (v345 != v346) {
                                    v345 = v348;
                                } else {
                                    break;
                                }
                            }
                            v349 = (v348 >> 8) & 0xff;
                            if (v349 != 0) {
                                v350 = (void *)g_14a9b3710 + v341;
                                v351 = *(uint64_u *)v350;
                                v352 = (uint64_t)v349 << 32;
                                *(uint64_u *)local_100 = v351;
                                for (;;) {
                                    if (v351 < 0) {
                                        if ((uint8_t)sub_1400062d0(v350, v349, local_100) != 0) {
                                            v116 = (uint64_t)local_100;
                                            r11 = __clobbered_r11;
                                            break;
                                        }
                                        v351 = *(uint64_u *)local_100;
                                        r11 = __clobbered_r11;
                                    } else {
                                        v353 = atomic_cas64((uint64_t)v350, (uint64_t)v351, v351 + v352);
                                        v354 = v351 == v353;
                                        v351 = v354 ? v351 : v353;
                                        if (*(uint64_u *)local_100 == (uint64_t)v351) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        *(uint64_u *)local_100 = v351;
                                    }
                                }
                            }
                        }
                    } else {
                        v116 = v341 + (uint64_t)g_14a9b3718;
                        v355 = v344;
                        for (;;) {
                            if (((uint32_t)v355 & 0xff0000) == 0) break;
                            v356 = atomic_cas32(v342, (uint32_t)v355, (uint32_t)(v355 - 0x10000));
                            v357 = (uint32_t)v355 == v356;
                            v358 = v357 ? (uint64_t)(uint32_t)v355 : (uint64_t)v356;
                            v359 = (uint32_t)v355 != v356;
                            if (v359) {
                                v355 = v358;
                            } else {
                                v360 = *(uint64_u *)v116;
                                for (;;) {
                                    *(uint64_u *)local_100 = v360;
                                    for (;;) {
                                        if (v360 > -1) {
                                            v361 = atomic_cas64(v116, (uint64_t)v360, (uint64_t)(v360 + 4294967296));
                                            v362 = v360 == v361;
                                            v360 = v362 ? v360 : v361;
                                            if (*(uint64_u *)local_100 == (uint64_t)v360) goto break_b358;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) {
                                            r11 = __clobbered_r11;
                                            goto break_b358;
                                        }
                                        v360 = *(uint64_u *)local_100;
                                        r11 = __clobbered_r11;
                                    }
                                }
                            }
                        break_b358:
                            if (!v359) break;
                        }
                    }
                }
                v363 = v117->f0x58f_8;
                v364 = v117->f0x58e_8;
                v365 = (uint64_t)v363 - 1;
                v366 = ((uint32_t)v363 << 8) | v364;
                v367 = atomic_cas16((uint64_t)&v117->f0x58e_8, (uint16_t)v366, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v365 == 0) | v364) | ((uint32_t)(uint8_t)v365 << 8)));
                v368 = (uint16_t)v366 == v367;
                v369 = v368 ? (uint64_t)v366 : ((uint64_t)v366 & 0xffffffffffff0000) | v367;
                if (v368) {
                    v370 = v365;
                } else {
                    for (;;) {
                        v371 = (uint8_t)(v369 >> 8) - 1;
                        v372 = atomic_cas16((uint64_t)&v117->f0x58e_8, (uint16_t)v369, (uint16_t)(((uint8_t)(v369 >> 8) == 1 ? 255 : (uint32_t)v369 & 0xff) | ((uint32_t)v371 << 8)));
                        v373 = (uint16_t)v369 == v372;
                        if ((uint16_t)v369 != v372) {
                            v369 = v373 ? v369 : (v369 & 0xffffffffffff0000) | v372;
                        } else {
                            v370 = v371;
                            break;
                        }
                    }
                }
                v25 = *(ptr_u *)&local_100[64];
                a1 = *(ptr_u *)&local_100[24];
                v71 = *(uint32_u *)&local_100[12];
                if (v370 == 0) {
                    v374 = v340 << 32;
                    v375 = *(uint16_u *)&g_14a9b3dac;
                    v376 = *(uint16_u *)&g_14a9b3dae;
                    v377 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v378 = v375;
                        *(uint16_u *)(g_14a9b3d20 + (v340 << 1)) = v375;
                        v379 = (uint32_t)v377;
                        v380 = (v378 << 32) | ((uint64_t)v376 << 48) | v379;
                        v381 = atomic_cas64((uint64_t)&g_14a9b3da8, v380, (v378 << 48) | v374 | v379);
                        v382 = v380 == v381;
                        v377 = v382 ? v380 : v381;
                        v375 = v377 >> 32;
                        v376 = v377 >> 48;
                    } while (v380 != v381);
                }
            }
        }
        if (((a1 == NULL) | (uint8_t)v71) == 0) {
            v383 = a1->f0x58e_16;
            v384 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v383 >> 6) << 3) + 5016;
            *(uint64_u *)v384 = *(uint64_u *)v384 & rol64(0xfffffffffffffffe, v383 & 0x3f);
            v385 = (uint8_t)a1->f0x58e_16;
            v386 = v385 * 24;
            v387 = v386 + (uint64_t)g_14a9b3708;
            v388 = atomic_add32(v387, 0xffffffff);
            v389 = v388 - 1;
            if ((uint8_t)v389 == 0) {
                if ((v389 & 0xff0000) == 0) {
                    if ((v389 & 0xff00) == 0) {
                        a1 = (struct s_14171fe20_0 *)(uint64_t)v389;
                    } else {
                        v390 = *(uint32_u *)v387;
                        for (;;) {
                            v391 = atomic_cas32(v387, v390, v390 & 0xffff00ff);
                            v392 = v390 == v391;
                            v393 = v392 ? (uint64_t)v390 : (uint64_t)v391;
                            if (v390 != v391) {
                                v390 = v393;
                            } else {
                                break;
                            }
                        }
                        v394 = (v393 >> 8) & 0xff;
                        if (v394 == 0) {
                            a1 = (struct s_14171fe20_0 *)(uint64_t)v394;
                        } else {
                            v395 = (void *)g_14a9b3710 + v386;
                            v396 = *(uint64_u *)v395;
                            v397 = (uint64_t)v394 << 32;
                            *(uint64_u *)local_100 = v396;
                            for (;;) {
                                if (v396 < 0) {
                                    if ((uint8_t)sub_1400062d0(v395, v394, local_100) != 0) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v394;
                                        break;
                                    }
                                    v396 = *(uint64_u *)local_100;
                                } else {
                                    v398 = atomic_cas64((uint64_t)v395, (uint64_t)v396, v396 + v397);
                                    v399 = v396 == v398;
                                    v396 = v399 ? v396 : v398;
                                    if (*(uint64_u *)local_100 == (uint64_t)v396) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v394;
                                        break;
                                    }
                                    *(uint64_u *)local_100 = v396;
                                }
                            }
                        }
                    }
                } else {
                    v116 = v386 + (uint64_t)g_14a9b3718;
                    a1 = (struct s_14171fe20_0 *)(uint64_t)v389;
                    for (;;) {
                        if (((uint32_t)(uint64_t)a1 & 0xff0000) == 0) break;
                        v400 = atomic_cas32(v387, (uint32_t)(uint64_t)a1, (uint32_t)((uint64_t)a1 - 0x10000));
                        v401 = (uint32_t)(uint64_t)a1 == v400;
                        v402 = (struct s_14171fe20_0 *)(v401 ? (uint64_t)(uint32_t)(uint64_t)a1 : (uint64_t)v400);
                        v403 = (uint32_t)(uint64_t)a1 != v400;
                        if (v403) {
                            a1 = v402;
                        } else {
                            v404 = *(uint64_u *)v116;
                            for (;;) {
                                *(uint64_u *)local_100 = v404;
                                for (;;) {
                                    if (v404 > -1) {
                                        v405 = atomic_cas64(v116, (uint64_t)v404, (uint64_t)(v404 + 4294967296));
                                        v406 = v404 == v405;
                                        v404 = v406 ? v404 : v405;
                                        if (*(uint64_u *)local_100 == (uint64_t)v404) goto break_b328;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b328;
                                    v404 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b328:
                        if (!v403) break;
                    }
                }
            } else {
                a1 = (struct s_14171fe20_0 *)(uint64_t)v389;
            }
            r11 = *(uint64_u *)&local_100[24];
            v407 = *(uint8_t *)(r11 + 1423);
            v408 = r11 + 1422;
            v409 = *(uint8_t *)v408;
            v410 = (uint64_t)v407 - 1;
            v411 = ((uint32_t)v407 << 8) | v409;
            v412 = atomic_cas16(v408, (uint16_t)v411, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v410 == 0) | v409) | ((uint32_t)(uint8_t)v410 << 8)));
            v413 = (uint16_t)v411 == v412;
            v414 = v413 ? (uint64_t)v411 : ((uint64_t)v411 & 0xffffffffffff0000) | v412;
            if (v413) {
                v415 = v410;
            } else {
                for (;;) {
                    v416 = (uint8_t)(v414 >> 8) - 1;
                    v417 = atomic_cas16(v408, (uint16_t)v414, (uint16_t)(((uint8_t)(v414 >> 8) == 1 ? 255 : (uint32_t)v414 & 0xff) | ((uint32_t)v416 << 8)));
                    v418 = (uint16_t)v414 == v417;
                    if ((uint16_t)v414 != v417) {
                        v414 = v418 ? v414 : (v414 & 0xffffffffffff0000) | v417;
                    } else {
                        v415 = v416;
                        break;
                    }
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            if (v415 == 0) {
                v419 = v385 << 32;
                v420 = *(uint16_u *)&g_14a9b3dac;
                v421 = *(uint16_u *)&g_14a9b3dae;
                v422 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v423 = v420;
                    *(uint16_u *)(g_14a9b3d20 + (v385 << 1)) = v420;
                    v424 = (uint32_t)v422;
                    v425 = (v423 << 32) | ((uint64_t)v421 << 48) | v424;
                    v426 = atomic_cas64((uint64_t)&g_14a9b3da8, v425, (v423 << 48) | v419 | v424);
                    v427 = v425 == v426;
                    v422 = v427 ? v425 : v426;
                    v420 = v422 >> 32;
                    v421 = v422 >> 48;
                } while (v425 != v426);
            }
        }
        if (((v25 == NULL) | *(uint8_t *)&local_100[108]) == 0) {
            v428 = v25->f0x214_16;
            v429 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v428 >> 6) << 3) + 5016;
            *(uint64_u *)v429 = *(uint64_u *)v429 & rol64(0xfffffffffffffffe, v428 & 0x3f);
            v430 = (uint8_t)v25->f0x214_16;
            v431 = v430 * 24;
            v432 = v431 + (uint64_t)g_14a9b3708;
            v433 = atomic_add32(v432, 0xffffffff);
            v434 = v433 - 1;
            if ((uint8_t)v434 == 0) {
                if ((v434 & 0xff0000) == 0) {
                    if ((v434 & 0xff00) == 0) {
                        a1 = (struct s_14171fe20_0 *)(uint64_t)v434;
                    } else {
                        v435 = *(uint32_u *)v432;
                        for (;;) {
                            v436 = atomic_cas32(v432, v435, v435 & 0xffff00ff);
                            v437 = v435 == v436;
                            v438 = v437 ? (uint64_t)v435 : (uint64_t)v436;
                            if (v435 != v436) {
                                v435 = v438;
                            } else {
                                break;
                            }
                        }
                        v439 = (v438 >> 8) & 0xff;
                        if (v439 == 0) {
                            a1 = (struct s_14171fe20_0 *)(uint64_t)v439;
                        } else {
                            v440 = (void *)g_14a9b3710 + v431;
                            v441 = *(uint64_u *)v440;
                            v442 = (uint64_t)v439 << 32;
                            *(uint64_u *)local_100 = v441;
                            for (;;) {
                                if (v441 < 0) {
                                    if ((uint8_t)sub_1400062d0(v440, v439, local_100) != 0) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v439;
                                        break;
                                    }
                                    v441 = *(uint64_u *)local_100;
                                } else {
                                    v443 = atomic_cas64((uint64_t)v440, (uint64_t)v441, v441 + v442);
                                    v444 = v441 == v443;
                                    v441 = v444 ? v441 : v443;
                                    if (*(uint64_u *)local_100 == (uint64_t)v441) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v439;
                                        break;
                                    }
                                    *(uint64_u *)local_100 = v441;
                                }
                            }
                        }
                    }
                } else {
                    v116 = v431 + (uint64_t)g_14a9b3718;
                    a1 = (struct s_14171fe20_0 *)(uint64_t)v434;
                    for (;;) {
                        if (((uint32_t)(uint64_t)a1 & 0xff0000) == 0) break;
                        v445 = atomic_cas32(v432, (uint32_t)(uint64_t)a1, (uint32_t)((uint64_t)a1 - 0x10000));
                        v446 = (uint32_t)(uint64_t)a1 == v445;
                        v447 = (struct s_14171fe20_0 *)(v446 ? (uint64_t)(uint32_t)(uint64_t)a1 : (uint64_t)v445);
                        v448 = (uint32_t)(uint64_t)a1 != v445;
                        if (v448) {
                            a1 = v447;
                        } else {
                            v449 = *(uint64_u *)v116;
                            for (;;) {
                                *(uint64_u *)local_100 = v449;
                                for (;;) {
                                    if (v449 > -1) {
                                        v450 = atomic_cas64(v116, (uint64_t)v449, (uint64_t)(v449 + 4294967296));
                                        v451 = v449 == v450;
                                        v449 = v451 ? v449 : v450;
                                        if (*(uint64_u *)local_100 == (uint64_t)v449) goto break_b342;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b342;
                                    v449 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b342:
                        if (!v448) break;
                    }
                }
            } else {
                a1 = (struct s_14171fe20_0 *)(uint64_t)v434;
            }
            r11 = *(uint64_u *)&local_100[64];
            v452 = *(uint8_t *)(r11 + 533);
            v453 = r11 + 532;
            v454 = *(uint8_t *)v453;
            v455 = (uint64_t)v452 - 1;
            v456 = ((uint32_t)v452 << 8) | v454;
            v457 = atomic_cas16(v453, (uint16_t)v456, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v455 == 0) | v454) | ((uint32_t)(uint8_t)v455 << 8)));
            v458 = (uint16_t)v456 == v457;
            v459 = v458 ? (uint64_t)v456 : ((uint64_t)v456 & 0xffffffffffff0000) | v457;
            if (v458) {
                v460 = v455;
            } else {
                for (;;) {
                    v461 = (uint8_t)(v459 >> 8) - 1;
                    v462 = atomic_cas16(v453, (uint16_t)v459, (uint16_t)(((uint8_t)(v459 >> 8) == 1 ? 255 : (uint32_t)v459 & 0xff) | ((uint32_t)v461 << 8)));
                    v463 = (uint16_t)v459 == v462;
                    if ((uint16_t)v459 != v462) {
                        v459 = v463 ? v459 : (v459 & 0xffffffffffff0000) | v462;
                    } else {
                        v460 = v461;
                        break;
                    }
                }
            }
            if (v460 == 0) {
                v464 = v430 << 32;
                v465 = *(uint16_u *)&g_14a9b3dac;
                v466 = *(uint16_u *)&g_14a9b3dae;
                v467 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v468 = v465;
                    *(uint16_u *)(g_14a9b3d20 + (v430 << 1)) = v465;
                    v469 = (uint32_t)v467;
                    v470 = (v468 << 32) | ((uint64_t)v466 << 48) | v469;
                    v471 = atomic_cas64((uint64_t)&g_14a9b3da8, v470, (v468 << 48) | v464 | v469);
                    v472 = v470 == v471;
                    v467 = v472 ? v470 : v471;
                    v465 = v467 >> 32;
                    v466 = v467 >> 48;
                } while (v470 != v471);
            }
        }
        if (*(uint8_t *)&local_100[40] == 0) {
            return rbp;
        }
        v5 = *(uint8_t *)(*(uint64_u *)&local_100[16] + 48);
        a3 = *(ptr_u *)&local_100[88];
        v2 = (void *)a5;
    }
    if (v5 == 4) {
        v473 = *(ptr_u *)&local_100[16];
        if (v473->f0xc0_16 == 12 || v473->f0xc2_16 == 12) {
            v474 = (void *)(*(uint64_u *)(*(uint64_u *)&local_100[72] + 8) & 0xfffffffffffffff0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v475 = *(ptr_u *)&local_100[16];
            if (v474 == NULL) {
                v476 = NULL;
                v477 = 0;
            } else {
                v478 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v476 = (struct s_14171fe20_74 *)sub_144da10f0(*(uint32_u *)(v474 + 156));
                if (v476 == NULL || v478 == 0) {
                    v477 = 0;
                } else {
                    v479 = v476->f0xdb4_16;
                    v480 = (uint64_t)v479 & 0xff;
                    if (v480 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v480 >> 6) << 3) + 5016) >> ((uint64_t)v479 & 0x3f)) & 1) {
                            v477 = 0;
                            goto L_b433;
                        }
                    }
                    v481 = ((uint32_t)v479 & 0xffffff00) + v480 + 256;
                    v482 = v479;
                    v483 = v479;
                    for (;;) {
                        v484 = atomic_cas16((uint64_t)&v476->f0xdb4_8, (uint16_t)v482, v481);
                        v485 = (uint16_t)v482 == v484;
                        v482 = v485 ? v482 : (v482 & 0xffffffffffff0000) | v484;
                        if (v485) break;
                        v481 = (uint32_t)v482 + 256;
                        v483 = v482;
                    }
                    if ((uint16_t)v483 > 255) {
                        if ((uint8_t)v483 != 255) {
                            v486 = v483;
                        } else {
                            do {
                                v487 = v476->f0xdb4_16;
                            } while ((uint8_t)v487 == 255);
                            v486 = v487;
                        }
                    } else {
                        for (;;) {
                        continue_1417219cc:
                            v488 = *(uint64_u *)&g_14a9b3da8;
                            v486 = v488 >> 32;
                            if ((uint16_t)(v488 >> 32) == 64) continue;
                            v489 = v488 >> 48;
                            v490 = (uint32_t)(v488 + 1) | ((v489 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v489 << 1)) << 48));
                            v491 = atomic_cas64((uint64_t)&g_14a9b3da8, v488, v490);
                            v492 = v488 == v491;
                            if (!v492) {
                                v493 = v492 ? v488 : v491;
                                for (;;) {
                                    v486 = v493 >> 32;
                                    if ((uint16_t)(v493 >> 32) == 64) goto continue_1417219cc;
                                    v494 = v493 >> 48;
                                    v495 = (uint32_t)(v493 + 1) | ((v494 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v494 << 1)) << 48));
                                    v496 = atomic_cas64((uint64_t)&g_14a9b3da8, v493, v495);
                                    v497 = v493 == v496;
                                    if (v493 != v496) {
                                        v493 = v497 ? v493 : v496;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v486 <= 63) break;
                        }
                        v498 = v486;
                        v499 = v483 | 0x100;
                        v500 = atomic_cas16((uint64_t)&v476->f0xdb4_8, (uint16_t)v499, (uint16_t)(v498 | 0x100));
                        v501 = (uint16_t)v499 == v500;
                        if (!v501) {
                            v502 = v501 ? (uint64_t)v499 : ((uint64_t)v499 & 0xffffffffffff0000) | v500;
                            for (;;) {
                                v503 = atomic_cas16((uint64_t)&v476->f0xdb4_8, (uint16_t)v502, (uint16_t)(((uint32_t)v502 & 0xffffff00) | v498));
                                v504 = (uint16_t)v502 == v503;
                                if ((uint16_t)v502 != v503) {
                                    v502 = v504 ? v502 : (v502 & 0xffffffffffff0000) | v503;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v505 = (uint64_t)v486 * 24;
                    rbp = v505 + (uint64_t)g_14a9b3708;
                    v506 = (void *)g_14a9b3710 + v505;
                    v507 = *(uint32_u *)rbp;
                    for (;;) {
                    continue_b416:
                        if ((v507 & 0x1ff0000) == 0) {
                            v508 = atomic_cas32(rbp, v507, v507 + 1);
                            v509 = v507 == v508;
                            if (v507 == v508) break;
                            v507 = v509 ? (uint64_t)v507 : (uint64_t)v508;
                        } else {
                            v510 = v507;
                            v511 = atomic_cas32(rbp, v507, v507 + 256);
                            v512 = v507 == v511;
                            if (v507 != v511) {
                                v507 = v512 ? v510 : (uint64_t)v511;
                                continue;
                            }
                            v513 = ((uint32_t)*(uint64_u *)v506 >> 7) & 0xffffff;
                            v514 = *(uint64_u *)v506;
                            v515 = v513;
                            while (v515 != 0) {
                                if (v514 < 4294967296) {
                                    pause();
                                    v514 = *(uint64_u *)v506;
                                } else {
                                    v516 = atomic_cas64((uint64_t)v506, (uint64_t)v514, (uint64_t)(v514 + -4294967296));
                                    v517 = v514 == v516;
                                    v518 = v517 ? v514 : v516;
                                    if (v514 == v518) {
                                        v507 = v510;
                                        goto continue_b416;
                                    }
                                    v514 = v518;
                                }
                                v515 = v515 - 1;
                            }
                            v519 = *(uint64_u *)v506;
                            do {
                                *(uint64_u *)local_100 = v519;
                                for (; v519 <= 4294967295; v519 = *(uint64_u *)local_100) {
                                    if ((uint8_t)sub_140006180(v506, 1, local_100) != 0) {
                                        v507 = v510;
                                        goto continue_b416;
                                    }
                                }
                                v520 = atomic_cas64((uint64_t)v506, (uint64_t)v519, (uint64_t)(v519 + -4294967296));
                                v521 = v519 == v520;
                                v519 = v521 ? v519 : v520;
                            } while (*(uint64_u *)local_100 != (uint64_t)v519);
                            v507 = v510;
                        }
                    }
                    v2 = (void *)a5;
                    v475 = *(ptr_u *)&local_100[16];
                    v522 = (uint32_t)v486 >> 6;
                    v523 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v522 << 3) + 5016;
                    *(uint64_u *)v523 = *(uint64_u *)v523 | ((uint64_t)1 << (v486 & 0x3f));
                    v477 = 1;
                }
            }
        L_b433:
            v524 = *(ptr_u *)(v476->f0x660_64 + 32);
            if (v524 == NULL) {
                v525 = sub_140edba10(v474);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v524, 47))(v524)   == 0) {
                v525 = sub_140edba10(v474);
            } else {
                v525 = VCALL(v524, 145)(v524, v474);
            }
            if ((uint8_t)v525 != 0) {
                rbp = 0;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(sub_144fbbe70(v475->f0x9c_32) + 64) + 228),   &v526);
                __unknown("unlifted vcvtps2ph",   v526 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v527);
                __unknown("unlifted vcvtph2ps",   v527,   &v528);
                if (0.1f > as_f32((uint32_t)v528)) {
                    *(uint8_t *)v2 = 1;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = 0;
                }
            }
            if (v477 == 0) {
                return rbp;
            }
            v529 = v476->f0xdb4_16;
            v530 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v529 >> 6) << 3) + 5016;
            *(uint64_u *)v530 = *(uint64_u *)v530 & rol64(0xfffffffffffffffe, v529 & 0x3f);
            v531 = (uint8_t)v476->f0xdb4_16;
            v532 = v531 * 24;
            v533 = v532 + (uint64_t)g_14a9b3708;
            v534 = atomic_add32(v533, 0xffffffff);
            v535 = v534 - 1;
            if ((uint8_t)v535 == 0) {
                if ((v535 & 0xff0000) == 0) {
                    if ((v535 & 0xff00) != 0) {
                        v536 = *(uint32_u *)v533;
                        for (;;) {
                            v537 = atomic_cas32(v533, v536, v536 & 0xffff00ff);
                            v538 = v536 == v537;
                            v539 = v538 ? (uint64_t)v536 : (uint64_t)v537;
                            if (v536 != v537) {
                                v536 = v539;
                            } else {
                                break;
                            }
                        }
                        v540 = (v539 >> 8) & 0xff;
                        if (v540 != 0) {
                            v541 = (void *)g_14a9b3710 + v532;
                            v542 = *(uint64_u *)v541;
                            v543 = (uint64_t)v540 << 32;
                            *(uint64_u *)local_100 = v542;
                            for (;;) {
                                if (v542 < 0) {
                                    if ((uint8_t)sub_1400062d0(v541, v540, local_100) != 0) break;
                                    v542 = *(uint64_u *)local_100;
                                } else {
                                    v544 = atomic_cas64((uint64_t)v541, (uint64_t)v542, v542 + v543);
                                    v545 = v542 == v544;
                                    v542 = v545 ? v542 : v544;
                                    if (*(uint64_u *)local_100 == (uint64_t)v542) break;
                                    *(uint64_u *)local_100 = v542;
                                }
                            }
                        }
                    }
                } else {
                    v546 = (void *)g_14a9b3718 + v532;
                    v547 = v535;
                    for (;;) {
                        if (((uint32_t)v547 & 0xff0000) == 0) break;
                        v548 = atomic_cas32(v533, (uint32_t)v547, (uint32_t)(v547 - 0x10000));
                        v549 = (uint32_t)v547 == v548;
                        v550 = v549 ? (uint64_t)(uint32_t)v547 : (uint64_t)v548;
                        v551 = (uint32_t)v547 != v548;
                        if (v551) {
                            v547 = v550;
                        } else {
                            v552 = *(uint64_u *)v546;
                            for (;;) {
                                *(uint64_u *)local_100 = v552;
                                for (;;) {
                                    if (v552 > -1) {
                                        v553 = atomic_cas64((uint64_t)v546, (uint64_t)v552, (uint64_t)(v552 + 4294967296));
                                        v554 = v552 == v553;
                                        v552 = v554 ? v552 : v553;
                                        if (*(uint64_u *)local_100 == (uint64_t)v552) goto break_b462;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v546, 1, local_100) != 0) goto break_b462;
                                    v552 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b462:
                        if (!v551) break;
                    }
                }
            }
            v555 = v476->f0xdb5_8;
            v556 = v476->f0xdb4_8;
            v557 = (uint64_t)v555 - 1;
            v558 = ((uint32_t)v555 << 8) | v556;
            v559 = atomic_cas16((uint64_t)&v476->f0xdb4_8, (uint16_t)v558, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v557 == 0) | v556) | ((uint32_t)(uint8_t)v557 << 8)));
            v560 = (uint16_t)v558 == v559;
            v561 = v560 ? (uint64_t)v558 : ((uint64_t)v558 & 0xffffffffffff0000) | v559;
            if (v560) {
                v562 = v557;
            } else {
                for (;;) {
                    v563 = (uint8_t)(v561 >> 8) - 1;
                    v564 = atomic_cas16((uint64_t)&v476->f0xdb4_8, (uint16_t)v561, (uint16_t)(((uint8_t)(v561 >> 8) == 1 ? 255 : (uint32_t)v561 & 0xff) | ((uint32_t)v563 << 8)));
                    v565 = (uint16_t)v561 == v564;
                    if ((uint16_t)v561 != v564) {
                        v561 = v565 ? v561 : (v561 & 0xffffffffffff0000) | v564;
                    } else {
                        v562 = v563;
                        break;
                    }
                }
            }
            if (v562 != 0) {
                return rbp;
            }
            v566 = v531 << 32;
            v567 = *(uint16_u *)&g_14a9b3dac;
            v568 = *(uint16_u *)&g_14a9b3dae;
            v569 = *(uint32_u *)&g_14a9b3da8;
            do {
                v570 = v567;
                *(uint16_u *)(g_14a9b3d20 + (v531 << 1)) = v567;
                v571 = (uint32_t)v569;
                v572 = (v570 << 32) | ((uint64_t)v568 << 48) | v571;
                v573 = atomic_cas64((uint64_t)&g_14a9b3da8, v572, (v570 << 48) | v566 | v571);
                v574 = v572 == v573;
                v569 = v574 ? v572 : v573;
                v567 = v569 >> 32;
                v568 = v569 >> 48;
            } while (v572 != v573);
            return rbp;
        }
        v575 = v473->f0x9c_32;
        v576 = (struct s_14171fe20_70 *)sub_144eb0080(v575);
        if (v576 != NULL && v576->f0x63_8 != 0) {
            *(uint8_t *)v2 = 1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v577 = v575;
        } else {
            sub_1455db994();
            v577 = *(uint32_u *)(*(uint64_u *)&local_100[16] + 156);
            r11 = __clobbered_r11;
        }
        v578 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v579 = (struct s_14171fe20_77 *)sub_144dd11e0(v577);
        *(ptr_u *)&local_100[88] = a3;
        v580 = (v579 != NULL) & v578;
        v581 = ((uint64_t)a1 & 0xffffffffffffff00) | v580;
        if (v580 == 1) {
            v582 = v579->f0x214_16;
            v583 = (uint64_t)v582 & 0xff;
            if (v583 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v583 >> 6) << 3) + 5016) >> ((uint64_t)v582 & 0x3f)) & 1) {
                    v581 = 0;
                    goto L_b485;
                }
            }
            v584 = ((uint32_t)v582 & 0xffffff00) + v583 + 256;
            v585 = v582;
            v586 = v582;
            for (;;) {
                v587 = atomic_cas16((uint64_t)&v579->f0x214_8, (uint16_t)v585, v584);
                v588 = (uint16_t)v585 == v587;
                v585 = v588 ? v585 : (v585 & 0xffffffffffff0000) | v587;
                if (v588) break;
                v584 = (uint32_t)v585 + 256;
                v586 = v585;
            }
            *(uint32_u *)&local_100[16] = v581;
            if ((uint16_t)v586 > 255) {
                if ((uint8_t)v586 != 255) {
                    v589 = v586;
                } else {
                    do {
                        v590 = v579->f0x214_16;
                    } while ((uint8_t)v590 == 255);
                    v589 = v590;
                }
            } else {
                for (;;) {
                continue_141721ac8:
                    v591 = *(uint64_u *)&g_14a9b3da8;
                    v589 = v591 >> 32;
                    if ((uint16_t)(v591 >> 32) == 64) continue;
                    v592 = v591 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v592 << 1)) << 48;
                    v593 = atomic_cas64((uint64_t)&g_14a9b3da8, v591, (uint32_t)(v591 + 1) | ((v592 << 32) | r11));
                    v594 = v591 == v593;
                    if (!v594) {
                        v595 = v594 ? v591 : v593;
                        for (;;) {
                            v589 = v595 >> 32;
                            if ((uint16_t)(v595 >> 32) == 64) goto continue_141721ac8;
                            v596 = v595 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v596 << 1)) << 48;
                            v597 = atomic_cas64((uint64_t)&g_14a9b3da8, v595, (uint32_t)(v595 + 1) | ((v596 << 32) | r11));
                            v598 = v595 == v597;
                            if (v595 != v597) {
                                v595 = v598 ? v595 : v597;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v589 <= 63) break;
                }
                v599 = v589;
                v600 = v586 | 0x100;
                v601 = atomic_cas16((uint64_t)&v579->f0x214_8, (uint16_t)v600, (uint16_t)(v599 | 0x100));
                v602 = (uint16_t)v600 == v601;
                if (!v602) {
                    v603 = v602 ? (uint64_t)v600 : ((uint64_t)v600 & 0xffffffffffff0000) | v601;
                    for (;;) {
                        v604 = atomic_cas16((uint64_t)&v579->f0x214_8, (uint16_t)v603, (uint16_t)(((uint32_t)v603 & 0xffffff00) | v599));
                        v605 = (uint16_t)v603 == v604;
                        if ((uint16_t)v603 != v604) {
                            v603 = v605 ? v603 : (v603 & 0xffffffffffff0000) | v604;
                        } else {
                            break;
                        }
                    }
                }
            }
            v606 = (uint64_t)v589 * 24;
            v607 = v606 + (uint64_t)g_14a9b3708;
            v608 = (void *)g_14a9b3710 + v606;
            v609 = *(uint32_u *)v607;
            for (;;) {
            continue_b467:
                if ((v609 & 0x1ff0000) == 0) {
                    v610 = atomic_cas32(v607, v609, v609 + 1);
                    v611 = v609 == v610;
                    if (v609 == v610) break;
                    v609 = v611 ? (uint64_t)v609 : (uint64_t)v610;
                } else {
                    v612 = v609;
                    v613 = atomic_cas32(v607, v609, v609 + 256);
                    v614 = v609 == v613;
                    if (v609 != v613) {
                        v609 = v614 ? v612 : (uint64_t)v613;
                        continue;
                    }
                    v615 = ((uint32_t)*(uint64_u *)v608 >> 7) & 0xffffff;
                    v616 = *(uint64_u *)v608;
                    v617 = v615;
                    while (v617 != 0) {
                        if (v616 < 4294967296) {
                            pause();
                            v616 = *(uint64_u *)v608;
                        } else {
                            v618 = atomic_cas64((uint64_t)v608, (uint64_t)v616, (uint64_t)(v616 + -4294967296));
                            v619 = v616 == v618;
                            v620 = v619 ? v616 : v618;
                            if (v616 == v620) {
                                v609 = v612;
                                goto continue_b467;
                            }
                            v616 = v620;
                        }
                        v617 = v617 - 1;
                    }
                    v621 = *(uint64_u *)v608;
                    do {
                        *(uint64_u *)local_100 = v621;
                        for (; v621 <= 4294967295; v621 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v608, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v609 = v612;
                                goto continue_b467;
                            }
                        }
                        v622 = atomic_cas64((uint64_t)v608, (uint64_t)v621, (uint64_t)(v621 + -4294967296));
                        v623 = v621 == v622;
                        v621 = v623 ? v621 : v622;
                    } while (*(uint64_u *)local_100 != (uint64_t)v621);
                    v609 = v612;
                }
            }
            a3 = *(ptr_u *)&local_100[88];
            v581 = *(uint32_u *)&local_100[16];
            v624 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v589 >> 6) << 3) + 5016;
            *(uint64_u *)v624 = *(uint64_u *)v624 | ((uint64_t)1 << (v589 & 0x3f));
            v2 = (void *)a5;
        }
        if (v579 == NULL) goto L_b496;
    L_b485:
        v625 = (r11 & 0xffffffffffffff00) | 1;
        if ((v579->f0x306_8 & 0x10) != 0) {
            v626 = v579->f0x27c_32;
            v627 = (uint64_t)v626 & 0x1ffff;
            if (v627 != 0x1ffff) {
                v628 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v626 >> 17) & 0x1f) << 3));
                if (v628 != NULL) {
                    v629 = *(uint32_u *)(v628->f0x28_64 + (v627 << 2));
                    if (((v629 >> 17) & 0x3ff) == v626 >> 22) {
                        v630 = v628->f0x30_32;
                        if ((v629 & v630) == v630) {
                            v631 = (void *)v628->f0x0_64;
                            if (v631 != NULL) {
                                v632 = v631 + (uint32_t)v627 * v628->f0x8_32;
                                if (*(uint8_t *)(v632 + 48) == 2 && *(uint8_t *)(v632 + 250) == 4) {
                                    *(uint8_t *)v2 = 1;
                                    v625 = 0;
                                    rbp = (rbp & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)v581 != 0) {
            v633 = v579->f0x214_16;
            v634 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v633 >> 6) << 3) + 5016;
            *(uint64_u *)v634 = *(uint64_u *)v634 & rol64(0xfffffffffffffffe, v633 & 0x3f);
            v635 = (uint8_t)v579->f0x214_16;
            v636 = v635 * 24;
            v637 = v636 + (uint64_t)g_14a9b3708;
            v638 = atomic_add32(v637, 0xffffffff);
            v639 = v638 - 1;
            if ((uint8_t)v639 == 0) {
                *(uint32_u *)&local_100[16] = v625;
                if ((v639 & 0xff0000) == 0) {
                    if ((v639 & 0xff00) != 0) {
                        v640 = *(uint32_u *)v637;
                        for (;;) {
                            v641 = atomic_cas32(v637, v640, v640 & 0xffff00ff);
                            v642 = v640 == v641;
                            v643 = v642 ? (uint64_t)v640 : (uint64_t)v641;
                            if (v640 != v641) {
                                v640 = v643;
                            } else {
                                break;
                            }
                        }
                        v644 = (v643 >> 8) & 0xff;
                        if (v644 != 0) {
                            v645 = (void *)g_14a9b3710 + v636;
                            v646 = *(uint64_u *)v645;
                            v647 = (uint64_t)v644 << 32;
                            *(uint64_u *)local_100 = v646;
                            for (;;) {
                                if (v646 < 0) {
                                    v648 = sub_1400062d0(v645, v644, local_100);
                                    v625 = *(uint32_u *)&local_100[16];
                                    if ((uint8_t)v648 != 0) break;
                                    v646 = *(uint64_u *)local_100;
                                } else {
                                    v649 = atomic_cas64((uint64_t)v645, (uint64_t)v646, v646 + v647);
                                    v650 = v646 == v649;
                                    v646 = v650 ? v646 : v649;
                                    if (*(uint64_u *)local_100 == (uint64_t)v646) break;
                                    *(uint64_u *)local_100 = v646;
                                }
                            }
                        }
                    }
                } else {
                    v651 = (void *)g_14a9b3718 + v636;
                    v652 = v639;
                    for (;;) {
                        if (((uint32_t)v652 & 0xff0000) == 0) break;
                        v653 = atomic_cas32(v637, (uint32_t)v652, (uint32_t)(v652 - 0x10000));
                        v654 = (uint32_t)v652 == v653;
                        v655 = v654 ? (uint64_t)(uint32_t)v652 : (uint64_t)v653;
                        v656 = (uint32_t)v652 != v653;
                        if (v656) {
                            v652 = v655;
                        } else {
                            v657 = *(uint64_u *)v651;
                            for (;;) {
                                *(uint64_u *)local_100 = v657;
                                for (;;) {
                                    if (v657 > -1) {
                                        v658 = atomic_cas64((uint64_t)v651, (uint64_t)v657, (uint64_t)(v657 + 4294967296));
                                        v659 = v657 == v658;
                                        v657 = v659 ? v657 : v658;
                                        if (*(uint64_u *)local_100 == (uint64_t)v657) goto break_b520;
                                        break;
                                    }
                                    v660 = sub_1400062d0(v651, 1, local_100);
                                    v625 = *(uint32_u *)&local_100[16];
                                    if ((uint8_t)v660 != 0) goto break_b520;
                                    v657 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b520:
                        if (!v656) break;
                    }
                }
            }
            v661 = v579->f0x215_8;
            v662 = v579->f0x214_8;
            v663 = (uint64_t)v661 - 1;
            v664 = ((uint32_t)v661 << 8) | v662;
            v665 = atomic_cas16((uint64_t)&v579->f0x214_8, (uint16_t)v664, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v663 == 0) | v662) | ((uint32_t)(uint8_t)v663 << 8)));
            v666 = (uint16_t)v664 == v665;
            v667 = v666 ? (uint64_t)v664 : ((uint64_t)v664 & 0xffffffffffff0000) | v665;
            if (v666) {
                v668 = v663;
            } else {
                for (;;) {
                    v669 = (uint8_t)(v667 >> 8) - 1;
                    v670 = atomic_cas16((uint64_t)&v579->f0x214_8, (uint16_t)v667, (uint16_t)(((uint8_t)(v667 >> 8) == 1 ? 255 : (uint32_t)v667 & 0xff) | ((uint32_t)v669 << 8)));
                    v671 = (uint16_t)v667 == v670;
                    if ((uint16_t)v667 != v670) {
                        v667 = v671 ? v667 : (v667 & 0xffffffffffff0000) | v670;
                    } else {
                        v668 = v669;
                        break;
                    }
                }
            }
            if (v668 == 0) {
                v672 = v635 << 32;
                v673 = *(uint16_u *)&g_14a9b3dac;
                v674 = *(uint16_u *)&g_14a9b3dae;
                v675 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v676 = v673;
                    *(uint16_u *)(g_14a9b3d20 + (v635 << 1)) = v673;
                    v677 = (uint32_t)v675;
                    v678 = (v676 << 32) | ((uint64_t)v674 << 48) | v677;
                    v679 = atomic_cas64((uint64_t)&g_14a9b3da8, v678, (v676 << 48) | v672 | v677);
                    v680 = v678 == v679;
                    v675 = v680 ? v678 : v679;
                    v673 = v675 >> 32;
                    v674 = v675 >> 48;
                } while (v678 != v679);
            }
        }
        if ((uint8_t)v625 == 0) {
            return rbp;
        }
        a3 = *(ptr_u *)&local_100[88];
        v2 = (void *)a5;
    }
L_b496:
    v681 = *(uint64_u *)&local_100[112];
    v682 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v681 << 4);
    if (*(uint16_u *)(v682 + 8) != (uint16_t)(v681 >> 16)) {
        rbp = 0;
        return rbp;
    }
    v683 = *(ptr_u *)v682;
    if (v683 == NULL) {
        rbp = 0;
        return rbp;
    }
    v684 = *(ptr_u *)(v683->f0x8_64 + 32);
    if (v684 == NULL) {
        rbp = 0;
        return rbp;
    }
    v685 = *(ptr_u *)&local_100[72];
    v686 = v681 >> 32;
    if ((((uint16_t)(v681 >> 32) == 0xfffe) | (v684->f0x10_8 != 6)) == 0) {
        v687 = (uint16_t)sub_1403dc2f0(v683, v686);
        if (v687 == 0xffff || v687 >= v684->f0x9a_16 || *(uint64_u *)(v684->f0x70_64 + ((uint64_t)v687 << 3)) == 0) {
            rbp = 0;
            return rbp;
        }
    }
    v688 = 1;
    v689 = VCALL(a3, 7)(a3, v681, 1, 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3)   == 0) {
        v690 = as_f32((uint32_t)v689);
    } else {
        v691 = (struct s_14171fe20_86 *)sub_144dd7540(*(uint32_u *)((v685->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v691 != NULL) {
            v692 = v691->f0x10_32;
            if (((uint8_t)v692 & 0x20) == 0 || v691->f0x898_64 == 0) {
                v688 = (v691->f0x8e8_64 == 0) | !((v692 >> 11) & 1);
            } else {
                v688 = 0;
            }
        }
        v693 = (uint16_t)sub_140193d70(a3, v681, 1);
        if (v693 == 0xffff) {
            v690 = as_f32((uint32_t)v689);
        } else {
            v694 = (struct s_14171fe20_87 *)a3->f0x1a8_64;
            v695 = *(uint16_u *)(v694->f0x28_64 + ((uint32_t)((uint64_t)v693 * 5) << 4) + 72);
            if (((v688 ^ 1) | (v695 == -1)) != 0) {
                v690 = as_f32((uint32_t)v689);
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v694->f0x20_64 + (int64_t)v695 * 112 + 90),   &v696);
                if (0.01f >= as_f32((uint32_t)v696)) {
                    *(uint8_t *)v2 = 1;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                v690 = as_f32((uint32_t)v689) / as_f32((uint32_t)v696);
            }
        }
    }
    v697 = (struct s_14171fe20_88 *)sub_144d9f7c0(*(uint32_u *)((v685->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v697 == NULL) {
        v698 = 400.0f;
    } else if ((uint8_t)sub_144f14c70(v697->f0x14_32, 1) != 0) {
        v698 = 150.0f;
    } else {
        v698 = 400.0f;
    }
    if (!(v690 > f32_min_x86(*(float_u *)(v685->f0x928_64 + 32) / *(float_u *)(*(uint64_u *)&g_14a9e88e8 + 32), 1.0f) * v698)) {
        rbp = 0;
        return rbp;
    }
    v699 = *(ptr_u *)(a3->f0x8_64 + 32);
    v700 = v_fsub32x4(*(uint128_t *)(v699 + 32), *(uint128_u *)(v699 + 48));
    if (as_f32((uint32_t)v_shuffle32x4(v700, v700, 1, 1, 3, 3)) * as_f32((uint32_t)v700) * as_f32((uint32_t)v_shuffle64x2(v700, v700, 1, 2)) > 1.3f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    rbp = 0;
    return rbp;
}
