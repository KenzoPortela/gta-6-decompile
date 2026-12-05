#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018ad80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038650.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140835770.h"
#include "unsorted/140897a00.h"
#include "unsorted/140985c90.h"
#include "unsorted/140985fd0.h"
#include "unsorted/140def060.h"
#include "unsorted/14241da30.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7de50.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/14503ae80.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506cc20.h"
#include "unsorted/145302dc0.h"
#include "unsorted/145412b20.h"
#include "unsorted/1455db8cc.h"

void class_1461d7680::vf2()
{
    sub_14018d460(this);
    ((struct class_1466309d0 *)((struct class_1466309d0 *)this))->vf2();
    sub_14018d370(this); return;
}

void sub_14018adb0(void *a1, void *a2, uint64_t a3, struct s_14018adb0_3 *a4)
{
    uint64_t v1, v4, v5, v11, v22, v23, v24, v30, v31, v35, v39, v41, v44, v45, v56, v57, v62, v63, v67,
        v71, v79, v84, v95, v96, v101, v102, v108, v111, v113, v116, v117, v121, v126, v127, v132, v133,
        v137, v141, v152, v159, v160, v164, v167, v174, v176, v181, v182, v191, v194, v202, v207, v211,
        v214, v219, v220, v225, v226, v230, v234, v242, v243, v248, v249, v253, v257, v264, v270, v271,
        v276, v277, v281, v285, v290, v295, v299, v303, v313, v316, v317, v322, v323, v327, v331, v336,
        v340, v344, v349, v356, v361, v362, v367, v369, v372, v377, v381, v387, v390, v395, v406, v425,
        v426, v431, v433, v436, v440;
    void *v2, *v9, *v12, *v15, *v17, *v47, *v48, *v52, *v83, *v85, *v88, *v90, *v118, *v119, *v123, *v146,
        *v147, *v151, *v155, *v156, *v161, *v163, *v166, *v168, *v172, *v179, *v183, *v185, *v186, *v193,
        *v196, *v201, *v208, *v209, *v212, *v215, *v238, *v261, *v262, *v267, *v307, *v308, *v311, *v353,
        *v358, *v398, *v401, *v408, *v411, *v412, *v414, *v415, *v417, *v420, *v422, *v444;
    uint64_t v3, v6, v8, v10, v46, v50, v75, v78, v80, v81, v82, v145, v148;
    uint16_t v7, v13, v14, v51, v76, v77, v86, v87, v122, v149, v150, v153, v154, v157, v158, v162, v165,
        v169, v170, v171, v173, v175, v178, v180, v184, v187, v188, v190, v192, v195, v197, v198, v200,
        v203, v205, v206, v213, v263, v266, v309, v310, v352, v354, v355, v399, v402, v403, v404, v405,
        v407, v409, v410, v413, v416, v419, v421;
    float v16, v18, v49, v53, v89, v91, v120, v124, v210, v216, v239, v265, v268, v312, v314, v357, v359,
        v418, v423;
    bool v19, v34, v54, v92, v106, v217, v240, v289, v294, v335, v380, v385, v400;
    uint8_t v20, v93;
    uint32_t v21, v26, v27, v28, v29, v32, v33, v37, v38, v42, v43, v55, v59, v60, v61, v65, v66, v69,
        v70, v73, v74, v94, v98, v99, v100, v104, v105, v109, v110, v114, v115, v125, v129, v130, v131,
        v135, v136, v139, v140, v143, v144, v177, v189, v199, v204, v218, v222, v223, v224, v228, v229,
        v232, v233, v236, v237, v241, v245, v246, v247, v251, v252, v255, v256, v259, v260, v269, v273,
        v274, v275, v279, v280, v283, v284, v287, v288, v292, v293, v297, v298, v301, v302, v305, v306,
        v315, v319, v320, v321, v325, v326, v329, v330, v333, v334, v338, v339, v342, v343, v346, v347,
        v350, v351, v360, v364, v365, v366, v370, v371, v374, v375, v378, v379, v383, v384, v388, v389,
        v392, v393, v396, v397, v424, v428, v429, v430, v434, v435, v438, v439, v442, v443;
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
    struct s_14018adb0_40 *v272;
    struct s_14018adb0_41 *v278;
    struct s_14018adb0_42 *v282;
    struct s_14018adb0_43 *v286;
    struct s_14018adb0_44 *v291;
    struct s_14018adb0_45 *v296;
    struct s_14018adb0_46 *v300;
    struct s_14018adb0_47 *v304;
    struct s_14018adb0_48 *v318;
    struct s_14018adb0_49 *v324;
    struct s_14018adb0_50 *v328;
    struct s_14018adb0_51 *v332;
    struct s_14018adb0_52 *v337;
    struct s_14018adb0_53 *v341;
    struct s_14018adb0_54 *v345;
    struct s_14018adb0_55 *v348;
    struct s_14018adb0_56 *v363;
    struct s_14018adb0_57 *v368;
    struct s_14018adb0_58 *v373;
    struct s_14018adb0_60 *v376;
    struct s_14018adb0_59 *v382;
    struct s_14018adb0_61 *v386;
    struct s_14018adb0_62 *v391;
    struct s_14018adb0_63 *v394;
    struct s_14018adb0_64 *v427;
    struct s_14018adb0_65 *v432;
    struct s_14018adb0_66 *v437;
    struct s_14018adb0_67 *v441;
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
                                    if (v67 < v71) goto continue_b363;
                                    goto continue_b338;
                                }
                                v46 = *(uint64_u *)local_98;
                                v54 = v51 <= *(uint16_u *)local_88;
                            }
                            if (!v54) goto continue_b363;
                            goto continue_b338;
                        continue_b363:
                            v75 = v50 >> 1;
                            *(uint16_u *)(((char *)(a1)) + (v10 << 1)) = v51;
                            v10 = v75;
                        } while (v10 >= v46);
                        v10 = v75;
                    }
                continue_b338:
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
                    if (v82 < 1) goto continue_b435;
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
                        goto continue_b435;
                    continue_14018cded:
                        *(uint16_u *)(((char *)(a1)) + (v82 << 1)) = v122;
                        v82 = v121 >> 1;
                    } while (v121 > 1);
                    v82 = 0;
                continue_b435:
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
                    if (v268 != v265) {
                        if (!f32_lessgreater(v268, v265)) goto continue_b128;
                        *(ptr_u *)local_88 = v261;
                        v262 = v209;
                        goto L_b130;
                    }
                    v269 = *(uint32_u *)v267;
                    v270 = (uint64_t)v269 & 0x1ffff;
                    if (v270 == 0x1ffff) {
                        v271 = 0;
                    } else {
                        v272 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                        if (v272 == NULL) {
                            v271 = 0;
                        } else {
                            v273 = *(uint32_u *)(v272->f0x28_64 + (v270 << 2));
                            v274 = v272->f0x30_32;
                            v208 = *(ptr_u *)local_98;
                            v271 = (((v269 >> 22) ^ ((v273 >> 17) & 0x3ff)) | ((v273 & v274) ^ v274)) != 0 ? 0 : v272->f0x8_32 * (uint32_t)v270 + v272->f0x0_64;
                        }
                    }
                    v275 = *(uint32_u *)(((char *)(v208)) + v264);
                    v276 = (uint64_t)v275 & 0x1ffff;
                    if (__builtin_expect(!!(v276 == 0x1ffff), 0)) {
                        v277 = 0;
                    } else {
                        v278 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v275 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v278 == NULL), 0)) {
                            v277 = 0;
                        } else {
                            v279 = *(uint32_u *)(v278->f0x28_64 + (v276 << 2));
                            v280 = v278->f0x30_32;
                            v277 = (((v275 >> 22) ^ ((v279 >> 17) & 0x3ff)) | ((v279 & v280) ^ v280)) != 0 ? 0 : v278->f0x8_32 * (uint32_t)v276 + v278->f0x0_64;
                        }
                    }
                    if (__builtin_expect(!!(v271 == v277), 0)) {
                        if (v266 > v263) {
                            v208 = *(ptr_u *)local_98;
                            *(ptr_u *)local_88 = v261;
                            v262 = v209;
                            goto L_b130;
                        }
                    } else {
                        if ((uint32_t)v270 == 0x1ffff) {
                            v281 = 0;
                        } else {
                            v282 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                            if (v282 == NULL) {
                                v281 = 0;
                            } else {
                                v283 = *(uint32_u *)(v282->f0x28_64 + (v270 << 2));
                                v284 = v282->f0x30_32;
                                v281 = (((v269 >> 22) ^ ((v283 >> 17) & 0x3ff)) | ((v283 & v284) ^ v284)) != 0 ? 0 : v282->f0x8_32 * (uint32_t)v270 + v282->f0x0_64;
                            }
                        }
                        if ((uint32_t)v276 == 0x1ffff) {
                            v285 = 0;
                        } else {
                            v286 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v275 >> 17) & 0x1f) << 3))));
                            if (v286 == NULL) {
                                v285 = 0;
                            } else {
                                v287 = *(uint32_u *)(v286->f0x28_64 + (v276 << 2));
                                v288 = v286->f0x30_32;
                                v285 = (((v275 >> 22) ^ ((v287 >> 17) & 0x3ff)) | ((v287 & v288) ^ v288)) != 0 ? 0 : v286->f0x8_32 * (uint32_t)v276 + v286->f0x0_64;
                            }
                        }
                        v208 = *(ptr_u *)local_98;
                        if (v281 < v285) {
                            *(ptr_u *)local_88 = v261;
                            v262 = v209;
                            goto L_b130;
                        }
                    }
                    v289 = (uint32_t)v276 == 0x1ffff;
                    if (__builtin_expect(!!(v289), 0)) {
                        v290 = 0;
                    } else {
                        v291 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v275 >> 17) & 0x1f) << 3))));
                        if (__builtin_expect(!!(v291 == NULL), 0)) {
                            v290 = 0;
                        } else {
                            v292 = *(uint32_u *)(v291->f0x28_64 + (v276 << 2));
                            v293 = v291->f0x30_32;
                            v290 = (((v275 >> 22) ^ ((v292 >> 17) & 0x3ff)) | ((v292 & v293) ^ v293)) != 0 ? 0 : v291->f0x8_32 * (uint32_t)v276 + v291->f0x0_64;
                        }
                    }
                    v294 = (uint32_t)v270 == 0x1ffff;
                    if (__builtin_expect(!!(v294), 1)) {
                        v295 = 0;
                    } else {
                        v296 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                        if (v296 == NULL) {
                            v295 = 0;
                        } else {
                            v297 = *(uint32_u *)(v296->f0x28_64 + (v270 << 2));
                            v298 = v296->f0x30_32;
                            v295 = (((v269 >> 22) ^ ((v297 >> 17) & 0x3ff)) | ((v297 & v298) ^ v298)) != 0 ? 0 : v296->f0x8_32 * (uint32_t)v270 + v296->f0x0_64;
                        }
                    }
                    if (v290 != v295) {
                        v208 = *(ptr_u *)local_98;
                        if (v289) {
                            v299 = 0;
                        } else {
                            v300 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v275 >> 17) & 0x1f) << 3))));
                            if (v300 == NULL) {
                                v299 = 0;
                            } else {
                                v301 = *(uint32_u *)(v300->f0x28_64 + (v276 << 2));
                                v302 = v300->f0x30_32;
                                v299 = (((v275 >> 22) ^ ((v301 >> 17) & 0x3ff)) | ((v301 & v302) ^ v302)) != 0 ? 0 : v300->f0x8_32 * (uint32_t)v276 + v300->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v294) {
                            v303 = 0;
                        } else {
                            v304 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                            if (v304 == NULL) {
                                v303 = 0;
                            } else {
                                v305 = *(uint32_u *)(v304->f0x28_64 + (v270 << 2));
                                v306 = v304->f0x30_32;
                                v303 = (((v269 >> 22) ^ ((v305 >> 17) & 0x3ff)) | ((v305 & v306) ^ v306)) != 0 ? 0 : v304->f0x8_32 * (uint32_t)v270 + v304->f0x0_64;
                                v208 = *(ptr_u *)local_98;
                            }
                        }
                        if (v299 >= v303) goto continue_b128;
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
                v307 = v209;
                for (;;) {
                    if ((uint64_t)v261 >= (uint64_t)a2) {
                        v308 = *(ptr_u *)local_88;
                    } else {
                        v308 = *(ptr_u *)local_88;
                        for (;;) {
                            v309 = *(uint16_u *)v261;
                            v310 = *(uint16_u *)v307;
                            v311 = ((char *)(v208)) + ((uint64_t)v310 << 3);
                            v312 = *(float_u *)(((char *)(v311)) + 4);
                            v313 = (uint64_t)v309 << 3;
                            v314 = *(float_u *)(((char *)(v208)) + v313 + 4);
                            if (v312 != v314) {
                                if (v312 > v314) goto continue_b183;
                                if (v314 > v312) break;
                            } else {
                                v315 = *(uint32_u *)v311;
                                v316 = (uint64_t)v315 & 0x1ffff;
                                if (v316 == 0x1ffff) {
                                    v317 = 0;
                                } else {
                                    v318 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v315 >> 17) & 0x1f) << 3))));
                                    if (v318 == NULL) {
                                        v317 = 0;
                                    } else {
                                        v319 = *(uint32_u *)(v318->f0x28_64 + (v316 << 2));
                                        v320 = v318->f0x30_32;
                                        v317 = (((v315 >> 22) ^ ((v319 >> 17) & 0x3ff)) | ((v319 & v320) ^ v320)) != 0 ? 0 : v318->f0x8_32 * (uint32_t)v316 + v318->f0x0_64;
                                    }
                                }
                                v321 = *(uint32_u *)(*(uint64_u *)local_98 + v313);
                                v322 = (uint64_t)v321 & 0x1ffff;
                                if (v322 == 0x1ffff) {
                                    v323 = 0;
                                } else {
                                    v324 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v321 >> 17) & 0x1f) << 3))));
                                    if (v324 == NULL) {
                                        v323 = 0;
                                    } else {
                                        v325 = *(uint32_u *)(v324->f0x28_64 + (v322 << 2));
                                        v326 = v324->f0x30_32;
                                        v323 = (((v321 >> 22) ^ ((v325 >> 17) & 0x3ff)) | ((v325 & v326) ^ v326)) != 0 ? 0 : v324->f0x8_32 * (uint32_t)v322 + v324->f0x0_64;
                                    }
                                }
                                if (v317 == v323) {
                                    if (v310 > v309) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b183;
                                    }
                                } else {
                                    if ((uint32_t)v316 == 0x1ffff) {
                                        v327 = 0;
                                    } else {
                                        v328 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v315 >> 17) & 0x1f) << 3))));
                                        if (v328 == NULL) {
                                            v327 = 0;
                                        } else {
                                            v329 = *(uint32_u *)(v328->f0x28_64 + (v316 << 2));
                                            v330 = v328->f0x30_32;
                                            v327 = (((v315 >> 22) ^ ((v329 >> 17) & 0x3ff)) | ((v329 & v330) ^ v330)) != 0 ? 0 : v328->f0x8_32 * (uint32_t)v316 + v328->f0x0_64;
                                        }
                                    }
                                    if ((uint32_t)v322 == 0x1ffff) {
                                        v331 = 0;
                                    } else {
                                        v332 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v321 >> 17) & 0x1f) << 3))));
                                        if (v332 == NULL) {
                                            v331 = 0;
                                        } else {
                                            v333 = *(uint32_u *)(v332->f0x28_64 + (v322 << 2));
                                            v334 = v332->f0x30_32;
                                            v331 = (((v321 >> 22) ^ ((v333 >> 17) & 0x3ff)) | ((v333 & v334) ^ v334)) != 0 ? 0 : v332->f0x8_32 * (uint32_t)v322 + v332->f0x0_64;
                                        }
                                    }
                                    if (v327 < v331) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b183;
                                    }
                                }
                                v335 = (uint32_t)v322 == 0x1ffff;
                                if (v335) {
                                    v336 = 0;
                                } else {
                                    v337 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v321 >> 17) & 0x1f) << 3))));
                                    if (v337 == NULL) {
                                        v336 = 0;
                                    } else {
                                        v338 = *(uint32_u *)(v337->f0x28_64 + (v322 << 2));
                                        v339 = v337->f0x30_32;
                                        v336 = (((v321 >> 22) ^ ((v338 >> 17) & 0x3ff)) | ((v338 & v339) ^ v339)) != 0 ? 0 : v337->f0x8_32 * (uint32_t)v322 + v337->f0x0_64;
                                    }
                                }
                                if ((uint32_t)v316 == 0x1ffff) {
                                    v340 = 0;
                                } else {
                                    v341 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v315 >> 17) & 0x1f) << 3))));
                                    if (v341 == NULL) {
                                        v340 = 0;
                                    } else {
                                        v342 = *(uint32_u *)(v341->f0x28_64 + (v316 << 2));
                                        v343 = v341->f0x30_32;
                                        v340 = (((v315 >> 22) ^ ((v342 >> 17) & 0x3ff)) | ((v342 & v343) ^ v343)) != 0 ? 0 : v341->f0x8_32 * (uint32_t)v316 + v341->f0x0_64;
                                    }
                                }
                                if (v336 == v340) {
                                    v208 = *(ptr_u *)local_98;
                                    if (v309 > v310) break;
                                } else {
                                    if (v335) {
                                        v344 = 0;
                                    } else {
                                        v345 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v321 >> 17) & 0x1f) << 3))));
                                        if (v345 == NULL) {
                                            v344 = 0;
                                        } else {
                                            v346 = *(uint32_u *)(v345->f0x28_64 + (v322 << 2));
                                            v347 = v345->f0x30_32;
                                            v344 = (((v321 >> 22) ^ ((v346 >> 17) & 0x3ff)) | ((v346 & v347) ^ v347)) != 0 ? 0 : v345->f0x8_32 * (uint32_t)v322 + v345->f0x0_64;
                                        }
                                    }
                                    v208 = *(ptr_u *)local_98;
                                    if ((uint32_t)v316 != 0x1ffff) {
                                        v348 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v315 >> 17) & 0x1f) << 3))));
                                        if (v348 == NULL) {
                                            v349 = 0;
                                        } else {
                                            v350 = *(uint32_u *)(v348->f0x28_64 + (v316 << 2));
                                            v351 = v348->f0x30_32;
                                            v349 = (((v315 >> 22) ^ ((v350 >> 17) & 0x3ff)) | ((v350 & v351) ^ v351)) != 0 ? 0 : v348->f0x8_32 * (uint32_t)v316 + v348->f0x0_64;
                                        }
                                        v208 = *(ptr_u *)local_98;
                                    } else {
                                        v349 = 0;
                                    }
                                    if (v344 < v349) break;
                                }
                            }
                            if (v261 != v308) {
                                v352 = *(uint16_u *)v308;
                                *(uint16_u *)v308 = v309;
                                *(uint16_u *)v261 = v352;
                            }
                            v308 = ((char *)(v308)) + 2;
                        continue_b183:
                            v261 = ((char *)(v261)) + 2;
                            if ((uint64_t)v261 >= (uint64_t)a2) break;
                        }
                    }
                    *(ptr_u *)local_88 = v308;
                    if ((uint64_t)v262 <= (uint64_t)a1) {
                        v353 = v262;
                        v209 = v307;
                    } else {
                        do {
                            v354 = *(uint16_u *)v307;
                            v353 = ((char *)(v262)) - 2;
                            v355 = *(uint16_u *)v353;
                            v356 = (uint64_t)v354 << 3;
                            v357 = *(float_u *)(((char *)(v208)) + v356 + 4);
                            v358 = ((char *)(v208)) + ((uint64_t)v355 << 3);
                            v359 = *(float_u *)(((char *)(v358)) + 4);
                            if (v359 != v357) {
                                if (v359 > v357) goto continue_b243;
                                if (v357 > v359) {
                                    v353 = v262;
                                    v209 = v307;
                                    goto L_b247;
                                }
                            } else {
                                v360 = *(uint32_u *)v358;
                                v361 = (uint64_t)v360 & 0x1ffff;
                                if (v361 == 0x1ffff) {
                                    v362 = 0;
                                } else {
                                    v363 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v360 >> 17) & 0x1f) << 3))));
                                    if (v363 == NULL) {
                                        v362 = 0;
                                    } else {
                                        v364 = v363->f0x30_32;
                                        v365 = *(uint32_u *)(v363->f0x28_64 + (v361 << 2));
                                        v208 = *(ptr_u *)local_98;
                                        v362 = (((v360 >> 22) ^ ((v365 >> 17) & 0x3ff)) | ((v365 & v364) ^ v364)) != 0 ? 0 : v363->f0x8_32 * (uint32_t)v361 + v363->f0x0_64;
                                    }
                                }
                                v366 = *(uint32_u *)(((char *)(v208)) + v356);
                                v367 = (uint64_t)v366 & 0x1ffff;
                                if (v367 != 0x1ffff) {
                                    v368 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v366 >> 17) & 0x1f) << 3))));
                                    if (v368 == NULL) {
                                        v369 = 0;
                                    } else {
                                        v370 = *(uint32_u *)(v368->f0x28_64 + (v367 << 2));
                                        v371 = v368->f0x30_32;
                                        v369 = (((v366 >> 22) ^ ((v370 >> 17) & 0x3ff)) | ((v370 & v371) ^ v371)) != 0 ? 0 : v368->f0x8_32 * (uint32_t)v367 + v368->f0x0_64;
                                    }
                                } else {
                                    v369 = 0;
                                }
                                if (v362 == v369) {
                                    if (v355 > v354) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b243;
                                    }
                                } else {
                                    if ((uint32_t)v361 == 0x1ffff) {
                                        v372 = 0;
                                    } else {
                                        v373 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v360 >> 17) & 0x1f) << 3))));
                                        if (v373 == NULL) {
                                            v372 = 0;
                                        } else {
                                            v374 = *(uint32_u *)(v373->f0x28_64 + (v361 << 2));
                                            v375 = v373->f0x30_32;
                                            v372 = (((v360 >> 22) ^ ((v374 >> 17) & 0x3ff)) | ((v374 & v375) ^ v375)) != 0 ? 0 : v373->f0x8_32 * (uint32_t)v361 + v373->f0x0_64;
                                        }
                                    }
                                    if ((uint32_t)v367 != 0x1ffff) {
                                        v376 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v366 >> 17) & 0x1f) << 3))));
                                        if (v376 == NULL) {
                                            v377 = 0;
                                        } else {
                                            v378 = *(uint32_u *)(v376->f0x28_64 + (v367 << 2));
                                            v379 = v376->f0x30_32;
                                            v377 = (((v366 >> 22) ^ ((v378 >> 17) & 0x3ff)) | ((v378 & v379) ^ v379)) != 0 ? 0 : v376->f0x8_32 * (uint32_t)v367 + v376->f0x0_64;
                                        }
                                    } else {
                                        v377 = 0;
                                    }
                                    if (v372 < v377) {
                                        v208 = *(ptr_u *)local_98;
                                        goto continue_b243;
                                    }
                                }
                                v380 = (uint32_t)v367 == 0x1ffff;
                                if (v380) {
                                    v381 = 0;
                                } else {
                                    v382 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v366 >> 17) & 0x1f) << 3))));
                                    if (v382 == NULL) {
                                        v381 = 0;
                                    } else {
                                        v383 = *(uint32_u *)(v382->f0x28_64 + (v367 << 2));
                                        v384 = v382->f0x30_32;
                                        v381 = (((v366 >> 22) ^ ((v383 >> 17) & 0x3ff)) | ((v383 & v384) ^ v384)) != 0 ? 0 : v382->f0x8_32 * (uint32_t)v367 + v382->f0x0_64;
                                    }
                                }
                                v385 = (uint32_t)v361 != 0x1ffff;
                                if (v385) {
                                    v386 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v360 >> 17) & 0x1f) << 3))));
                                    if (v386 == NULL) {
                                        v387 = 0;
                                    } else {
                                        v388 = *(uint32_u *)(v386->f0x28_64 + (v361 << 2));
                                        v389 = v386->f0x30_32;
                                        v387 = (((v360 >> 22) ^ ((v388 >> 17) & 0x3ff)) | ((v388 & v389) ^ v389)) != 0 ? 0 : v386->f0x8_32 * (uint32_t)v361 + v386->f0x0_64;
                                    }
                                } else {
                                    v387 = 0;
                                }
                                if (v381 == v387) {
                                    v208 = *(ptr_u *)local_98;
                                    if (v354 > v355) {
                                        v353 = v262;
                                        v209 = v307;
                                        goto L_b247;
                                    }
                                } else {
                                    if (v380) {
                                        v390 = 0;
                                    } else {
                                        v391 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v366 >> 17) & 0x1f) << 3))));
                                        if (v391 == NULL) {
                                            v390 = 0;
                                        } else {
                                            v392 = *(uint32_u *)(v391->f0x28_64 + (v367 << 2));
                                            v393 = v391->f0x30_32;
                                            v390 = (((v366 >> 22) ^ ((v392 >> 17) & 0x3ff)) | ((v392 & v393) ^ v393)) != 0 ? 0 : v391->f0x8_32 * (uint32_t)v367 + v391->f0x0_64;
                                        }
                                    }
                                    v208 = *(ptr_u *)local_98;
                                    if (v385) {
                                        v394 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v360 >> 17) & 0x1f) << 3))));
                                        if (v394 == NULL) {
                                            v395 = 0;
                                        } else {
                                            v396 = *(uint32_u *)(v394->f0x28_64 + (v361 << 2));
                                            v397 = v394->f0x30_32;
                                            v395 = (((v360 >> 22) ^ ((v396 >> 17) & 0x3ff)) | ((v396 & v397) ^ v397)) != 0 ? 0 : v394->f0x8_32 * (uint32_t)v361 + v394->f0x0_64;
                                        }
                                        v208 = *(ptr_u *)local_98;
                                    } else {
                                        v395 = 0;
                                    }
                                    if (v390 < v395) {
                                        v353 = v262;
                                        v209 = v307;
                                        goto L_b247;
                                    }
                                }
                            }
                            v398 = ((char *)(v307)) - 2;
                            if (v262 == v307) {
                                v307 = v398;
                            } else {
                                v399 = *(uint16_u *)v398;
                                *(uint16_u *)v398 = v355;
                                *(uint16_u *)v353 = v399;
                                v307 = v398;
                            }
                        continue_b243:
                            v262 = v353;
                        } while ((uint64_t)v262 > (uint64_t)a1);
                        v209 = v307;
                    }
                L_b247:
                    v400 = v261 != a2;
                    if (!v400 && v353 == a1) {
                        v401 = *(ptr_u *)local_88;
                        a3 = (a3 >> 2) + (a3 >> 1);
                        if ((int64_t)((uint64_t)v209 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v401)) {
                            sub_14018adb0(v401, a2, a3, a4);
                            v2 = v209;
                            a2 = v209;
                            v401 = a1;
                            goto break_b261;
                        }
                        sub_14018adb0(a1, v209, a3, a4);
                        v2 = a2;
                        a1 = v401;
                        goto break_b261;
                    }
                    if (v353 == a1) break;
                    v262 = ((char *)(v353)) - 2;
                    if (v400) {
                        v402 = *(uint16_u *)v261;
                        *(uint16_u *)v261 = *(uint16_u *)v262;
                        *(uint16_u *)v262 = v402;
                        v261 = ((char *)(v261)) + 2;
                        goto L_b130;
                    }
                    v307 = ((char *)(v209)) - 2;
                    v403 = *(uint16_u *)v307;
                    if (v353 == v209) {
                        v404 = v403;
                    } else {
                        v405 = *(uint16_u *)v262;
                        *(uint16_u *)v262 = v403;
                        *(uint16_u *)v307 = v405;
                        v404 = v405;
                    }
                    v406 = *(uint64_u *)local_88 - 2;
                    *(uint16_u *)v307 = *(uint16_u *)v406;
                    *(uint16_u *)v406 = v404;
                    *(uint64_u *)local_88 = v406;
                }
                v407 = *(uint16_u *)v209;
                v408 = *(ptr_u *)local_88;
                if (v408 == v261) {
                    v409 = v407;
                } else {
                    *(uint16_u *)v209 = *(uint16_u *)v408;
                    *(uint16_u *)v408 = v407;
                    v409 = *(uint16_u *)v209;
                }
                v410 = *(uint16_u *)v261;
                *(ptr_u *)local_88 = ((char *)(v408)) + 2;
                *(uint16_u *)v209 = v410;
                *(uint16_u *)v261 = v409;
                v261 = ((char *)(v261)) + 2;
                v209 = ((char *)(v209)) + 2;
                v262 = v353;
            }
        break_b261:
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 64);
        a1 = v401;
    }
    *(ptr_u *)local_88 = a1;
    if (a1 == a2) {
        return;
    }
    v411 = (void *)(*(uint64_u *)local_88 + 2);
    if (v411 == a2) {
        return;
    }
    v412 = *(ptr_u *)local_88;
    do {
        v413 = *(uint16_u *)(((char *)(v412)) + 2);
        v414 = *(ptr_u *)local_88;
        v415 = (void *)a4->f0x8_64;
        v416 = *(uint16_u *)v414;
        *(uint16_u *)local_98 = v413;
        if ((uint8_t)sub_14241da30(v415, v413, v416) == 0) {
            v417 = ((char *)(v415)) + ((uint64_t)v413 << 3);
            v418 = *(float_u *)(((char *)(v417)) + 4);
            v419 = *(uint16_u *)local_98;
            v414 = v411;
            for (;;) {
                v420 = ((char *)(v414)) - 2;
                v421 = *(uint16_u *)v420;
                v422 = ((char *)(v415)) + ((uint64_t)v421 << 3);
                v423 = *(float_u *)(((char *)(v422)) + 4);
                if (v418 != v423) {
                    if (!(v418 > v423)) break;
                } else {
                    v424 = *(uint32_u *)v417;
                    v425 = (uint64_t)v424 & 0x1ffff;
                    if (v425 == 0x1ffff) {
                        v426 = 0;
                    } else {
                        v427 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v424 >> 17) & 0x1f) << 3))));
                        if (v427 == NULL) {
                            v426 = 0;
                        } else {
                            v428 = *(uint32_u *)(v427->f0x28_64 + (v425 << 2));
                            v429 = v427->f0x30_32;
                            v426 = (((v424 >> 22) ^ ((v428 >> 17) & 0x3ff)) | ((v428 & v429) ^ v429)) != 0 ? 0 : v427->f0x8_32 * (uint32_t)v425 + v427->f0x0_64;
                        }
                    }
                    v430 = *(uint32_u *)v422;
                    v431 = (uint64_t)v430 & 0x1ffff;
                    if (v431 != 0x1ffff) {
                        v432 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v430 >> 17) & 0x1f) << 3))));
                        if (v432 == NULL) {
                            v433 = 0;
                        } else {
                            v434 = *(uint32_u *)(v432->f0x28_64 + (v431 << 2));
                            v435 = v432->f0x30_32;
                            v433 = (((v430 >> 22) ^ ((v434 >> 17) & 0x3ff)) | ((v434 & v435) ^ v435)) != 0 ? 0 : v432->f0x8_32 * (uint32_t)v431 + v432->f0x0_64;
                        }
                    } else {
                        v433 = 0;
                    }
                    if (v426 == v433) {
                        if (v419 <= v421) break;
                    } else {
                        if ((uint32_t)v425 == 0x1ffff) {
                            v436 = 0;
                        } else {
                            v437 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v424 >> 17) & 0x1f) << 3))));
                            if (v437 == NULL) {
                                v436 = 0;
                            } else {
                                v438 = *(uint32_u *)(v437->f0x28_64 + (v425 << 2));
                                v439 = v437->f0x30_32;
                                v436 = (((v424 >> 22) ^ ((v438 >> 17) & 0x3ff)) | ((v438 & v439) ^ v439)) != 0 ? 0 : v437->f0x8_32 * (uint32_t)v425 + v437->f0x0_64;
                            }
                        }
                        if ((uint32_t)v431 == 0x1ffff) {
                            v440 = 0;
                        } else {
                            v441 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v430 >> 17) & 0x1f) << 3))));
                            if (v441 == NULL) {
                                v440 = 0;
                            } else {
                                v442 = *(uint32_u *)(v441->f0x28_64 + (v431 << 2));
                                v443 = v441->f0x30_32;
                                v440 = (((v430 >> 22) ^ ((v442 >> 17) & 0x3ff)) | ((v442 & v443) ^ v443)) != 0 ? 0 : v441->f0x8_32 * (uint32_t)v431 + v441->f0x0_64;
                            }
                        }
                        if (v436 >= v440) break;
                    }
                }
                *(uint16_u *)v414 = v421;
                v414 = v420;
            }
        } else {
            sub_14503ae80(v414, v411, ((char *)(v412)) + 4);
        }
        *(uint16_u *)v414 = *(uint16_u *)local_98;
        v444 = ((char *)(v411)) + 2;
        v412 = v411;
        v411 = v444;
    } while (v411 != a2);
    return;
}

