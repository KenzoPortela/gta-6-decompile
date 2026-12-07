#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/audio/audio_14241da30.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461d7680::vf2()
{
    sub_14018d460(this);
    ((struct class_1466309d0 *)((struct class_1466309d0 *)this))->vf2();
    return sub_14018d370(this);
}

void sub_14018adb0(void *a1, void *a2, uint64_t a3, struct s_14018adb0_3 *a4)
{
    uint64_t v1, v4, v5, v11, v22, v23, v24, v30, v31, v35, v39, v41, v44, v45, v56, v57, v62, v63, v67,
        v71, v79, v84, v95, v96, v101, v102, v108, v111, v113, v116, v117, v121, v126, v127, v132, v133,
        v137, v141, v152, v159, v160, v164, v167, v174, v176, v181, v182, v191, v194, v202, v207, v211,
        v214, v219, v220, v225, v226, v230, v234, v242, v243, v248, v249, v253, v257, v264, v271, v272,
        v277, v278, v282, v286, v291, v296, v300, v304, v314, v317, v318, v323, v324, v328, v332, v337,
        v341, v345, v350, v357, v362, v363, v368, v370, v373, v378, v382, v388, v391, v396, v407, v426,
        v427, v432, v434, v437, v441;
    void *v2, *v9, *v12, *v15, *v17, *v47, *v48, *v52, *v83, *v85, *v88, *v90, *v118, *v119, *v123, *v146,
        *v147, *v151, *v155, *v156, *v161, *v163, *v166, *v168, *v172, *v179, *v183, *v185, *v186, *v193,
        *v196, *v201, *v208, *v209, *v212, *v215, *v238, *v261, *v262, *v267, *v308, *v309, *v312, *v354,
        *v359, *v399, *v402, *v409, *v412, *v413, *v415, *v416, *v418, *v421, *v423, *v445;
    uint64_t v3, v6, v8, v10, v46, v50, v75, v78, v80, v81, v82, v145, v148;
    uint16_t v7, v13, v14, v51, v76, v77, v86, v87, v122, v149, v150, v153, v154, v157, v158, v162, v165,
        v169, v170, v171, v173, v175, v178, v180, v184, v187, v188, v190, v192, v195, v197, v198, v200,
        v203, v205, v206, v213, v263, v266, v310, v311, v353, v355, v356, v400, v403, v404, v405, v406,
        v408, v410, v411, v414, v417, v420, v422;
    float v16, v18, v49, v53, v89, v91, v120, v124, v210, v216, v239, v265, v268, v313, v315, v358, v360,
        v419, v424;
    bool v19, v34, v54, v92, v106, v217, v240, v269, v290, v295, v336, v381, v386, v401;
    uint8_t v20, v93;
    uint32_t v21, v26, v27, v28, v29, v32, v33, v37, v38, v42, v43, v55, v59, v60, v61, v65, v66, v69,
        v70, v73, v74, v94, v98, v99, v100, v104, v105, v109, v110, v114, v115, v125, v129, v130, v131,
        v135, v136, v139, v140, v143, v144, v177, v189, v199, v204, v218, v222, v223, v224, v228, v229,
        v232, v233, v236, v237, v241, v245, v246, v247, v251, v252, v255, v256, v259, v260, v270, v274,
        v275, v276, v280, v281, v284, v285, v288, v289, v293, v294, v298, v299, v302, v303, v306, v307,
        v316, v320, v321, v322, v326, v327, v330, v331, v334, v335, v339, v340, v343, v344, v347, v348,
        v351, v352, v361, v365, v366, v367, v371, v372, v375, v376, v379, v380, v384, v385, v389, v390,
        v393, v394, v397, v398, v425, v429, v430, v431, v435, v436, v439, v440, v443, v444;
    struct s_14018adb0_68 *v25;
    struct s_14018adb0_69 *v36;
    struct s_14018adb0_70 *v40;
    struct s_14018adb0_71 *v58;
    struct s_14018adb0_72 *v64;
    struct s_14018adb0_73 *v68;
    struct s_14018adb0_74 *v72;
    struct s_14018adb0_75 *v97;
    struct s_14018adb0_76 *v103;
    struct s_14018adb0_77 *v107;
    struct s_14018adb0_78 *v112;
    struct s_14018adb0_79 *v128;
    struct s_14018adb0_80 *v134;
    struct s_14018adb0_81 *v138;
    struct s_14018adb0_82 *v142;
    struct s_14018adb0_32 *v221;
    struct s_14018adb0_33 *v227;
    struct s_14018adb0_34 *v231;
    struct s_14018adb0_35 *v235;
    struct s_14018adb0_36 *v244;
    struct s_14018adb0_37 *v250;
    struct s_14018adb0_38 *v254;
    struct s_14018adb0_39 *v258;
    struct s_14018adb0_40 *v273;
    struct s_14018adb0_41 *v279;
    struct s_14018adb0_42 *v283;
    struct s_14018adb0_43 *v287;
    struct s_14018adb0_44 *v292;
    struct s_14018adb0_45 *v297;
    struct s_14018adb0_46 *v301;
    struct s_14018adb0_47 *v305;
    struct s_14018adb0_48 *v319;
    struct s_14018adb0_49 *v325;
    struct s_14018adb0_50 *v329;
    struct s_14018adb0_51 *v333;
    struct s_14018adb0_52 *v338;
    struct s_14018adb0_53 *v342;
    struct s_14018adb0_54 *v346;
    struct s_14018adb0_55 *v349;
    struct s_14018adb0_56 *v364;
    struct s_14018adb0_57 *v369;
    struct s_14018adb0_58 *v374;
    struct s_14018adb0_60 *v377;
    struct s_14018adb0_59 *v383;
    struct s_14018adb0_61 *v387;
    struct s_14018adb0_62 *v392;
    struct s_14018adb0_63 *v395;
    struct s_14018adb0_64 *v428;
    struct s_14018adb0_65 *v433;
    struct s_14018adb0_66 *v438;
    struct s_14018adb0_67 *v442;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint16_t local_72;
    uint8_t local_70[8];
    uint8_t local_60[8];
    uint8_t local_58[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 65), 0)) {
        v2 = a2;
        do {
            local_80 = (uint64_t)a2;
            local_90 = (uint64_t)a1;
            v3 = v1 >> 2;
            if ((int64_t)a3 < 1) {
                *(uint64_u *)local_70 = v1;
                v4 = v1 >> 1;
                v5 = v4 - 1;
                *(uint64_u *)local_58 = v4;
                *(uint64_u *)local_60 = v5;
                v6 = v5 >> 1;
                do {
                    v7 = *(uint16_u *)(((char *)(a1)) + (v3 << 1) - 2);
                    v8 = v3 - 1;
                    *(uint64_u *)local_98 = v3;
                    *(uint16_u *)local_88 = v7;
                    if (v3 <= v6) {
                        v9 = (void *)a4->f0x8_64;
                        v10 = v8;
                        do {
                            v11 = v10 << 1;
                            v12 = ((char *)(a1)) + (v10 << 2);
                            v13 = *(uint16_u *)(((char *)(v12)) + 2);
                            v14 = *(uint16_u *)(((char *)(v12)) + 4);
                            v15 = ((char *)(v9)) + ((uint64_t)v14 << 3);
                            v16 = *(float_u *)(((char *)(v15)) + 4);
                            v17 = ((char *)(v9)) + ((uint64_t)v13 << 3);
                            v18 = *(float_u *)(((char *)(v17)) + 4);
                            v19 = !(v16 > v18);
                            if (f32_lessgreater(v16, v18)) {
                                v20 = !v19;
                            } else if (!f32_unordered(v16, v18)) {
                                v21 = *(uint32_u *)v15;
                                v22 = (uint64_t)v21 & 0x1ffff;
                                if (__builtin_expect(!!(v22 == 0x1ffff), 1)) {
                                    v23 = v11;
                                    v24 = 0;
                                } else {
                                    v23 = (v21 >> 17) & 0x1f;
                                    v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + (v23 << 3))));
                                    if (v25 == NULL) {
                                        v24 = 0;
                                    } else {
                                        v26 = v25->f0x30_32;
                                        v27 = *(uint32_u *)(v25->f0x28_64 + (v22 << 2));
                                        v28 = (v27 & v26) ^ v26;
                                        if (__builtin_expect(!!((((v21 >> 22) ^ ((v27 >> 17) & 0x3ff)) | v28) == 0), 1)) {
                                            v24 = v25->f0x8_32 * (uint32_t)v22 + v25->f0x0_64;
                                            v23 = v28;
                                        } else {
                                            v23 = v28;
                                            v24 = 0;
                                        }
                                    }
                                }
                                v29 = *(uint32_u *)v17;
                                v30 = (uint64_t)v29 & 0x1ffff;
                                if (v30 == 0x1ffff) {
                                    v31 = 0;
                                } else {
                                    v23 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                                    if (v23 == 0) {
                                        v31 = 0;
                                    } else {
                                        v32 = *(uint32_u *)(v23 + 48);
                                        v33 = *(uint32_u *)(*(uint64_u *)(v23 + 40) + (v30 << 2));
                                        if ((((v29 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0) {
                                            v31 = *(uint32_u *)(v23 + 8) * (uint32_t)v30 + *(uint64_u *)v23;
                                        } else {
                                            v31 = 0;
                                        }
                                    }
                                }
                                if (v24 == v31) {
                                    v34 = v14 <= v13;
                                    v20 = !v34;
                                } else {
                                    if ((uint32_t)v22 == 0x1ffff) {
                                        v35 = 0;
                                    } else {
                                        v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                        if (v36 == NULL) {
                                            v35 = 0;
                                        } else {
                                            v37 = v36->f0x30_32;
                                            v38 = *(uint32_u *)(v36->f0x28_64 + (v22 << 2));
                                            if ((((v21 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0) {
                                                v35 = v36->f0x8_32 * (uint32_t)v22 + v36->f0x0_64;
                                            } else {
                                                v35 = 0;
                                            }
                                        }
                                    }
                                    if ((uint32_t)v30 == 0x1ffff) {
                                        v39 = 0;
                                        v20 = v35 < v39;
                                    } else {
                                        v40 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                                        if (v40 == NULL) {
                                            v41 = 0;
                                            v20 = v35 < v41;
                                        } else {
                                            v42 = v40->f0x30_32;
                                            v43 = *(uint32_u *)(v40->f0x28_64 + (v30 << 2));
                                            if ((((v29 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0) {
                                                v44 = v40->f0x8_32 * (uint32_t)v30 + v40->f0x0_64;
                                                v20 = v35 < v44;
                                            } else {
                                                v45 = 0;
                                                v20 = v35 < v45;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v20 = !v19;
                            }
                            if (v20 != 0) {
                                v10 = v11 + 1;
                            } else {
                                v10 = v11 + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + v11) = *(uint16_u *)(((char *)(a1)) + (v10 << 1));
                        } while (v10 < v6);
                    } else {
                        v10 = v8;
                    }
                    if ((*(uint8_t *)local_70 & 2) != 0) {
                        v46 = *(uint64_u *)local_98;
                    } else {
                        v46 = *(uint64_u *)local_98;
                        if (v10 == v6) {
                            v10 = *(uint64_u *)local_60;
                            *(uint16_u *)(((char *)(a1)) + (v5 & 0xfffffffffffffffe)) = *(uint16_u *)(((char *)(a1)) + (*(uint64_u *)local_58 << 1) - 2);
                        }
                    }
                    if (v10 >= v46) {
                        v47 = (void *)a4->f0x8_64;
                        v48 = ((char *)(v47)) + ((uint64_t)*(uint16_u *)local_88 << 3);
                        v49 = *(float_u *)(((char *)(v48)) + 4);
                        do {
                            v50 = v10 - 1;
                            v51 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)v50 & 0xfffffffffffffffe));
                            v52 = ((char *)(v47)) + ((uint64_t)v51 << 3);
                            v53 = *(float_u *)(((char *)(v52)) + 4);
                            v54 = !(v53 > v49);
                            if (v53 == v49) {
                                v55 = *(uint32_u *)v52;
                                v56 = (uint64_t)v55 & 0x1ffff;
                                if (v56 == 0x1ffff) {
                                    v57 = 0;
                                } else {
                                    v58 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                                    if (v58 == NULL) {
                                        v57 = 0;
                                    } else {
                                        v59 = v58->f0x30_32;
                                        v60 = *(uint32_u *)(v58->f0x28_64 + (v56 << 2));
                                        v57 = (((v55 >> 22) ^ ((v60 >> 17) & 0x3ff)) | ((v60 & v59) ^ v59)) != 0 ? 0 : v58->f0x8_32 * (uint32_t)v56 + v58->f0x0_64;
                                    }
                                }
                                v61 = *(uint32_u *)v48;
                                v62 = (uint64_t)v61 & 0x1ffff;
                                if (v62 == 0x1ffff) {
                                    v63 = 0;
                                } else {
                                    v64 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                                    if (v64 == NULL) {
                                        v63 = 0;
                                    } else {
                                        v65 = *(uint32_u *)(v64->f0x28_64 + (v62 << 2));
                                        v66 = v64->f0x30_32;
                                        v63 = (((v61 >> 22) ^ ((v65 >> 17) & 0x3ff)) | ((v65 & v66) ^ v66)) != 0 ? 0 : v64->f0x8_32 * (uint32_t)v62 + v64->f0x0_64;
                                    }
                                }
                                if (v57 != v63) {
                                    if ((uint32_t)v56 == 0x1ffff) {
                                        v67 = 0;
                                    } else {
                                        v68 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
                                        if (v68 == NULL) {
                                            v67 = 0;
                                        } else {
                                            v69 = v68->f0x30_32;
                                            v70 = *(uint32_u *)(v68->f0x28_64 + (v56 << 2));
                                            v67 = (((v55 >> 22) ^ ((v70 >> 17) & 0x3ff)) | ((v70 & v69) ^ v69)) != 0 ? 0 : v68->f0x8_32 * (uint32_t)v56 + v68->f0x0_64;
                                        }
                                    }
                                    if ((uint32_t)v62 == 0x1ffff) {
                                        v71 = 0;
                                    } else {
                                        v72 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3))));
                                        if (v72 == NULL) {
                                            v71 = 0;
                                        } else {
                                            v73 = *(uint32_u *)(v72->f0x28_64 + (v62 << 2));
                                            v74 = v72->f0x30_32;
                                            v71 = (((v61 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v74) ^ v74)) != 0 ? 0 : v72->f0x8_32 * (uint32_t)v62 + v72->f0x0_64;
                                        }
                                    }
                                    v46 = *(uint64_u *)local_98;
                                    if (v67 < v71) goto continue_b365;
                                    goto continue_b340;
                                }
                                v46 = *(uint64_u *)local_98;
                                v54 = v51 <= *(uint16_u *)local_88;
                            }
                            if (!v54) goto continue_b365;
                            goto continue_b340;
                        continue_b365:
                            v75 = v50 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = v51;
                            v10 = v75;
                        } while (v10 >= v46);
                        v10 = v75;
                    }
                continue_b340:
                    *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = *(uint16_u *)local_88;
                    v3 = v8;
                } while (v46 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 3) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 2;
                    v76 = *(uint16_u *)a2;
                    v77 = *(uint16_u *)a1;
                    v78 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_88 = v78;
                    v79 = v78 >> 1;
                    v80 = v79 - 1;
                    v81 = v80 >> 1;
                    *(uint16_u *)local_98 = v76;
                    *(uint16_u *)a2 = v77;
                    if (__builtin_expect(!!(v81 < 1), 0)) {
                        v82 = 0;
                    } else {
                        v83 = (void *)a4->f0x8_64;
                        v82 = 0;
                        do {
                            v84 = v82 << 1;
                            v85 = ((char *)(a1)) + (v82 << 2);
                            v86 = *(uint16_u *)(((char *)(v85)) + 2);
                            v87 = *(uint16_u *)(((char *)(v85)) + 4);
                            v88 = ((char *)(v83)) + ((uint64_t)v87 << 3);
                            v89 = *(float_u *)(((char *)(v88)) + 4);
                            v90 = ((char *)(v83)) + ((uint64_t)v86 << 3);
                            v91 = *(float_u *)(((char *)(v90)) + 4);
                            v92 = !(v89 > v91);
                            if (f32_lessgreater(v89, v91)) {
                                v93 = !v92;
                            } else if (!f32_unordered(v89, v91)) {
                                v94 = *(uint32_u *)v88;
                                v95 = (uint64_t)v94 & 0x1ffff;
                                if (v95 == 0x1ffff) {
                                    v96 = 0;
                                } else {
                                    v97 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
                                    if (v97 == NULL) {
                                        v96 = 0;
                                    } else {
                                        v98 = v97->f0x30_32;
                                        v99 = *(uint32_u *)(v97->f0x28_64 + (v95 << 2));
                                        if ((((v94 >> 22) ^ ((v99 >> 17) & 0x3ff)) | ((v99 & v98) ^ v98)) == 0) {
                                            v96 = v97->f0x8_32 * (uint32_t)v95 + v97->f0x0_64;
                                        } else {
                                            v96 = 0;
                                        }
                                    }
                                }
                                v100 = *(uint32_u *)v90;
                                v101 = (uint64_t)v100 & 0x1ffff;
                                if (v101 == 0x1ffff) {
                                    v102 = 0;
                                } else {
                                    v103 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3))));
                                    if (__builtin_expect(!!(v103 == NULL), 0)) {
                                        v102 = 0;
                                    } else {
                                        v104 = *(uint32_u *)(v103->f0x28_64 + (v101 << 2));
                                        v105 = v103->f0x30_32;
                                        if ((((v100 >> 22) ^ ((v104 >> 17) & 0x3ff)) | ((v104 & v105) ^ v105)) == 0) {
                                            v102 = v103->f0x8_32 * (uint32_t)v101 + v103->f0x0_64;
                                        } else {
                                            v102 = 0;
                                        }
                                    }
                                }
                                if (v96 == v102) {
                                    v106 = v87 <= v86;
                                    v93 = !v106;
                                } else {
                                    if (__builtin_expect(!!((uint32_t)v95 != 0x1ffff), 0)) {
                                        v107 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
                                        if (v107 == NULL) {
                                            v108 = 0;
                                        } else {
                                            v109 = v107->f0x30_32;
                                            v110 = *(uint32_u *)(v107->f0x28_64 + (v95 << 2));
                                            if ((((v94 >> 22) ^ ((v110 >> 17) & 0x3ff)) | ((v110 & v109) ^ v109)) == 0) {
                                                v108 = v107->f0x8_32 * (uint32_t)v95 + v107->f0x0_64;
                                            } else {
                                                v108 = 0;
                                            }
                                        }
                                    } else {
                                        v108 = 0;
                                    }
                                    if ((uint32_t)v101 == 0x1ffff) {
                                        v111 = 0;
                                        v93 = v108 < v111;
                                    } else {
                                        v112 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v100 >> 17) & 0x1f) << 3))));
                                        if (v112 == NULL) {
                                            v113 = 0;
                                            v93 = v108 < v113;
                                        } else {
                                            v114 = v112->f0x30_32;
                                            v115 = *(uint32_u *)(v112->f0x28_64 + (v101 << 2));
                                            if ((((v100 >> 22) ^ ((v115 >> 17) & 0x3ff)) | ((v115 & v114) ^ v114)) == 0) {
                                                v116 = v112->f0x8_32 * (uint32_t)v101 + v112->f0x0_64;
                                                v93 = v108 < v116;
                                            } else {
                                                v117 = 0;
                                                v93 = v108 < v117;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v93 = !v92;
                            }
                            if (v93 != 0) {
                                v82 = v84 + 1;
                            } else {
                                v82 = v84 + 2;
                            }
                            *(uint16_u *)(((char *)(a1)) + v84) = *(uint16_u *)(((char *)(a1)) + (v82 << 1));
                        } while (v82 < v81);
                    }
                    if ((*(uint8_t *)local_88 & 2) == 0) {
                        if (__builtin_expect(!!(v82 == v81), 0)) {
                            *(uint16_u *)(((char *)(a1)) + (v81 << 1)) = *(uint16_u *)(((char *)(a1)) + (v79 << 1) - 2);
                            v82 = v80;
                        }
                    }
                    if (v82 < 1) goto continue_b437;
                    v118 = (void *)a4->f0x8_64;
                    v119 = ((char *)(v118)) + ((uint64_t)*(uint16_u *)local_98 << 3);
                    v120 = *(float_u *)(((char *)(v119)) + 4);
                    do {
                        v121 = v82 - 1;
                        v122 = *(uint16_u *)(((char *)(a1)) + (v121 & 0xfffffffffffffffe));
                        v123 = ((char *)(v118)) + ((uint64_t)v122 << 3);
                        v124 = *(float_u *)(((char *)(v123)) + 4);
                        if (v124 != v120) {
                            if (v124 > v120) goto continue_14018cded;
                        } else {
                            v125 = *(uint32_u *)v123;
                            v126 = (uint64_t)v125 & 0x1ffff;
                            if (__builtin_expect(!!(v126 == 0x1ffff), 1)) {
                                v127 = 0;
                            } else {
                                v128 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v125 >> 17) & 0x1f) << 3))));
                                if (v128 == NULL) {
                                    v127 = 0;
                                } else {
                                    v129 = *(uint32_u *)(v128->f0x28_64 + (v126 << 2));
                                    v130 = v128->f0x30_32;
                                    v127 = (((v125 >> 22) ^ ((v129 >> 17) & 0x3ff)) | ((v129 & v130) ^ v130)) != 0 ? 0 : v128->f0x8_32 * (uint32_t)v126 + v128->f0x0_64;
                                }
                            }
                            v131 = *(uint32_u *)v119;
                            v132 = (uint64_t)v131 & 0x1ffff;
                            if (v132 == 0x1ffff) {
                                v133 = 0;
                            } else {
                                v134 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v131 >> 17) & 0x1f) << 3))));
                                if (v134 == NULL) {
                                    v133 = 0;
                                } else {
                                    v135 = *(uint32_u *)(v134->f0x28_64 + (v132 << 2));
                                    v136 = v134->f0x30_32;
                                    v133 = (((v131 >> 22) ^ ((v135 >> 17) & 0x3ff)) | ((v135 & v136) ^ v136)) != 0 ? 0 : v134->f0x8_32 * (uint32_t)v132 + v134->f0x0_64;
                                }
                            }
                            if (__builtin_expect(!!(v127 == v133), 0)) {
                                if (v122 > *(uint16_u *)local_98) goto continue_14018cded;
                            } else {
                                if ((uint32_t)v126 == 0x1ffff) {
                                    v137 = 0;
                                } else {
                                    v138 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v125 >> 17) & 0x1f) << 3))));
                                    if (v138 == NULL) {
                                        v137 = 0;
                                    } else {
                                        v139 = *(uint32_u *)(v138->f0x28_64 + (v126 << 2));
                                        v140 = v138->f0x30_32;
                                        v137 = (((v125 >> 22) ^ ((v139 >> 17) & 0x3ff)) | ((v139 & v140) ^ v140)) != 0 ? 0 : v138->f0x8_32 * (uint32_t)v126 + v138->f0x0_64;
                                    }
                                }
                                if ((uint32_t)v132 == 0x1ffff) {
                                    v141 = 0;
                                } else {
                                    v142 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v131 >> 17) & 0x1f) << 3))));
                                    if (v142 == NULL) {
                                        v141 = 0;
                                    } else {
                                        v143 = *(uint32_u *)(v142->f0x28_64 + (v132 << 2));
                                        v144 = v142->f0x30_32;
                                        v141 = (((v131 >> 22) ^ ((v143 >> 17) & 0x3ff)) | ((v143 & v144) ^ v144)) != 0 ? 0 : v142->f0x8_32 * (uint32_t)v132 + v142->f0x0_64;
                                    }
                                }
                                if (v137 < v141) goto continue_14018cded;
                            }
                        }
                        goto continue_b437;
                    continue_14018cded:
                        *(uint16_u *)(((char *)(a1)) + (v82 << 1)) = v122;
                        v82 = v121 >> 1;
                    } while (v121 > 1);
                    v82 = 0;
                continue_b437:
                    v145 = *(uint64_u *)local_88;
                    *(uint16_u *)(((char *)(a1)) + (v82 << 1)) = *(uint16_u *)local_98;
                    if (v145 <= 2) {
                        return;
                    }
                }
            }
            v146 = ((char *)(a2)) - 2;
            v147 = ((char *)(a1)) + (v3 << 1);
            *(ptr_u *)local_88 = v147;
            v148 = (int64_t)((uint64_t)v146 - (uint64_t)a1) >> 1;
            if (v148 < 41) {
                v149 = *(uint16_u *)a1;
                v150 = *(uint16_u *)v147;
                v151 = (void *)a4->f0x8_64;
                *(uint32_u *)local_70 = v150;
                *(ptr_u *)local_98 = v151;
                if ((uint8_t)sub_14241da30(v151, v150, v149) == 0) {
                    v152 = *(uint32_u *)local_70;
                    v153 = v150;
                } else {
                    *(uint16_u *)v147 = v149;
                    *(uint16_u *)a1 = v150;
                    v152 = *(uint16_u *)v147;
                    v153 = v152;
                }
                v154 = *(uint16_u *)v146;
                v155 = *(ptr_u *)local_98;
                if ((uint8_t)sub_14241da30(v155, v154, v152) == 0) {
                    v156 = *(ptr_u *)local_88;
                } else {
                    v156 = *(ptr_u *)local_88;
                    *(uint16_u *)v146 = v153;
                    *(uint16_u *)v156 = v154;
                    v157 = *(uint16_u *)a1;
                    if ((uint8_t)sub_14241da30(v155, v154, v157) != 0) {
                        *(uint16_u *)v156 = v157;
                        *(uint16_u *)a1 = v154;
                    }
                }
            } else {
                v158 = *(uint16_u *)a1;
                *(ptr_u *)local_58 = v146;
                v159 = (uint64_t)(v148 + 1) >> 3;
                v160 = v159 << 1;
                v161 = ((char *)(a1)) + v160;
                v162 = *(uint16_u *)v161;
                v163 = (void *)a4->f0x8_64;
                *(ptr_u *)local_98 = v163;
                if ((uint8_t)sub_14241da30(v163, v162, v158) == 0) {
                    v164 = v162;
                    v165 = v162;
                } else {
                    *(uint16_u *)v161 = v158;
                    *(uint16_u *)a1 = v162;
                    v164 = *(uint16_u *)v161;
                    v165 = v164;
                }
                v166 = *(ptr_u *)local_98;
                v167 = v159 << 2;
                v168 = ((char *)(a1)) + v167;
                v169 = *(uint16_u *)v168;
                *(uint16_u *)local_70 = v169;
                if ((uint8_t)sub_14241da30(v166, v169, v164) != 0) {
                    *(uint16_u *)v168 = v165;
                    *(uint16_u *)v161 = v169;
                    v170 = *(uint16_u *)a1;
                    if ((uint8_t)sub_14241da30(v166, v169, v170) != 0) {
                        v171 = *(uint16_u *)local_70;
                        *(uint16_u *)v161 = v170;
                        *(uint16_u *)a1 = v171;
                    }
                }
                v172 = *(ptr_u *)local_88;
                v173 = *(uint16_u *)v172;
                v174 = -v159;
                *(uint64_u *)local_60 = -v160;
                v175 = *(uint16_u *)(((char *)(v172)) - v160);
                v176 = sub_14241da30(v166, v173, v175);
                *(uint64_u *)local_70 = v174;
                if ((uint8_t)v176 == 0) {
                    v177 = v173;
                    v178 = v173;
                } else {
                    *(uint16_u *)v172 = v175;
                    *(uint16_u *)(((char *)(v172)) + (v174 << 1)) = v173;
                    v177 = *(uint16_u *)v172;
                    v178 = v177;
                }
                v179 = ((char *)(v172)) + v160;
                v180 = *(uint16_u *)v179;
                v181 = sub_14241da30(((void *)(*(uint64_u *)local_98)), v180, v177);
                v182 = *(uint64_u *)local_70;
                if ((uint8_t)v181 != 0) {
                    *(uint16_u *)v179 = v178;
                    *(uint16_u *)v172 = v180;
                    v183 = ((char *)(v172)) + (v182 << 1);
                    v184 = *(uint16_u *)v183;
                    if (__builtin_expect(!!((uint8_t)sub_14241da30(((void *)(*(uint64_u *)local_98)), v180, v184) != 0), 0)) {
                        *(uint16_u *)v172 = v184;
                        *(uint16_u *)v183 = v180;
                    }
                }
                v185 = *(ptr_u *)local_58;
                v186 = ((char *)(v185)) + (v182 << 1);
                v187 = *(uint16_u *)v186;
                v188 = *(uint16_u *)(((char *)(v185)) - v167);
                if ((uint8_t)sub_14241da30(((void *)(*(uint64_u *)local_98)), v187, v188) == 0) {
                    v189 = v187;
                    v190 = v187;
                } else {
                    v191 = *(uint64_u *)local_60;
                    *(uint16_u *)v186 = v188;
                    *(uint16_u *)(((char *)(v185)) + (v191 << 1)) = v187;
                    v189 = *(uint16_u *)v186;
                    v190 = v189;
                }
                v192 = *(uint16_u *)v185;
                v193 = *(ptr_u *)local_98;
                local_72 = v192;
                if ((uint8_t)sub_14241da30(v193, v192, v189) != 0) {
                    v194 = *(uint64_u *)local_70;
                    *(uint16_u *)v185 = v190;
                    *(uint16_u *)(((char *)(v185)) + (v194 << 1)) = v192;
                    v195 = *(uint16_u *)(((char *)(v185)) + (*(uint64_u *)local_60 << 1));
                    if ((uint8_t)sub_14241da30(v193, v192, v195) != 0) {
                        *(uint16_u *)(((char *)(v185)) + (*(uint64_u *)local_70 << 1)) = v195;
                        *(uint16_u *)(((char *)(v185)) + (*(uint64_u *)local_60 << 1)) = v192;
                    }
                }
                v196 = *(ptr_u *)local_88;
                v197 = *(uint16_u *)v196;
                v198 = *(uint16_u *)v161;
                if ((uint8_t)sub_14241da30(v193, v197, v198) == 0) {
                    v199 = v197;
                    v200 = v197;
                } else {
                    *(uint16_u *)v196 = v198;
                    *(uint16_u *)v161 = v197;
                    v199 = *(uint16_u *)v196;
                    v200 = v199;
                }
                v201 = *(ptr_u *)local_98;
                v202 = *(uint64_u *)local_58 + (*(uint64_u *)local_70 << 1);
                v203 = *(uint16_u *)v202;
                *(uint16_u *)local_60 = v203;
                *(uint32_u *)local_58 = v203;
                if ((uint8_t)sub_14241da30(v201, v203, v199) == 0) {
                    v156 = *(ptr_u *)local_88;
                } else {
                    v156 = *(ptr_u *)local_88;
                    v204 = *(uint32_u *)local_58;
                    *(uint16_u *)v202 = v200;
                    *(uint16_u *)v156 = v204;
                    v205 = *(uint16_u *)v161;
                    if ((uint8_t)sub_14241da30(v201, v204, v205) != 0) {
                        v206 = *(uint16_u *)local_60;
                        *(uint16_u *)v156 = v205;
                        *(uint16_u *)v161 = v206;
                    }
                }
            }
            v207 = *(uint16_u *)v156;
            v208 = *(ptr_u *)local_98;
            v209 = v156;
            v210 = *(float_u *)(((char *)(v208)) + (v207 << 3) + 4);
            for (;;) {
                v211 = (uint16_t)v207;
                v212 = ((char *)(v209)) - 2;
                v213 = *(uint16_u *)v212;
                v214 = (uint64_t)v213 << 3;
                v215 = ((char *)(v208)) + v214;
                v216 = *(float_u *)(((char *)(v215)) + 4);
                v217 = !(v216 > v210);
                if (__builtin_expect(!!(v216 == v210), 1)) {
                    v218 = *(uint32_u *)v215;
                    v219 = (uint64_t)v218 & 0x1ffff;
                    if (v219 == 0x1ffff) {
                        v220 = 0;
                    } else {
                        v221 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v218 >> 17) & 0x1f) << 3))));
                        if (v221 == NULL) {
                            v220 = 0;
                        } else {
                            v222 = *(uint32_u *)(v221->f0x28_64 + (v219 << 2));
                            v223 = v221->f0x30_32;
                            v208 = *(ptr_u *)local_98;
                            v220 = (((v218 >> 22) ^ ((v222 >> 17) & 0x3ff)) | ((v222 & v223) ^ v223)) != 0 ? 0 : v221->f0x8_32 * (uint32_t)v219 + v221->f0x0_64;
                        }
                    }
                    v224 = *(uint32_u *)(((char *)(v208)) + (v211 << 3));
                    v225 = (uint64_t)v224 & 0x1ffff;
                    if (v225 == 0x1ffff) {
                        v226 = 0;
                    } else {
                        v227 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v224 >> 17) & 0x1f) << 3))));
                        if (v227 == NULL) {
                            v226 = 0;
                        } else {
                            v228 = *(uint32_u *)(v227->f0x28_64 + (v225 << 2));
                            v229 = v227->f0x30_32;
                            v226 = (((v224 >> 22) ^ ((v228 >> 17) & 0x3ff)) | ((v228 & v229) ^ v229)) != 0 ? 0 : v227->f0x8_32 * (uint32_t)v225 + v227->f0x0_64;
                        }
                    }
                    if (v220 == v226) {
                        v208 = *(ptr_u *)local_98;
                        v217 = v213 <= (uint16_t)v207;
                    } else {
                        if ((uint32_t)v219 == 0x1ffff) {
                            v230 = 0;
                        } else {
                            v231 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v218 >> 17) & 0x1f) << 3))));
                            if (v231 == NULL) {
                                v230 = 0;
                            } else {
                                v232 = *(uint32_u *)(v231->f0x28_64 + (v219 << 2));
                                v233 = v231->f0x30_32;
                                v230 = (((v218 >> 22) ^ ((v232 >> 17) & 0x3ff)) | ((v232 & v233) ^ v233)) != 0 ? 0 : v231->f0x8_32 * (uint32_t)v219 + v231->f0x0_64;
                            }
                        }
                        v208 = *(ptr_u *)local_98;
                        if ((uint32_t)v225 == 0x1ffff) {
                            v234 = 0;
                        } else {
                            v235 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v224 >> 17) & 0x1f) << 3))));
                            if (v235 == NULL) {
                                v234 = 0;
                            } else {
                                v236 = *(uint32_u *)(v235->f0x28_64 + (v225 << 2));
                                v237 = v235->f0x30_32;
                                v234 = (((v224 >> 22) ^ ((v236 >> 17) & 0x3ff)) | ((v236 & v237) ^ v237)) != 0 ? 0 : v235->f0x8_32 * (uint32_t)v225 + v235->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v230 < v234) break;
                        v217 = 1;
                    }
                }
                if (!v217) break;
                v238 = ((char *)(v208)) + (v211 << 3);
                v239 = *(float_u *)(((char *)(v238)) + 4);
                v240 = !(v239 > v216);
                if (v239 == v216) {
                    v241 = *(uint32_u *)v238;
                    v242 = (uint64_t)v241 & 0x1ffff;
                    if (v242 == 0x1ffff) {
                        v243 = 0;
                    } else {
                        v244 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v241 >> 17) & 0x1f) << 3))));
                        if (v244 == NULL) {
                            v243 = 0;
                        } else {
                            v245 = *(uint32_u *)(v244->f0x28_64 + (v242 << 2));
                            v246 = v244->f0x30_32;
                            v208 = *(ptr_u *)local_98;
                            v243 = (((v241 >> 22) ^ ((v245 >> 17) & 0x3ff)) | ((v245 & v246) ^ v246)) != 0 ? 0 : v244->f0x8_32 * (uint32_t)v242 + v244->f0x0_64;
                        }
                    }
                    v247 = *(uint32_u *)(((char *)(v208)) + v214);
                    v248 = (uint64_t)v247 & 0x1ffff;
                    if (v248 == 0x1ffff) {
                        v249 = 0;
                    } else {
                        v250 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v247 >> 17) & 0x1f) << 3))));
                        if (v250 == NULL) {
                            v249 = 0;
                        } else {
                            v251 = *(uint32_u *)(v250->f0x28_64 + (v248 << 2));
                            v252 = v250->f0x30_32;
                            v249 = (((v247 >> 22) ^ ((v251 >> 17) & 0x3ff)) | ((v251 & v252) ^ v252)) != 0 ? 0 : v250->f0x8_32 * (uint32_t)v248 + v250->f0x0_64;
                        }
                    }
                    if (v243 != v249) {
                        v208 = *(ptr_u *)local_98;
                        if ((uint32_t)v242 == 0x1ffff) {
                            v253 = 0;
                        } else {
                            v254 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v241 >> 17) & 0x1f) << 3))));
                            if (v254 == NULL) {
                                v253 = 0;
                            } else {
                                v255 = *(uint32_u *)(v254->f0x28_64 + (v242 << 2));
                                v256 = v254->f0x30_32;
                                v253 = (((v241 >> 22) ^ ((v255 >> 17) & 0x3ff)) | ((v255 & v256) ^ v256)) != 0 ? 0 : v254->f0x8_32 * (uint32_t)v242 + v254->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if ((uint32_t)v248 == 0x1ffff) {
                            v257 = 0;
                        } else {
                            v258 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v247 >> 17) & 0x1f) << 3))));
                            if (v258 == NULL) {
                                v257 = 0;
                            } else {
                                v259 = *(uint32_u *)(v258->f0x28_64 + (v248 << 2));
                                v260 = v258->f0x30_32;
                                v257 = (((v247 >> 22) ^ ((v259 >> 17) & 0x3ff)) | ((v259 & v260) ^ v260)) != 0 ? 0 : v258->f0x8_32 * (uint32_t)v248 + v258->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v253 < v257) break;
                        goto continue_b78;
                    }
                    v208 = *(ptr_u *)local_98;
                    v240 = (uint16_t)v207 <= v213;
                }
                if (!v240) break;
            continue_b78:
                if ((uint64_t)v212 <= (uint64_t)a1) {
                    v209 = v212;
                    break;
                }
                v207 = v213;
                v209 = v212;
                v210 = v216;
            }
            v261 = ((char *)(v156)) + 2;
            if ((uint64_t)v261 >= (uint64_t)a2) {
                *(ptr_u *)local_88 = v261;
                v262 = v209;
            } else {
                v263 = *(uint16_u *)v209;
                v264 = (uint64_t)v263 << 3;
                v265 = *(float_u *)(((char *)(v208)) + v264 + 4);
                do {
                    v266 = *(uint16_u *)v261;
                    v267 = ((char *)(v208)) + ((uint64_t)v266 << 3);
                    v268 = *(float_u *)(((char *)(v267)) + 4);
                    v269 = !f32_lessgreater(v268, v265);
                    if (v268 != v265) {
                        if (v269) goto continue_b128;
                        *(ptr_u *)local_88 = v261;
                        v262 = v209;
                        goto L_b130;
                    }
                    v270 = *(uint32_u *)v267;
                    v271 = (uint64_t)v270 & 0x1ffff;
                    if (v271 == 0x1ffff) {
                        v272 = 0;
                    } else {
                        v273 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v270 >> 17) & 0x1f) << 3))));
                        if (v273 == NULL) {
                            v272 = 0;
                        } else {
                            v274 = *(uint32_u *)(v273->f0x28_64 + (v271 << 2));
                            v275 = v273->f0x30_32;
                            v208 = *(ptr_u *)local_98;
                            v272 = (((v270 >> 22) ^ ((v274 >> 17) & 0x3ff)) | ((v274 & v275) ^ v275)) != 0 ? 0 : v273->f0x8_32 * (uint32_t)v271 + v273->f0x0_64;
                        }
                    }
                    v276 = *(uint32_u *)(((char *)(v208)) + v264);
                    v277 = (uint64_t)v276 & 0x1ffff;
                    if (__builtin_expect(!!(v277 == 0x1ffff), 0)) {
                        v278 = 0;
                    } else {
                        v279 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v279 == NULL), 0)) {
                            v278 = 0;
                        } else {
                            v280 = *(uint32_u *)(v279->f0x28_64 + (v277 << 2));
                            v281 = v279->f0x30_32;
                            v278 = (((v276 >> 22) ^ ((v280 >> 17) & 0x3ff)) | ((v280 & v281) ^ v281)) != 0 ? 0 : v279->f0x8_32 * (uint32_t)v277 + v279->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!(v272 == v278), 0)) {
                        if (v266 > v263) {
                            v208 = *(ptr_u *)local_98;
                            *(ptr_u *)local_88 = v261;
                            v262 = v209;
                            goto L_b130;
                        }
                    } else {
                        if ((uint32_t)v271 == 0x1ffff) {
                            v282 = 0;
                        } else {
                            v283 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v270 >> 17) & 0x1f) << 3))));
                            if (v283 == NULL) {
                                v282 = 0;
                            } else {
                                v284 = *(uint32_u *)(v283->f0x28_64 + (v271 << 2));
                                v285 = v283->f0x30_32;
                                v282 = (((v270 >> 22) ^ ((v284 >> 17) & 0x3ff)) | ((v284 & v285) ^ v285)) != 0 ? 0 : v283->f0x8_32 * (uint32_t)v271 + v283->f0x0_64;
                            }
                        }
                        if ((uint32_t)v277 == 0x1ffff) {
                            v286 = 0;
                        } else {
                            v287 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                            if (v287 == NULL) {
                                v286 = 0;
                            } else {
                                v288 = *(uint32_u *)(v287->f0x28_64 + (v277 << 2));
                                v289 = v287->f0x30_32;
                                v286 = (((v276 >> 22) ^ ((v288 >> 17) & 0x3ff)) | ((v288 & v289) ^ v289)) != 0 ? 0 : v287->f0x8_32 * (uint32_t)v277 + v287->f0x0_64;
                            }
                        }
                        v208 = *(ptr_u *)local_98;
                        if (v282 < v286) {
                            *(ptr_u *)local_88 = v261;
                            v262 = v209;
                            goto L_b130;
                        }
                    }
                    v290 = (uint32_t)v277 == 0x1ffff;
                    if (__builtin_expect(!!(v290), 0)) {
                        v291 = 0;
                    } else {
                        v292 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v292 == NULL), 0)) {
                            v291 = 0;
                        } else {
                            v293 = *(uint32_u *)(v292->f0x28_64 + (v277 << 2));
                            v294 = v292->f0x30_32;
                            v291 = (((v276 >> 22) ^ ((v293 >> 17) & 0x3ff)) | ((v293 & v294) ^ v294)) != 0 ? 0 : v292->f0x8_32 * (uint32_t)v277 + v292->f0x0_64;
                        }
                    }
                    v295 = (uint32_t)v271 == 0x1ffff;
                    if (__builtin_expect(!!(v295), 1)) {
                        v296 = 0;
                    } else {
                        v297 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v270 >> 17) & 0x1f) << 3))));
                        if (v297 == NULL) {
                            v296 = 0;
                        } else {
                            v298 = *(uint32_u *)(v297->f0x28_64 + (v271 << 2));
                            v299 = v297->f0x30_32;
                            v296 = (((v270 >> 22) ^ ((v298 >> 17) & 0x3ff)) | ((v298 & v299) ^ v299)) != 0 ? 0 : v297->f0x8_32 * (uint32_t)v271 + v297->f0x0_64;
                        }
                    }
                    if (v291 != v296) {
                        v208 = *(ptr_u *)local_98;
                        if (v290) {
                            v300 = 0;
                        } else {
                            v301 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                            if (v301 == NULL) {
                                v300 = 0;
                            } else {
                                v302 = *(uint32_u *)(v301->f0x28_64 + (v277 << 2));
                                v303 = v301->f0x30_32;
                                v300 = (((v276 >> 22) ^ ((v302 >> 17) & 0x3ff)) | ((v302 & v303) ^ v303)) != 0 ? 0 : v301->f0x8_32 * (uint32_t)v277 + v301->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v295) {
                            v304 = 0;
                        } else {
                            v305 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v270 >> 17) & 0x1f) << 3))));
                            if (v305 == NULL) {
                                v304 = 0;
                            } else {
                                v306 = *(uint32_u *)(v305->f0x28_64 + (v271 << 2));
                                v307 = v305->f0x30_32;
                                v304 = (((v270 >> 22) ^ ((v306 >> 17) & 0x3ff)) | ((v306 & v307) ^ v307)) != 0 ? 0 : v305->f0x8_32 * (uint32_t)v271 + v305->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v300 >= v304) goto continue_b128;
                        *(ptr_u *)local_88 = v261;
                        v262 = v209;
                        goto L_b130;
                    }
                    v208 = *(ptr_u *)local_98;
                    if (v263 > v266) {
                        *(ptr_u *)local_88 = v261;
                        v262 = v209;
                        goto L_b130;
                    }
                continue_b128:
                    v261 = ((char *)(v261)) + 2;
                } while ((uint64_t)v261 < (uint64_t)a2);
                *(ptr_u *)local_88 = v261;
                v262 = v209;
            }
            for (;;) {
            L_b130:
                v308 = v209;
                for (;;) {
                    if ((uint64_t)v261 >= (uint64_t)a2) {
                        v309 = *(ptr_u *)local_88;
                    } else {
                        v309 = *(ptr_u *)local_88;
                        for (;;) {
                            v310 = *(uint16_u *)v261;
                            v311 = *(uint16_u *)v308;
                            v312 = ((char *)(v208)) + ((uint64_t)v311 << 3);
                            v313 = *(float_u *)(((char *)(v312)) + 4);
                            v314 = (uint64_t)v310 << 3;
                            v315 = *(float_u *)(((char *)(v208)) + v314 + 4);
                            if (v313 != v315) {
                                if (v313 > v315) goto continue_b183;
                                if (v315 > v313) break;
                            } else {
                                v316 = *(uint32_u *)v312;
                                v317 = (uint64_t)v316 & 0x1ffff;
                                if (v317 == 0x1ffff) {
                                    v318 = 0;
                                } else {
                                    v319 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v316 >> 17) & 0x1f) << 3))));
                                    if (v319 == NULL) {
                                        v318 = 0;
                                    } else {
                                        v320 = *(uint32_u *)(v319->f0x28_64 + (v317 << 2));
                                        v321 = v319->f0x30_32;
                                        v318 = (((v316 >> 22) ^ ((v320 >> 17) & 0x3ff)) | ((v320 & v321) ^ v321)) != 0 ? 0 : v319->f0x8_32 * (uint32_t)v317 + v319->f0x0_64;
                                    }
                                }
                                v322 = *(uint32_u *)(*(uint64_u *)local_98 + v314);
                                v323 = (uint64_t)v322 & 0x1ffff;
                                if (v323 == 0x1ffff) {
                                    v324 = 0;
                                } else {
                                    v325 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v322 >> 17) & 0x1f) << 3))));
                                    if (v325 == NULL) {
                                        v324 = 0;
                                    } else {
                                        v326 = *(uint32_u *)(v325->f0x28_64 + (v323 << 2));
                                        v327 = v325->f0x30_32;
                                        v324 = (((v322 >> 22) ^ ((v326 >> 17) & 0x3ff)) | ((v326 & v327) ^ v327)) != 0 ? 0 : v325->f0x8_32 * (uint32_t)v323 + v325->f0x0_64;
                                    }
                                }
                                if (v318 == v324) {
                                    if (v311 > v310) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b183;
                                    }
                                } else {
                                    if ((uint32_t)v317 == 0x1ffff) {
                                        v328 = 0;
                                    } else {
                                        v329 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v316 >> 17) & 0x1f) << 3))));
                                        if (v329 == NULL) {
                                            v328 = 0;
                                        } else {
                                            v330 = *(uint32_u *)(v329->f0x28_64 + (v317 << 2));
                                            v331 = v329->f0x30_32;
                                            v328 = (((v316 >> 22) ^ ((v330 >> 17) & 0x3ff)) | ((v330 & v331) ^ v331)) != 0 ? 0 : v329->f0x8_32 * (uint32_t)v317 + v329->f0x0_64;
                                        }
                                    }
                                    if ((uint32_t)v323 == 0x1ffff) {
                                        v332 = 0;
                                    } else {
                                        v333 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v322 >> 17) & 0x1f) << 3))));
                                        if (v333 == NULL) {
                                            v332 = 0;
                                        } else {
                                            v334 = *(uint32_u *)(v333->f0x28_64 + (v323 << 2));
                                            v335 = v333->f0x30_32;
                                            v332 = (((v322 >> 22) ^ ((v334 >> 17) & 0x3ff)) | ((v334 & v335) ^ v335)) != 0 ? 0 : v333->f0x8_32 * (uint32_t)v323 + v333->f0x0_64;
                                        }
                                    }
                                    if (v328 < v332) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b183;
                                    }
                                }
                                v336 = (uint32_t)v323 == 0x1ffff;
                                if (v336) {
                                    v337 = 0;
                                } else {
                                    v338 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v322 >> 17) & 0x1f) << 3))));
                                    if (v338 == NULL) {
                                        v337 = 0;
                                    } else {
                                        v339 = *(uint32_u *)(v338->f0x28_64 + (v323 << 2));
                                        v340 = v338->f0x30_32;
                                        v337 = (((v322 >> 22) ^ ((v339 >> 17) & 0x3ff)) | ((v339 & v340) ^ v340)) != 0 ? 0 : v338->f0x8_32 * (uint32_t)v323 + v338->f0x0_64;
                                    }
                                }
                                if ((uint32_t)v317 == 0x1ffff) {
                                    v341 = 0;
                                } else {
                                    v342 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v316 >> 17) & 0x1f) << 3))));
                                    if (v342 == NULL) {
                                        v341 = 0;
                                    } else {
                                        v343 = *(uint32_u *)(v342->f0x28_64 + (v317 << 2));
                                        v344 = v342->f0x30_32;
                                        v341 = (((v316 >> 22) ^ ((v343 >> 17) & 0x3ff)) | ((v343 & v344) ^ v344)) != 0 ? 0 : v342->f0x8_32 * (uint32_t)v317 + v342->f0x0_64;
                                    }
                                }
                                if (v337 == v341) {
                                    v208 = *(ptr_u *)local_98;
                                    if (v310 > v311) break;
                                } else {
                                    if (v336) {
                                        v345 = 0;
                                    } else {
                                        v346 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v322 >> 17) & 0x1f) << 3))));
                                        if (v346 == NULL) {
                                            v345 = 0;
                                        } else {
                                            v347 = *(uint32_u *)(v346->f0x28_64 + (v323 << 2));
                                            v348 = v346->f0x30_32;
                                            v345 = (((v322 >> 22) ^ ((v347 >> 17) & 0x3ff)) | ((v347 & v348) ^ v348)) != 0 ? 0 : v346->f0x8_32 * (uint32_t)v323 + v346->f0x0_64;
                                        }
                                    }
                                    v208 = *(ptr_u *)local_98;
                                    if ((uint32_t)v317 != 0x1ffff) {
                                        v349 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v316 >> 17) & 0x1f) << 3))));
                                        if (v349 == NULL) {
                                            v350 = 0;
                                        } else {
                                            v351 = *(uint32_u *)(v349->f0x28_64 + (v317 << 2));
                                            v352 = v349->f0x30_32;
                                            v350 = (((v316 >> 22) ^ ((v351 >> 17) & 0x3ff)) | ((v351 & v352) ^ v352)) != 0 ? 0 : v349->f0x8_32 * (uint32_t)v317 + v349->f0x0_64;
                                        }
                                        v208 = *(ptr_u *)local_98;
                                    } else {
                                        v350 = 0;
                                    }
                                    if (v345 < v350) break;
                                }
                            }
                            if (v261 != v309) {
                                v353 = *(uint16_u *)v309;
                                *(uint16_u *)v309 = v310;
                                *(uint16_u *)v261 = v353;
                            }
                            v309 = ((char *)(v309)) + 2;
                        continue_b183:
                            v261 = ((char *)(v261)) + 2;
                            if ((uint64_t)v261 >= (uint64_t)a2) break;
                        }
                    }
                    *(ptr_u *)local_88 = v309;
                    if ((uint64_t)v262 <= (uint64_t)a1) {
                        v354 = v262;
                        v209 = v308;
                    } else {
                        do {
                            v355 = *(uint16_u *)v308;
                            v354 = ((char *)(v262)) - 2;
                            v356 = *(uint16_u *)v354;
                            v357 = (uint64_t)v355 << 3;
                            v358 = *(float_u *)(((char *)(v208)) + v357 + 4);
                            v359 = ((char *)(v208)) + ((uint64_t)v356 << 3);
                            v360 = *(float_u *)(((char *)(v359)) + 4);
                            if (v360 != v358) {
                                if (v360 > v358) goto continue_b243;
                                if (v358 > v360) {
                                    v354 = v262;
                                    v209 = v308;
                                    goto L_b247;
                                }
                            } else {
                                v361 = *(uint32_u *)v359;
                                v362 = (uint64_t)v361 & 0x1ffff;
                                if (v362 == 0x1ffff) {
                                    v363 = 0;
                                } else {
                                    v364 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v361 >> 17) & 0x1f) << 3))));
                                    if (v364 == NULL) {
                                        v363 = 0;
                                    } else {
                                        v365 = v364->f0x30_32;
                                        v366 = *(uint32_u *)(v364->f0x28_64 + (v362 << 2));
                                        v208 = *(ptr_u *)local_98;
                                        v363 = (((v361 >> 22) ^ ((v366 >> 17) & 0x3ff)) | ((v366 & v365) ^ v365)) != 0 ? 0 : v364->f0x8_32 * (uint32_t)v362 + v364->f0x0_64;
                                    }
                                }
                                v367 = *(uint32_u *)(((char *)(v208)) + v357);
                                v368 = (uint64_t)v367 & 0x1ffff;
                                if (v368 != 0x1ffff) {
                                    v369 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v367 >> 17) & 0x1f) << 3))));
                                    if (v369 == NULL) {
                                        v370 = 0;
                                    } else {
                                        v371 = *(uint32_u *)(v369->f0x28_64 + (v368 << 2));
                                        v372 = v369->f0x30_32;
                                        v370 = (((v367 >> 22) ^ ((v371 >> 17) & 0x3ff)) | ((v371 & v372) ^ v372)) != 0 ? 0 : v369->f0x8_32 * (uint32_t)v368 + v369->f0x0_64;
                                    }
                                } else {
                                    v370 = 0;
                                }
                                if (v363 == v370) {
                                    if (v356 > v355) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b243;
                                    }
                                } else {
                                    if ((uint32_t)v362 == 0x1ffff) {
                                        v373 = 0;
                                    } else {
                                        v374 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v361 >> 17) & 0x1f) << 3))));
                                        if (v374 == NULL) {
                                            v373 = 0;
                                        } else {
                                            v375 = *(uint32_u *)(v374->f0x28_64 + (v362 << 2));
                                            v376 = v374->f0x30_32;
                                            v373 = (((v361 >> 22) ^ ((v375 >> 17) & 0x3ff)) | ((v375 & v376) ^ v376)) != 0 ? 0 : v374->f0x8_32 * (uint32_t)v362 + v374->f0x0_64;
                                        }
                                    }
                                    if ((uint32_t)v368 != 0x1ffff) {
                                        v377 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v367 >> 17) & 0x1f) << 3))));
                                        if (v377 == NULL) {
                                            v378 = 0;
                                        } else {
                                            v379 = *(uint32_u *)(v377->f0x28_64 + (v368 << 2));
                                            v380 = v377->f0x30_32;
                                            v378 = (((v367 >> 22) ^ ((v379 >> 17) & 0x3ff)) | ((v379 & v380) ^ v380)) != 0 ? 0 : v377->f0x8_32 * (uint32_t)v368 + v377->f0x0_64;
                                        }
                                    } else {
                                        v378 = 0;
                                    }
                                    if (v373 < v378) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b243;
                                    }
                                }
                                v381 = (uint32_t)v368 == 0x1ffff;
                                if (v381) {
                                    v382 = 0;
                                } else {
                                    v383 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v367 >> 17) & 0x1f) << 3))));
                                    if (v383 == NULL) {
                                        v382 = 0;
                                    } else {
                                        v384 = *(uint32_u *)(v383->f0x28_64 + (v368 << 2));
                                        v385 = v383->f0x30_32;
                                        v382 = (((v367 >> 22) ^ ((v384 >> 17) & 0x3ff)) | ((v384 & v385) ^ v385)) != 0 ? 0 : v383->f0x8_32 * (uint32_t)v368 + v383->f0x0_64;
                                    }
                                }
                                v386 = (uint32_t)v362 != 0x1ffff;
                                if (v386) {
                                    v387 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v361 >> 17) & 0x1f) << 3))));
                                    if (v387 == NULL) {
                                        v388 = 0;
                                    } else {
                                        v389 = *(uint32_u *)(v387->f0x28_64 + (v362 << 2));
                                        v390 = v387->f0x30_32;
                                        v388 = (((v361 >> 22) ^ ((v389 >> 17) & 0x3ff)) | ((v389 & v390) ^ v390)) != 0 ? 0 : v387->f0x8_32 * (uint32_t)v362 + v387->f0x0_64;
                                    }
                                } else {
                                    v388 = 0;
                                }
                                if (v382 == v388) {
                                    v208 = *(ptr_u *)local_98;
                                    if (v355 > v356) {
                                        v354 = v262;
                                        v209 = v308;
                                        goto L_b247;
                                    }
                                } else {
                                    if (v381) {
                                        v391 = 0;
                                    } else {
                                        v392 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v367 >> 17) & 0x1f) << 3))));
                                        if (v392 == NULL) {
                                            v391 = 0;
                                        } else {
                                            v393 = *(uint32_u *)(v392->f0x28_64 + (v368 << 2));
                                            v394 = v392->f0x30_32;
                                            v391 = (((v367 >> 22) ^ ((v393 >> 17) & 0x3ff)) | ((v393 & v394) ^ v394)) != 0 ? 0 : v392->f0x8_32 * (uint32_t)v368 + v392->f0x0_64;
                                        }
                                    }
                                    v208 = *(ptr_u *)local_98;
                                    if (v386) {
                                        v395 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v361 >> 17) & 0x1f) << 3))));
                                        if (v395 == NULL) {
                                            v396 = 0;
                                        } else {
                                            v397 = *(uint32_u *)(v395->f0x28_64 + (v362 << 2));
                                            v398 = v395->f0x30_32;
                                            v396 = (((v361 >> 22) ^ ((v397 >> 17) & 0x3ff)) | ((v397 & v398) ^ v398)) != 0 ? 0 : v395->f0x8_32 * (uint32_t)v362 + v395->f0x0_64;
                                        }
                                        v208 = *(ptr_u *)local_98;
                                    } else {
                                        v396 = 0;
                                    }
                                    if (v391 < v396) {
                                        v354 = v262;
                                        v209 = v308;
                                        goto L_b247;
                                    }
                                }
                            }
                            v399 = ((char *)(v308)) - 2;
                            if (v262 == v308) {
                                v308 = v399;
                            } else {
                                v400 = *(uint16_u *)v399;
                                *(uint16_u *)v399 = v356;
                                *(uint16_u *)v354 = v400;
                                v308 = v399;
                            }
                        continue_b243:
                            v262 = v354;
                        } while ((uint64_t)v262 > (uint64_t)a1);
                        v209 = v308;
                    }
                L_b247:
                    v401 = v261 != a2;
                    if (!v401 && v354 == a1) {
                        v402 = *(ptr_u *)local_88;
                        a3 = (a3 >> 2) + (a3 >> 1);
                        if ((int64_t)((uint64_t)v209 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v402)) {
                            sub_14018adb0(v402, a2, a3, a4);
                            v2 = v209;
                            a2 = v209;
                            v402 = a1;
                            goto break_b261;
                        }
                        sub_14018adb0(a1, v209, a3, a4);
                        v2 = a2;
                        a1 = v402;
                        goto break_b261;
                    }
                    if (v354 == a1) break;
                    v262 = ((char *)(v354)) - 2;
                    if (v401) {
                        v403 = *(uint16_u *)v261;
                        *(uint16_u *)v261 = *(uint16_u *)v262;
                        *(uint16_u *)v262 = v403;
                        v261 = ((char *)(v261)) + 2;
                        goto L_b130;
                    }
                    v308 = ((char *)(v209)) - 2;
                    v404 = *(uint16_u *)v308;
                    if (v354 == v209) {
                        v405 = v404;
                    } else {
                        v406 = *(uint16_u *)v262;
                        *(uint16_u *)v262 = v404;
                        *(uint16_u *)v308 = v406;
                        v405 = v406;
                    }
                    v407 = *(uint64_u *)local_88 - 2;
                    *(uint16_u *)v308 = *(uint16_u *)v407;
                    *(uint16_u *)v407 = v405;
                    *(uint64_u *)local_88 = v407;
                }
                v408 = *(uint16_u *)v209;
                v409 = *(ptr_u *)local_88;
                if (v409 == v261) {
                    v410 = v408;
                } else {
                    *(uint16_u *)v209 = *(uint16_u *)v409;
                    *(uint16_u *)v409 = v408;
                    v410 = *(uint16_u *)v209;
                }
                v411 = *(uint16_u *)v261;
                *(ptr_u *)local_88 = ((char *)(v409)) + 2;
                *(uint16_u *)v209 = v411;
                *(uint16_u *)v261 = v410;
                v261 = ((char *)(v261)) + 2;
                v209 = ((char *)(v209)) + 2;
                v262 = v354;
            }
        break_b261:
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v402;
    }
    *(ptr_u *)local_88 = a1;
    if (a1 == a2) {
        return;
    }
    v412 = (void *)(*(uint64_u *)local_88 + 2);
    if (v412 == a2) {
        return;
    }
    v413 = *(ptr_u *)local_88;
    do {
        v414 = *(uint16_u *)(((char *)(v413)) + 2);
        v415 = *(ptr_u *)local_88;
        v416 = (void *)a4->f0x8_64;
        v417 = *(uint16_u *)v415;
        *(uint16_u *)local_98 = v414;
        if ((uint8_t)sub_14241da30(v416, v414, v417) == 0) {
            v418 = ((char *)(v416)) + ((uint64_t)v414 << 3);
            v419 = *(float_u *)(((char *)(v418)) + 4);
            v420 = *(uint16_u *)local_98;
            v415 = v412;
            for (;;) {
                v421 = ((char *)(v415)) - 2;
                v422 = *(uint16_u *)v421;
                v423 = ((char *)(v416)) + ((uint64_t)v422 << 3);
                v424 = *(float_u *)(((char *)(v423)) + 4);
                if (v419 != v424) {
                    if (!(v419 > v424)) break;
                } else {
                    v425 = *(uint32_u *)v418;
                    v426 = (uint64_t)v425 & 0x1ffff;
                    if (v426 == 0x1ffff) {
                        v427 = 0;
                    } else {
                        v428 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v425 >> 17) & 0x1f) << 3))));
                        if (v428 == NULL) {
                            v427 = 0;
                        } else {
                            v429 = *(uint32_u *)(v428->f0x28_64 + (v426 << 2));
                            v430 = v428->f0x30_32;
                            v427 = (((v425 >> 22) ^ ((v429 >> 17) & 0x3ff)) | ((v429 & v430) ^ v430)) != 0 ? 0 : v428->f0x8_32 * (uint32_t)v426 + v428->f0x0_64;
                        }
                    }
                    v431 = *(uint32_u *)v423;
                    v432 = (uint64_t)v431 & 0x1ffff;
                    if (v432 != 0x1ffff) {
                        v433 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v431 >> 17) & 0x1f) << 3))));
                        if (v433 == NULL) {
                            v434 = 0;
                        } else {
                            v435 = *(uint32_u *)(v433->f0x28_64 + (v432 << 2));
                            v436 = v433->f0x30_32;
                            v434 = (((v431 >> 22) ^ ((v435 >> 17) & 0x3ff)) | ((v435 & v436) ^ v436)) != 0 ? 0 : v433->f0x8_32 * (uint32_t)v432 + v433->f0x0_64;
                        }
                    } else {
                        v434 = 0;
                    }
                    if (v427 == v434) {
                        if (v420 <= v422) break;
                    } else {
                        if ((uint32_t)v426 == 0x1ffff) {
                            v437 = 0;
                        } else {
                            v438 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v425 >> 17) & 0x1f) << 3))));
                            if (v438 == NULL) {
                                v437 = 0;
                            } else {
                                v439 = *(uint32_u *)(v438->f0x28_64 + (v426 << 2));
                                v440 = v438->f0x30_32;
                                v437 = (((v425 >> 22) ^ ((v439 >> 17) & 0x3ff)) | ((v439 & v440) ^ v440)) != 0 ? 0 : v438->f0x8_32 * (uint32_t)v426 + v438->f0x0_64;
                            }
                        }
                        if ((uint32_t)v432 == 0x1ffff) {
                            v441 = 0;
                        } else {
                            v442 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v431 >> 17) & 0x1f) << 3))));
                            if (v442 == NULL) {
                                v441 = 0;
                            } else {
                                v443 = *(uint32_u *)(v442->f0x28_64 + (v432 << 2));
                                v444 = v442->f0x30_32;
                                v441 = (((v431 >> 22) ^ ((v443 >> 17) & 0x3ff)) | ((v443 & v444) ^ v444)) != 0 ? 0 : v442->f0x8_32 * (uint32_t)v432 + v442->f0x0_64;
                            }
                        }
                        if (v437 >= v441) break;
                    }
                }
                *(uint16_u *)v415 = v422;
                v415 = v421;
            }
        } else {
            sub_14503ae80(v415, v412, ((char *)(v413)) + 4);
        }
        *(uint16_u *)v415 = *(uint16_u *)local_98;
        v445 = ((char *)(v412)) + 2;
        v413 = v412;
        v412 = v445;
    } while (v412 != a2);
    return;
}

