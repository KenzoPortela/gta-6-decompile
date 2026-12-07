#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c754c0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2b0.h"
#include "americas/src/sub_story/game/script/script_144cd4d70.h"
#include "americas/src/sub_story/game/script/script_144cd50c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c754c0(uint32_t a1)
{
    uint32_t v1, v4, v7, v8, v10, v29, v30, v33, v36, v37, v38, v57, v58, v61, v64, v65, v66, v85, v88,
        v91, v92, v93, v112, v113, v116, v119, v120, v121, v140, v143, v146, v147, v148, v167, v168, v171,
        v174, v175, v176, v195, v198, v201, v202, v203, v222, v223, v226, v229, v230, v231, v250, v253,
        v256, v257, v258, v277, v280, v283, v284, v285, v304, v305, v308, v311, v312, v313, v332, v335,
        v338, v339, v340, v359, v362, v365, v366, v367;
    struct class_1465eaa20 *v2;
    struct s_141c754c0_53 *v3;
    struct s_141c754c0_54 *v5;
    struct s_141c754c0_55 *v6;
    void *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135,
        *v136, *v137, *v138, *v139, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160,
        *v161, *v162, *v163, *v164, *v165, *v166, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186,
        *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v206, *v207, *v208, *v209, *v210, *v211,
        *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v234, *v235, *v236, *v237,
        *v238, *v239, *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276,
        *v288, *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301,
        *v302, *v303, *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323, *v324, *v325, *v326, *v327,
        *v328, *v329, *v330, *v331, *v343, *v344, *v345, *v346, *v347, *v348, *v349, *v350, *v351, *v352,
        *v353, *v354, *v355, *v356, *v357, *v358, *v370, *v371, *v372, *v373, *v374, *v375, *v376, *v377,
        *v378, *v379, *v380, *v381, *v382, *v383, *v384, *v385;
    uint64_t v11, v12, v39, v40, v67, v68, v94, v95, v122, v123, v149, v150, v177, v178, v204, v205, v232,
        v233, v259, v260, v286, v287, v314, v315, v341, v342, v368, v369;
    struct class_1465eaa20 *v31;
    struct s_141c754c0_32 *v32;
    struct s_141c754c0_33 *v34;
    struct s_141c754c0_34 *v35;
    struct class_1465eaa20 *v59;
    struct s_141c754c0_35 *v60;
    struct s_141c754c0_36 *v62;
    struct s_141c754c0_37 *v63;
    struct class_1465eaa20 *v86;
    struct s_141c754c0_65 *v87;
    struct s_141c754c0_66 *v89;
    struct s_141c754c0_67 *v90;
    struct class_1465eaa20 *v114;
    struct s_141c754c0_38 *v115;
    struct s_141c754c0_39 *v117;
    struct s_141c754c0_40 *v118;
    struct class_1465eaa20 *v141;
    struct s_141c754c0_56 *v142;
    struct s_141c754c0_57 *v144;
    struct s_141c754c0_58 *v145;
    struct class_1465eaa20 *v169;
    struct s_141c754c0_41 *v170;
    struct s_141c754c0_42 *v172;
    struct s_141c754c0_43 *v173;
    struct class_1465eaa20 *v196;
    struct s_141c754c0_62 *v197;
    struct s_141c754c0_63 *v199;
    struct s_141c754c0_64 *v200;
    struct class_1465eaa20 *v224;
    struct s_141c754c0_44 *v225;
    struct s_141c754c0_45 *v227;
    struct s_141c754c0_46 *v228;
    struct class_1465eaa20 *v251;
    struct s_141c754c0_50 *v252;
    struct s_141c754c0_51 *v254;
    struct s_141c754c0_52 *v255;
    struct class_1465eaa20 *v278;
    struct s_141c754c0_71 *v279;
    struct s_141c754c0_72 *v281;
    struct s_141c754c0_73 *v282;
    struct class_1465eaa20 *v306;
    struct s_141c754c0_47 *v307;
    struct s_141c754c0_48 *v309;
    struct s_141c754c0_49 *v310;
    struct class_1465eaa20 *v333;
    struct s_141c754c0_68 *v334;
    struct s_141c754c0_69 *v336;
    struct s_141c754c0_70 *v337;
    struct class_1465eaa20 *v360;
    struct s_141c754c0_59 *v361;
    struct s_141c754c0_60 *v363;
    struct s_141c754c0_61 *v364;
    uint8_t local_40[40];

    if (a1 > 30) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        sub_144cd50c0(local_40, 0x6686685c, 0x6686685c, 0, 29);
        v1 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v1 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v1 << 5), local_40, 1);
        v2 = *(ptr_u *)&local_40[32];
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
        v3 = *(ptr_u *)&local_40[24];
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        v5 = *(ptr_u *)&local_40[16];
        if (v5 != NULL) {
            v6 = (struct s_141c754c0_55 *)v5->f0x18_64;
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v10 = *(uint32_u *)local_40;
        if (v10 == 0) goto L_b660;
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v12 = 0;
        do {
            v13 = v9 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v12 = v12 + 80;
        } while (v11 != v12);
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        v29 = *(uint32_u *)(g_146723620 + ((uint64_t)(a1 - 1) << 2));
        sub_144cd50c0(local_40, v29, v29, 1, 0xffffffff);
        v30 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v30 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v30 << 5), local_40, 1);
        v31 = *(ptr_u *)&local_40[32];
        if (v31 != NULL) {
            v31->vt->vf0(v31, 1);
        }
        v32 = *(ptr_u *)&local_40[24];
        if (v32 != NULL) {
            v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v32, 0)(v32, 1);
            }
        }
        v34 = *(ptr_u *)&local_40[16];
        if (v34 != NULL) {
            v35 = (struct s_141c754c0_34 *)v34->f0x18_64;
            v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            if (v36 == 1) {
                VCALL(v34, 0)(v34, 1);
            }
            if (v35 != NULL) {
                v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v35, 0)(v35, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v38 = *(uint32_u *)local_40;
        if (v38 == 0) goto L_b660;
        v39 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6);
        v40 = 0;
        do {
            v41 = v9 + v40;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v41 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v41 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v41 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v41 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v41 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v41 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v41 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v41 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v41 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v41 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v41 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v41 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v41 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v41 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v41 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v40 = v40 + 80;
        } while (v39 != v40);
        break;
    case 9: case 10: case 11: case 12: case 13:
        v57 = *(uint32_u *)(g_146723640 + ((uint64_t)(a1 - 9) << 2));
        sub_144cd50c0(local_40, v57, v57, 1, 0xffffffff);
        v58 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v58 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v58 << 5), local_40, 1);
        v59 = *(ptr_u *)&local_40[32];
        if (v59 != NULL) {
            v59->vt->vf0(v59, 1);
        }
        v60 = *(ptr_u *)&local_40[24];
        if (v60 != NULL) {
            v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
            if (v61 == 1) {
                VCALL(v60, 0)(v60, 1);
            }
        }
        v62 = *(ptr_u *)&local_40[16];
        if (v62 != NULL) {
            v63 = (struct s_141c754c0_37 *)v62->f0x18_64;
            v64 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
            if (v64 == 1) {
                VCALL(v62, 0)(v62, 1);
            }
            if (v63 != NULL) {
                v65 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                if (v65 == 1) {
                    VCALL(v63, 0)(v63, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v66 = *(uint32_u *)local_40;
        if (v66 == 0) goto L_b660;
        v67 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6);
        v68 = 0;
        do {
            v69 = v9 + v68;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v69 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v69 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v69 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v69 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v69 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v69 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v69 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v69 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v69 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v69 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v69 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v69 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v69 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v69 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v69 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v68 = v68 + 80;
        } while (v67 != v68);
        break;
    case 14:
        sub_144cd50c0(local_40, 0x34c53e77, 0x34c53e77, 1, 0xffffffff);
        v85 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v85 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v85 << 5), local_40, 1);
        v86 = *(ptr_u *)&local_40[32];
        if (v86 != NULL) {
            v86->vt->vf0(v86, 1);
        }
        v87 = *(ptr_u *)&local_40[24];
        if (v87 != NULL) {
            v88 = atomic_add32((uint64_t)&v87->f0x10_32, 0xffffffff);
            if (v88 == 1) {
                VCALL(v87, 0)(v87, 1);
            }
        }
        v89 = *(ptr_u *)&local_40[16];
        if (v89 != NULL) {
            v90 = (struct s_141c754c0_67 *)v89->f0x18_64;
            v91 = atomic_add32((uint64_t)&v89->f0x10_32, 0xffffffff);
            if (v91 == 1) {
                VCALL(v89, 0)(v89, 1);
            }
            if (v90 != NULL) {
                v92 = atomic_add32((uint64_t)&v90->f0x10_32, 0xffffffff);
                if (v92 == 1) {
                    VCALL(v90, 0)(v90, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v93 = *(uint32_u *)local_40;
        if (v93 == 0) goto L_b660;
        v94 = ((uint64_t)v93 << 4) + ((uint64_t)v93 << 6);
        v95 = 0;
        do {
            v96 = v9 + v95;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v96 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v96 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v96 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v96 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v96 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v96 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v96 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v96 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v96 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v96 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v96 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v96 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = v96 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = v96 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v96 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v95 = v95 + 80;
        } while (v94 != v95);
        break;
    case 15: case 16: case 18:
        v112 = *(uint32_u *)(g_146723654 + ((uint64_t)(a1 - 15) << 2));
        sub_144cd50c0(local_40, v112, v112, 1, 0xffffffff);
        v113 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v113 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v113 << 5), local_40, 1);
        v114 = *(ptr_u *)&local_40[32];
        if (v114 != NULL) {
            v114->vt->vf0(v114, 1);
        }
        v115 = *(ptr_u *)&local_40[24];
        if (v115 != NULL) {
            v116 = atomic_add32((uint64_t)&v115->f0x10_32, 0xffffffff);
            if (v116 == 1) {
                VCALL(v115, 0)(v115, 1);
            }
        }
        v117 = *(ptr_u *)&local_40[16];
        if (v117 != NULL) {
            v118 = (struct s_141c754c0_40 *)v117->f0x18_64;
            v119 = atomic_add32((uint64_t)&v117->f0x10_32, 0xffffffff);
            if (v119 == 1) {
                VCALL(v117, 0)(v117, 1);
            }
            if (v118 != NULL) {
                v120 = atomic_add32((uint64_t)&v118->f0x10_32, 0xffffffff);
                if (v120 == 1) {
                    VCALL(v118, 0)(v118, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v121 = *(uint32_u *)local_40;
        if (v121 == 0) goto L_b660;
        v122 = ((uint64_t)v121 << 4) + ((uint64_t)v121 << 6);
        v123 = 0;
        do {
            v124 = v9 + v123;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v124 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v124 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v124 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v124 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v124 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v124 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v124 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v124 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v124 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v124 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v124 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v124 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v124 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v124 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v124 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v123 = v123 + 80;
        } while (v122 != v123);
        break;
    case 17:
        sub_144cd50c0(local_40, 0xa49bbd43, 0xa49bbd43, 0, 31);
        v140 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v140 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v140 << 5), local_40, 1);
        v141 = *(ptr_u *)&local_40[32];
        if (v141 != NULL) {
            v141->vt->vf0(v141, 1);
        }
        v142 = *(ptr_u *)&local_40[24];
        if (v142 != NULL) {
            v143 = atomic_add32((uint64_t)&v142->f0x10_32, 0xffffffff);
            if (v143 == 1) {
                VCALL(v142, 0)(v142, 1);
            }
        }
        v144 = *(ptr_u *)&local_40[16];
        if (v144 != NULL) {
            v145 = (struct s_141c754c0_58 *)v144->f0x18_64;
            v146 = atomic_add32((uint64_t)&v144->f0x10_32, 0xffffffff);
            if (v146 == 1) {
                VCALL(v144, 0)(v144, 1);
            }
            if (v145 != NULL) {
                v147 = atomic_add32((uint64_t)&v145->f0x10_32, 0xffffffff);
                if (v147 == 1) {
                    VCALL(v145, 0)(v145, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v148 = *(uint32_u *)local_40;
        if (v148 == 0) goto L_b660;
        v149 = ((uint64_t)v148 << 4) + ((uint64_t)v148 << 6);
        v150 = 0;
        do {
            v151 = v9 + v150;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v151 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v151 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v151 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v151 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v151 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v151 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v151 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v151 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v151 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v151 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v151 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v151 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v151 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v151 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v151 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v150 = v150 + 80;
        } while (v149 != v150);
        break;
    case 19: case 20: case 22:
        v167 = *(uint32_u *)(g_146723664 + ((uint64_t)(a1 - 19) << 2));
        sub_144cd50c0(local_40, v167, v167, 1, 0xffffffff);
        v168 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v168 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v168 << 5), local_40, 1);
        v169 = *(ptr_u *)&local_40[32];
        if (v169 != NULL) {
            v169->vt->vf0(v169, 1);
        }
        v170 = *(ptr_u *)&local_40[24];
        if (v170 != NULL) {
            v171 = atomic_add32((uint64_t)&v170->f0x10_32, 0xffffffff);
            if (v171 == 1) {
                VCALL(v170, 0)(v170, 1);
            }
        }
        v172 = *(ptr_u *)&local_40[16];
        if (v172 != NULL) {
            v173 = (struct s_141c754c0_43 *)v172->f0x18_64;
            v174 = atomic_add32((uint64_t)&v172->f0x10_32, 0xffffffff);
            if (v174 == 1) {
                VCALL(v172, 0)(v172, 1);
            }
            if (v173 != NULL) {
                v175 = atomic_add32((uint64_t)&v173->f0x10_32, 0xffffffff);
                if (v175 == 1) {
                    VCALL(v173, 0)(v173, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v176 = *(uint32_u *)local_40;
        if (v176 == 0) goto L_b660;
        v177 = ((uint64_t)v176 << 4) + ((uint64_t)v176 << 6);
        v178 = 0;
        do {
            v179 = v9 + v178;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v179 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v179 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v179 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v179 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v179 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v179 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v179 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v179 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v179 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v179 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v179 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v179 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v179 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v179 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v179 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v178 = v178 + 80;
        } while (v177 != v178);
        break;
    case 21:
        sub_144cd50c0(local_40, 0xb35aba83, 0xb35aba83, 0, 31);
        v195 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v195 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v195 << 5), local_40, 1);
        v196 = *(ptr_u *)&local_40[32];
        if (v196 != NULL) {
            v196->vt->vf0(v196, 1);
        }
        v197 = *(ptr_u *)&local_40[24];
        if (v197 != NULL) {
            v198 = atomic_add32((uint64_t)&v197->f0x10_32, 0xffffffff);
            if (v198 == 1) {
                VCALL(v197, 0)(v197, 1);
            }
        }
        v199 = *(ptr_u *)&local_40[16];
        if (v199 != NULL) {
            v200 = (struct s_141c754c0_64 *)v199->f0x18_64;
            v201 = atomic_add32((uint64_t)&v199->f0x10_32, 0xffffffff);
            if (v201 == 1) {
                VCALL(v199, 0)(v199, 1);
            }
            if (v200 != NULL) {
                v202 = atomic_add32((uint64_t)&v200->f0x10_32, 0xffffffff);
                if (v202 == 1) {
                    VCALL(v200, 0)(v200, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v203 = *(uint32_u *)local_40;
        if (v203 == 0) goto L_b660;
        v204 = ((uint64_t)v203 << 4) + ((uint64_t)v203 << 6);
        v205 = 0;
        do {
            v206 = v9 + v205;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = v206 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v206 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v206 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v206 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v206 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v206 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v206 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v206 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v206 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v206 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v206 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v206 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v206 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v206 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v206 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v205 = v205 + 80;
        } while (v204 != v205);
        break;
    case 23: case 24:
        v222 = *(uint32_u *)(g_146723674 + ((uint64_t)(a1 - 23) << 2));
        sub_144cd50c0(local_40, v222, v222, 1, 0xffffffff);
        v223 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v223 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v223 << 5), local_40, 1);
        v224 = *(ptr_u *)&local_40[32];
        if (v224 != NULL) {
            v224->vt->vf0(v224, 1);
        }
        v225 = *(ptr_u *)&local_40[24];
        if (v225 != NULL) {
            v226 = atomic_add32((uint64_t)&v225->f0x10_32, 0xffffffff);
            if (v226 == 1) {
                VCALL(v225, 0)(v225, 1);
            }
        }
        v227 = *(ptr_u *)&local_40[16];
        if (v227 != NULL) {
            v228 = (struct s_141c754c0_46 *)v227->f0x18_64;
            v229 = atomic_add32((uint64_t)&v227->f0x10_32, 0xffffffff);
            if (v229 == 1) {
                VCALL(v227, 0)(v227, 1);
            }
            if (v228 != NULL) {
                v230 = atomic_add32((uint64_t)&v228->f0x10_32, 0xffffffff);
                if (v230 == 1) {
                    VCALL(v228, 0)(v228, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v231 = *(uint32_u *)local_40;
        if (v231 == 0) goto L_b660;
        v232 = ((uint64_t)v231 << 4) + ((uint64_t)v231 << 6);
        v233 = 0;
        do {
            v234 = v9 + v233;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = v234 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = v234 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = v234 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = v234 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = v234 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = v234 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = v234 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = v234 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = v234 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = v234 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = v234 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = v234 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = v234 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = v234 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = v234 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v233 = v233 + 80;
        } while (v232 != v233);
        break;
    case 25:
        sub_144cd50c0(local_40, 0x3ec3bb37, 0x3ec3bb37, 0, 29);
        v250 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v250 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v250 << 5), local_40, 1);
        v251 = *(ptr_u *)&local_40[32];
        if (v251 != NULL) {
            v251->vt->vf0(v251, 1);
        }
        v252 = *(ptr_u *)&local_40[24];
        if (v252 != NULL) {
            v253 = atomic_add32((uint64_t)&v252->f0x10_32, 0xffffffff);
            if (v253 == 1) {
                VCALL(v252, 0)(v252, 1);
            }
        }
        v254 = *(ptr_u *)&local_40[16];
        if (v254 != NULL) {
            v255 = (struct s_141c754c0_52 *)v254->f0x18_64;
            v256 = atomic_add32((uint64_t)&v254->f0x10_32, 0xffffffff);
            if (v256 == 1) {
                VCALL(v254, 0)(v254, 1);
            }
            if (v255 != NULL) {
                v257 = atomic_add32((uint64_t)&v255->f0x10_32, 0xffffffff);
                if (v257 == 1) {
                    VCALL(v255, 0)(v255, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v258 = *(uint32_u *)local_40;
        if (v258 == 0) goto L_b660;
        v259 = ((uint64_t)v258 << 4) + ((uint64_t)v258 << 6);
        v260 = 0;
        do {
            v261 = v9 + v260;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = v261 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = v261 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = v261 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = v261 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = v261 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v267 = v261 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                *(uint8_t *)v267 = 128;
            }
            v268 = v261 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                *(uint8_t *)v268 = 128;
            }
            v269 = v261 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                *(uint8_t *)v269 = 128;
            }
            v270 = v261 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                *(uint8_t *)v270 = 128;
            }
            v271 = v261 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = v261 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v261 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v261 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v261 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v261 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v260 = v260 + 80;
        } while (v259 != v260);
        break;
    case 26:
        sub_144cd50c0(local_40, 0x7e92b994, 0x7e92b994, 1, 0xffffffff);
        v277 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v277 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v277 << 5), local_40, 1);
        v278 = *(ptr_u *)&local_40[32];
        if (v278 != NULL) {
            v278->vt->vf0(v278, 1);
        }
        v279 = *(ptr_u *)&local_40[24];
        if (v279 != NULL) {
            v280 = atomic_add32((uint64_t)&v279->f0x10_32, 0xffffffff);
            if (v280 == 1) {
                VCALL(v279, 0)(v279, 1);
            }
        }
        v281 = *(ptr_u *)&local_40[16];
        if (v281 != NULL) {
            v282 = (struct s_141c754c0_73 *)v281->f0x18_64;
            v283 = atomic_add32((uint64_t)&v281->f0x10_32, 0xffffffff);
            if (v283 == 1) {
                VCALL(v281, 0)(v281, 1);
            }
            if (v282 != NULL) {
                v284 = atomic_add32((uint64_t)&v282->f0x10_32, 0xffffffff);
                if (v284 == 1) {
                    VCALL(v282, 0)(v282, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v285 = *(uint32_u *)local_40;
        if (v285 == 0) goto L_b660;
        v286 = ((uint64_t)v285 << 4) + ((uint64_t)v285 << 6);
        v287 = 0;
        do {
            v288 = v9 + v287;
            if (!sub_overflow_s8(0, *(uint8_t *)v288)) {
                *(uint8_t *)v288 = 128;
            }
            v289 = v288 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v289)) {
                *(uint8_t *)v289 = 128;
            }
            v290 = v288 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v290)) {
                *(uint8_t *)v290 = 128;
            }
            v291 = v288 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v288 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v288 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v288 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v288 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v288 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v288 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v288 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v288 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v288 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v288 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v288 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v288 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v287 = v287 + 80;
        } while (v286 != v287);
        break;
    case 27: case 28:
        v304 = *(uint32_u *)(g_146723684 + ((uint64_t)(a1 - 27) << 2));
        sub_144cd50c0(local_40, v304, v304, 1, 0xffffffff);
        v305 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v305 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v305 << 5), local_40, 1);
        v306 = *(ptr_u *)&local_40[32];
        if (v306 != NULL) {
            v306->vt->vf0(v306, 1);
        }
        v307 = *(ptr_u *)&local_40[24];
        if (v307 != NULL) {
            v308 = atomic_add32((uint64_t)&v307->f0x10_32, 0xffffffff);
            if (v308 == 1) {
                VCALL(v307, 0)(v307, 1);
            }
        }
        v309 = *(ptr_u *)&local_40[16];
        if (v309 != NULL) {
            v310 = (struct s_141c754c0_49 *)v309->f0x18_64;
            v311 = atomic_add32((uint64_t)&v309->f0x10_32, 0xffffffff);
            if (v311 == 1) {
                VCALL(v309, 0)(v309, 1);
            }
            if (v310 != NULL) {
                v312 = atomic_add32((uint64_t)&v310->f0x10_32, 0xffffffff);
                if (v312 == 1) {
                    VCALL(v310, 0)(v310, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v313 = *(uint32_u *)local_40;
        if (v313 == 0) goto L_b660;
        v314 = ((uint64_t)v313 << 4) + ((uint64_t)v313 << 6);
        v315 = 0;
        do {
            v316 = v9 + v315;
            if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                *(uint8_t *)v316 = 128;
            }
            v317 = v316 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v317)) {
                *(uint8_t *)v317 = 128;
            }
            v318 = v316 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v318)) {
                *(uint8_t *)v318 = 128;
            }
            v319 = v316 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                *(uint8_t *)v319 = 128;
            }
            v320 = v316 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                *(uint8_t *)v320 = 128;
            }
            v321 = v316 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                *(uint8_t *)v321 = 128;
            }
            v322 = v316 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                *(uint8_t *)v322 = 128;
            }
            v323 = v316 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                *(uint8_t *)v323 = 128;
            }
            v324 = v316 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                *(uint8_t *)v324 = 128;
            }
            v325 = v316 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                *(uint8_t *)v325 = 128;
            }
            v326 = v316 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                *(uint8_t *)v326 = 128;
            }
            v327 = v316 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                *(uint8_t *)v327 = 128;
            }
            v328 = v316 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v328)) {
                *(uint8_t *)v328 = 128;
            }
            v329 = v316 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                *(uint8_t *)v329 = 128;
            }
            v330 = v316 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                *(uint8_t *)v330 = 128;
            }
            v331 = v316 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                *(uint8_t *)v331 = 128;
            }
            v315 = v315 + 80;
        } while (v314 != v315);
        break;
    case 29:
        sub_144cd50c0(local_40, 0xafce3373, 0xafce3373, 0, 29);
        v332 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v332 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v332 << 5), local_40, 1);
        v333 = *(ptr_u *)&local_40[32];
        if (v333 != NULL) {
            v333->vt->vf0(v333, 1);
        }
        v334 = *(ptr_u *)&local_40[24];
        if (v334 != NULL) {
            v335 = atomic_add32((uint64_t)&v334->f0x10_32, 0xffffffff);
            if (v335 == 1) {
                VCALL(v334, 0)(v334, 1);
            }
        }
        v336 = *(ptr_u *)&local_40[16];
        if (v336 != NULL) {
            v337 = (struct s_141c754c0_70 *)v336->f0x18_64;
            v338 = atomic_add32((uint64_t)&v336->f0x10_32, 0xffffffff);
            if (v338 == 1) {
                VCALL(v336, 0)(v336, 1);
            }
            if (v337 != NULL) {
                v339 = atomic_add32((uint64_t)&v337->f0x10_32, 0xffffffff);
                if (v339 == 1) {
                    VCALL(v337, 0)(v337, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v340 = *(uint32_u *)local_40;
        if (v340 == 0) goto L_b660;
        v341 = ((uint64_t)v340 << 4) + ((uint64_t)v340 << 6);
        v342 = 0;
        do {
            v343 = v9 + v342;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = v343 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v345 = v343 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                *(uint8_t *)v345 = 128;
            }
            v346 = v343 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                *(uint8_t *)v346 = 128;
            }
            v347 = v343 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                *(uint8_t *)v347 = 128;
            }
            v348 = v343 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
                *(uint8_t *)v348 = 128;
            }
            v349 = v343 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
                *(uint8_t *)v349 = 128;
            }
            v350 = v343 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                *(uint8_t *)v350 = 128;
            }
            v351 = v343 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v351)) {
                *(uint8_t *)v351 = 128;
            }
            v352 = v343 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
                *(uint8_t *)v352 = 128;
            }
            v353 = v343 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                *(uint8_t *)v353 = 128;
            }
            v354 = v343 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                *(uint8_t *)v354 = 128;
            }
            v355 = v343 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                *(uint8_t *)v355 = 128;
            }
            v356 = v343 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                *(uint8_t *)v356 = 128;
            }
            v357 = v343 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                *(uint8_t *)v357 = 128;
            }
            v358 = v343 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                *(uint8_t *)v358 = 128;
            }
            v342 = v342 + 80;
        } while (v341 != v342);
        break;
    case 30:
        sub_144cd50c0(local_40, 0xc5ae0503, 0xc5ae0503, 1, 0xffffffff);
        v359 = *(uint32_u *)&g_14abbd88c;
        *(uint32_u *)&g_14abbd88c = v359 + 1;
        sub_141c7e2a0((void *)&g_14abbd890 + ((uint64_t)v359 << 5), local_40, 1);
        v360 = *(ptr_u *)&local_40[32];
        if (v360 != NULL) {
            v360->vt->vf0(v360, 1);
        }
        v361 = *(ptr_u *)&local_40[24];
        if (v361 != NULL) {
            v362 = atomic_add32((uint64_t)&v361->f0x10_32, 0xffffffff);
            if (v362 == 1) {
                VCALL(v361, 0)(v361, 1);
            }
        }
        v363 = *(ptr_u *)&local_40[16];
        if (v363 != NULL) {
            v364 = (struct s_141c754c0_61 *)v363->f0x18_64;
            v365 = atomic_add32((uint64_t)&v363->f0x10_32, 0xffffffff);
            if (v365 == 1) {
                VCALL(v363, 0)(v363, 1);
            }
            if (v364 != NULL) {
                v366 = atomic_add32((uint64_t)&v364->f0x10_32, 0xffffffff);
                if (v366 == 1) {
                    VCALL(v364, 0)(v364, 1);
                }
            }
        }
        v9 = *(ptr_u *)&local_40[8];
        v367 = *(uint32_u *)local_40;
        if (v367 == 0) goto L_b660;
        v368 = ((uint64_t)v367 << 4) + ((uint64_t)v367 << 6);
        v369 = 0;
        do {
            v370 = v9 + v369;
            if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                *(uint8_t *)v370 = 128;
            }
            v371 = v370 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                *(uint8_t *)v371 = 128;
            }
            v372 = v370 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
                *(uint8_t *)v372 = 128;
            }
            v373 = v370 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
                *(uint8_t *)v373 = 128;
            }
            v374 = v370 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
                *(uint8_t *)v374 = 128;
            }
            v375 = v370 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
                *(uint8_t *)v375 = 128;
            }
            v376 = v370 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
                *(uint8_t *)v376 = 128;
            }
            v377 = v370 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                *(uint8_t *)v377 = 128;
            }
            v378 = v370 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
                *(uint8_t *)v378 = 128;
            }
            v379 = v370 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
                *(uint8_t *)v379 = 128;
            }
            v380 = v370 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
                *(uint8_t *)v380 = 128;
            }
            v381 = v370 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
                *(uint8_t *)v381 = 128;
            }
            v382 = v370 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v382)) {
                *(uint8_t *)v382 = 128;
            }
            v383 = v370 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v383)) {
                *(uint8_t *)v383 = 128;
            }
            v384 = v370 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v384)) {
                *(uint8_t *)v384 = 128;
            }
            v385 = v370 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v385)) {
                *(uint8_t *)v385 = 128;
            }
            v369 = v369 + 80;
        } while (v368 != v369);
        break;
    default:
        __unreachable();
    }
    v9 = *(ptr_u *)&local_40[8];