uint64_t sub_14018ce40(struct s_14018ce40_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    struct s_14018ce40_32 *v2;
    bool v6;
    void *v8, *v9;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149d27440));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465fb670 *)((struct class_1465fb670 *)v9))->ctor();
            a1->f0x18_64 = (uint64_t)v9;
            sub_14018cf00(((struct class_1465fb670 *)(v9)), a1->f0x8_64 & 0xfffffffffffffff0);
            return a1->f0x18_64;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_14018cf00(struct class_1465fb670 *a1, uint64_t a2)
{
    a1->vt->vf37(a1, a2);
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

void class_14667b360::vf10()
{
    uint64_t rdx;

    this->vt->vf26(this, rdx, 0); return;
}

void class_14667b360::vf26(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x70_64 + ((uint64_t)(uint16_t)a3 << 3));
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 10)(v1, a2, a3); return;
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

void class_1461d7c70::vf1(struct class_1465fb670 *a2)
{
    struct s_14018d090_32 *v1;
    void *v2, *v4;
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
    sub_144f3ce30(&local_38, &local_58);
    *(uint128_t *)(((char *)((void *)this)) + 80) = local_38;
    return;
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
    this->f0xa4_8 = (uint8_t)this->vt->vf13(this, &g_14662f8e0);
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
    uint64_t v3, v6;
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
        v6 = 0;
        do {
            sub_140835b70(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v5)) + v6), a3);
            v6 = v6 + 4;
        } while ((uint64_t)v4 << 2 != v6);
    }
    return;
}