uint64_t sub_14018ce40(struct s_14018ce40_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_14018ce40_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149d27440));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1465fb670 *)((struct class_1465fb670 *)v11))->ctor();
            a1->f0x18_64 = (uint64_t)v11;
            ((void (*)(FD_ANYARGS))sub_14018cf00)(v11, a1->f0x8_64 & 0xfffffffffffffff0);
            return a1->f0x18_64;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14018cf00(struct class_1465fb670 *a1)
{
    a1->vt->vf37(a1);
    sub_14018cf50(a1);
    sub_14018cf90(a1);
    ((struct class_1461d7c70 *)((struct class_1461d7c70 *)((uint64_t)a1 + 304)))->vf1(a1);
    a1->vt->vf2(a1);
    sub_14018d010(a1); return;
}

void sub_14018cf50(struct class_1465fb670 *a1)
{
    struct s_145412b20_0 *v1;

    if (*(uint8_t *)&g_14aa31c52 == 1) {
        v1 = (struct s_145412b20_0 *)a1->vt->vf39(a1);
        if (v1 != NULL) {
            a1->f0x250_64 = ((uint64_t)(sub_145412b20(v1)));
        }
    }
    return;
}

void sub_14018cf90(struct class_1465fb670 *a1)
{
    struct s_14018cf90_32 *v1;
    struct s_14018cf90_33 *v2;
    struct s_14018cf90_34 *v3;
    void *v4;

    v1 = (struct s_14018cf90_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14018cf90_33 *)v1->f0x38_64;
    if (v2 != NULL) {
        v3 = (struct s_14018cf90_34 *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x20_64;
            if (v4 != NULL) {
                a1->f0x2b0_64 = VCALL(v4, 10)(v4, 0);
            }
        }
    }
    return;
}