L_b660:
    *(uint32_u *)&local_40[4] = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

void sub_141c76cb0(uint64_t a1)
{
    uint64_t v1, v12, v13, v39, v40, v57, v67, v68;
    uint32_t v2, v5, v8, v9, v11, v30, v33, v36, v37, v38, v58, v61, v64, v65, v66;
    struct class_1465eaa20 *v3;
    struct s_141c76cb0_35 *v4;
    struct s_141c76cb0_36 *v6;
    struct s_141c76cb0_37 *v7;
    void *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83,
        *v84;
    struct class_1465eaa20 *v31;
    struct s_141c76cb0_38 *v32;
    struct s_141c76cb0_39 *v34;
    struct s_141c76cb0_40 *v35;
    struct class_1465eaa20 *v59;
    struct s_141c76cb0_32 *v60;
    struct s_141c76cb0_33 *v62;
    struct s_141c76cb0_34 *v63;
    uint8_t local_40[40];

    if ((uint32_t)(a1 - 32) < 2) {
        v1 = (uint32_t)((uint32_t)a1 != 32) << 4;
        sub_144cd4d70(local_40, *(uint32_u *)(g_14672365c + v1), *(uint32_u *)(g_146723660 + v1), 31);
        v2 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v2 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v2 << 5), local_40);
        v3 = *(ptr_u *)&local_40[32];
        if (v3 != NULL) {
            v3->vt->vf0(v3, 1);
        }
        v4 = *(ptr_u *)&local_40[24];
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        }
        v6 = *(ptr_u *)&local_40[16];
        if (v6 != NULL) {
            v7 = (struct s_141c76cb0_37 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v11 = *(uint32_u *)local_40;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
            v13 = 0;
            do {
                v14 = v10 + v13;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v14 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v14 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v14 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v14 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v14 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v14 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v14 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v14 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v14 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v14 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v14 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v14 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v14 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v14 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v14 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v13 = v13 + 80;
            } while (v12 != v13);
            v10 = *(ptr_u *)&local_40[8];
        }
    } else if ((uint32_t)(a1 - 34) > 1) {
        sub_144cd4d70(local_40, 0x6686685c, 0x6686685c, 29);
        v30 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v30 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v30 << 5), local_40);
        v31 = *(ptr_u *)&local_40[32];
        if (v31 != NULL) {
            v31->vt->vf0(v31, 1);
        }
        v32 = *(ptr_u *)&local_40[24];
        if (v32 != NULL) {
            v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v32, 0)(v32, 1);
            }
        }
        v34 = *(ptr_u *)&local_40[16];
        if (v34 != NULL) {
            v35 = (struct s_141c76cb0_40 *)v34->f0x18_64;
            v36 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
            if (v36 == 1) {
                VCALL(v34, 0)(v34, 1);
            }
            if (v35 != NULL) {
                v37 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v35, 0)(v35, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v38 = *(uint32_u *)local_40;
        if (v38 != 0) {
            v39 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 6);
            v40 = 0;
            do {
                v41 = v10 + v40;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v41 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v41 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v41 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v41 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v41 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v41 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v41 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v41 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v41 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v41 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v41 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v41 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v41 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v41 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v41 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v40 = v40 + 80;
            } while (v39 != v40);
            v10 = *(ptr_u *)&local_40[8];
        }
    } else {
        v57 = (uint32_t)((uint32_t)a1 != 34) << 4;
        sub_144cd4d70(local_40, *(uint32_u *)(g_14672367c + v57), *(uint32_u *)(g_146723674 + v57), 29);
        v58 = *(uint32_u *)&g_14abbdc74;
        *(uint32_u *)&g_14abbdc74 = v58 + 1;
        sub_141c7e2b0((void *)&g_14abbdc78 + ((uint64_t)v58 << 5), local_40);
        v59 = *(ptr_u *)&local_40[32];
        if (v59 != NULL) {
            v59->vt->vf0(v59, 1);
        }
        v60 = *(ptr_u *)&local_40[24];
        if (v60 != NULL) {
            v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
            if (v61 == 1) {
                VCALL(v60, 0)(v60, 1);
            }
        }
        v62 = *(ptr_u *)&local_40[16];
        if (v62 != NULL) {
            v63 = (struct s_141c76cb0_34 *)v62->f0x18_64;
            v64 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
            if (v64 == 1) {
                VCALL(v62, 0)(v62, 1);
            }
            if (v63 != NULL) {
                v65 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                if (v65 == 1) {
                    VCALL(v63, 0)(v63, 1);
                }
            }
        }
        v10 = *(ptr_u *)&local_40[8];
        v66 = *(uint32_u *)local_40;
        if (v66 != 0) {
            v67 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 6);
            v68 = 0;
            do {
                v69 = v10 + v68;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v69 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v69 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v69 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v69 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v69 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v69 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v69 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v69 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v69 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v69 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v69 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v69 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v69 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v69 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v69 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v68 = v68 + 80;
            } while (v67 != v68);
            v10 = *(ptr_u *)&local_40[8];
        }
    }
    *(uint32_u *)&local_40[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    return;
}