int8_t class_1461d7c70::vf11(uint32_t a2)
{
    uint64_t v1, v4, v5;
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
    v4 = 0;
    do {
        v5 = ((uint64_t)(sub_144dd9c90(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v3)) + v4))));
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (*(uint64_u *)v5 != 0) {
                return 1;
            }
        }
        v4 = v4 + 4;
    } while ((uint64_t)v2 << 2 != v4);
    return 0;
}

void sub_14018d370(struct class_1461d7680 *a1)
{
    struct s_14018d370_32 *v1;
    struct s_14018d370_33 *v2;
    uint32_t v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5;
    void *v6, *v7, *v8, *v9, *v10, *v11;

    v1 = (struct s_14018d370_32 *)sub_140897e40(((struct class_1462e68f0 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if (v1 != NULL) {
        v2 = (struct s_14018d370_33 *)sub_14506c3d0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14506cc20(v2->f0xa2_16, 0x3fe9c085);
        }
    }
    v3 = a1->f0x74_32;
    if (v3 == 0) {
        return;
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
        v10 = (void *)sub_144da31b0(v4);
        if (v10 != NULL) {
            v11 = *(ptr_u *)v10;
            VTCALL(v11, 3)(v10, 0x3fe9c085, v11);
        }
        v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 144));
        v5 = v5 - 144;
    } while (v5 != 0);
    return;
}