uint64_t class_14667b360::vf10()
{
    uint64_t rdx;

    return this->vt->vf26(this, rdx, 0);
}

uint64_t class_14667b360::vf26(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x70_64 + ((uint64_t)(uint16_t)a3 << 3));
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1, a2, a3);
}

void sub_14018d010(struct class_1465fb670 *a1)
{
    struct s_14018d010_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_14018d010_32 *)sub_144e7de50(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0xffffffff);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)sub_144e66270(v1->f0xe0_32) != 0) {
            sub_145302dc0(((char *)((void *)a1)) + 672, ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
            sub_144dd3330(((void *)(v1->f0xe0_32)), &local_14);
            v2 = local_14;
            a1->f0x270_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 146)));
        }
    }
    return;
}

void *class_1461d7c70::vf1(struct class_1465fb670 *a2)
{
    struct s_14018d090_32 *v1;
    void *v2, *v4, *v5;
    uint128_t v3;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf1(a2);
    this->f0x118_64 = (uint64_t)a2;
    v1 = (struct s_14018d090_32 *)a2->f0x250_64;
    if (v1 != NULL) {
        sub_144dd3330(((void *)(v1->f0x18_32)), &local_5c);
        ((struct class_1461d2350 *)(this))->sub_140def700(local_5c);
    }
    this->f0x46_8 = this->f0x46_8 | 8;
    v2 = (void *)this->f0x48_64;
    VCALL(v2, 25)(v2, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v3);
    this->f0x60_32 = v3;
    v4 = (void *)this->f0x48_64;
    VCALL(v4, 25)(v4, &local_48);
    local_58 = local_48;
    v5 = (void *)sub_144f3ce30(&local_38, &local_58);
    *(uint128_t *)(((char *)((void *)this)) + 80) = local_38;
    return v5;
}

struct class_1465fb670 *class_1465fb670::ctor()
{
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->ctor();
    this->vt = ((struct class_1465fb670_vtbl *)((void *)&g_1465fb670));
    ((struct class_1461d7c70 *)((struct class_1461d7c70 *)((uint64_t)this + 304)))->ctor();
    this->f0x250_64 = 0;
    this->f0x270_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_32 = 0;
    this->f0x294_64 = 0xff3f800000;
    this->f0x260_64 = (uint64_t)&g_14662f8e0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0xbf800000;
    this->f0x2b0_64 = 0xffffffffffffffff;
    this->f0x2bc_16 = 1;
    this->f0xa4_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this, &g_14662f8e0);
    return this;
}

struct class_1461d7c70 *class_1461d7c70::ctor()
{
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->ctor();
    this->vt = ((struct class_1461d7c70_vtbl *)((void *)&g_1461d7c70));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x110_32 = 0;
    }
    this->f0x118_64 = 0;
    return this;
}

void class_1461d7c70::vf7(uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    if (a2 > 1) {
        return;
    }
    v1 = this->f0x110_32;
    v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    if (a3 == 0) {
        this->f0x110_32 = ~v2 & v1;
        if ((v1 & v2) == 0) {
            return;
        }
    } else {
        this->f0x110_32 = v1 | v2;
        if (__builtin_expect(!!((v1 & v2) != 0), 0)) {
            return;
        }
    }
    v3 = (uint64_t)a2 << 5;
    v4 = *(uint32_u *)(g_1475a09a4 + v3);
    if (v4 != 0) {
        v5 = *(ptr_u *)(g_1475a09a8 + v3);
        v6 = (uint64_t)v4 << 2;
        v7 = 0;
        do {
            sub_140835b70(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v5)) + v7), a3);
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    return;
}