void sub_14018d460(struct class_1461d7680 *a1)
{
    struct s_14018d460_33 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v3;
    uint32_t v4;
    void *v37;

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
            v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 64)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 80)), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v3 + 96)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
            v15 = *(uint128_t *)&v1->f0x50_32;
            v16 = v_shuffle32x4(v7, v_shuffle32x4(v15, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
            v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
            v19 = (uint32_t)v_fcmp_olt32x4(0, v18);
            v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v15, 2, 0, 5, 4);
            v23 = v_shuffle32x4(v_shuffle32x4(v15, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
            v25 = v_fadd32x4(v22, v24);
            v26 = v_fsub32x4(v22, v24);
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v28 = v1->f0x78_32;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_shuffle32x4(v25, v26, 4, 1, 2, 3);
            v31 = v_shuffle32x4(v25, v26, 0, 5, 2, 3);
            v32 = (uint32_t)v27;
            v33 = v1->f0x50_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = v1->f0x64_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = ((char *)((void *)a1)) + 128;
            do {
                *(uint128_t *)v37 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
                *(uint128_t *)(((char *)(v37)) + 32) = v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v_shuffle32x4(v26, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v29) & v_fcmp_olt32x4(v34, v29), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v25, v26, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v20, 0, 5, 2, 3), v_shuffle32x4(v27, v27, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
                v37 = ((char *)(v37)) + 144;
            } while ((uint64_t)v37 != (uint64_t)a1 + (uint64_t)v4 * 144 + 128);
        }
    }
    return;
}