int8_t class_1461d7c70::vf11(uint32_t a2)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    void *v3;

    if (a2 > 1) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = *(uint32_u *)(g_1475a09a4 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(g_1475a09a8 + v1);
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    do {
        v6 = ((uint64_t)(sub_144dd9c90(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v3)) + v5))));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if (*(uint64_u *)v6 != 0) {
                return 1;
            }
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    return 0;
}

uint64_t sub_14018d370(struct class_1461d7680 *a1)
{
    struct s_14018d370_32 *v1;
    struct s_14018d370_33 *v2;
    uint32_t v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5, v10;
    void *v6, *v7, *v8, *v9, *v11;

    v1 = (struct s_14018d370_32 *)sub_140897e40(((struct class_1462e68f0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if (v1 != NULL) {
        v2 = (struct s_14018d370_33 *)sub_14506c3d0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14506cc20(v2->f0xa2_16, 0x3fe9c085);
        }
    }
    v3 = a1->f0x74_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 216));
    v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    do {
        v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v4)) - 8)));
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 3)(v6, 0x3fe9c085, v7);
        }
        v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v4)) - 16)));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = *(ptr_u *)v8;
            VTCALL(v9, 3)(v8, 0x3fe9c085, v9);
        }
        v10 = sub_144da31b0(v4);
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = *(ptr_u *)v10;
            v10 = VTCALL(v11, 3)(v10, 0x3fe9c085, v11);
        }
        v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 144));
        v5 = v5 - 144;
    } while (v5 != 0);
    return v10;
}

void sub_14018d460(struct class_1461d7680 *a1)
{
    struct s_14018d460_33 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v3, v10;
    uint32_t v4;
    void *v39;

    v1 = (struct s_14018d460_33 *)sub_140897f10(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64))))) + 56))));
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v3 = ((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64)))));
        v4 = a1->f0x74_32;
        if (v4 != 0) {
            v5 = *(uint128_t *)(v3 + 112);
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 96);
            v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)));
            v10 = (uint64_t)a1 + (uint64_t)v4 * 144 + 128;
            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 64)), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 80)), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 96)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
            v16 = *(uint128_t *)&v1->f0x50_32;
            v17 = v_shuffle32x4(v7, v_shuffle32x4(v16, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 6), v_shuffle32x4(v17, v17, 1, 2, 4, 5));
            v19 = v_fadd32x4(v18, v_shuffle32x4(v17, v17, 0, 1, 6, 4));
            v20 = (uint32_t)v_fcmp_olt32x4(0, v19);
            v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v17, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v16, 2, 0, 5, 4);
            v24 = v_shuffle32x4(v_shuffle32x4(v16, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
            v26 = v_fadd32x4(v23, v25);
            v27 = v_fsub32x4(v23, v25);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v29 = v1->f0x78_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
            v32 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
            v33 = (uint32_t)v28;
            v34 = v1->f0x50_32;
            v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
            v36 = v1->f0x64_32;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v_select32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v30) & v_fcmp_olt32x4(v35, v30), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v21, 0, 5, 2, 3), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
            v39 = ((char *)((void *)a1)) + 128;
            do {
                *(uint128_t *)v39 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
                *(uint128_t *)(((char *)(v39)) + 32) = v38;
                v39 = ((char *)(v39)) + 144;
            } while ((uint64_t)v39 != v10);
        }
    }
    return;
}
