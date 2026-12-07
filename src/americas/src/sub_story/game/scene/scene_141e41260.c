#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e41260.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/network/network_141c7e860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

__regs_t sub_141e41260(struct s_141e41260_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v15, v16, v35, v36, v53, v54, v64, v65, v83, v100, v101, v111, v112, v130,
        v147, v148, v158, v159, v177, v194, v195, v205, v206, v224, v241, v242, v252, v253, v271, v288,
        v289, v299, v300, v318, v335, v336, v346, v347, v365;
    uint128_t v5;
    struct class_1465eaa20 *v6;
    struct s_141e41260_44 *v7;
    uint32_t v8, v11, v12, v14, v34, v57, v60, v61, v63, v82, v104, v107, v108, v110, v129, v151, v154,
        v155, v157, v176, v198, v201, v202, v204, v223, v245, v248, v249, v251, v270, v292, v295, v296,
        v298, v317, v339, v342, v343, v345, v364, v383;
    struct s_141e41260_45 *v9;
    struct s_141e41260_46 *v10;
    void *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v62, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96,
        *v97, *v98, *v99, *v109, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122,
        *v123, *v124, *v125, *v126, *v127, *v128, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138,
        *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v156, *v160, *v161, *v162, *v163, *v164,
        *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v178, *v179, *v180,
        *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v203,
        *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220,
        *v221, *v222, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236,
        *v237, *v238, *v239, *v240, *v250, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v272, *v273, *v274, *v275, *v276, *v277, *v278,
        *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v297, *v301, *v302, *v303, *v304,
        *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v316, *v319, *v320,
        *v321, *v322, *v323, *v324, *v325, *v326, *v327, *v328, *v329, *v330, *v331, *v332, *v333, *v334,
        *v344, *v348, *v349, *v350, *v351, *v352, *v353, *v354, *v355, *v356, *v357, *v358, *v359, *v360,
        *v361, *v362, *v363, *v366, *v367, *v368, *v369, *v370, *v371, *v372, *v373, *v374, *v375, *v376,
        *v377, *v378, *v379, *v380, *v381, *v384, *v385;
    struct class_1465eaa20 *v55;
    struct s_141e41260_47 *v56;
    struct s_141e41260_48 *v58;
    struct s_141e41260_49 *v59;
    struct class_1465eaa20 *v102;
    struct s_141e41260_35 *v103;
    struct s_141e41260_36 *v105;
    struct s_141e41260_37 *v106;
    struct class_1465eaa20 *v149;
    struct s_141e41260_38 *v150;
    struct s_141e41260_39 *v152;
    struct s_141e41260_40 *v153;
    struct class_1465eaa20 *v196;
    struct s_141e41260_32 *v197;
    struct s_141e41260_33 *v199;
    struct s_141e41260_34 *v200;
    struct class_1465eaa20 *v243;
    struct s_141e41260_50 *v244;
    struct s_141e41260_51 *v246;
    struct s_141e41260_52 *v247;
    struct class_1465eaa20 *v290;
    struct s_141e41260_53 *v291;
    struct s_141e41260_54 *v293;
    struct s_141e41260_55 *v294;
    struct class_1465eaa20 *v337;
    struct s_141e41260_41 *v338;
    struct s_141e41260_42 *v340;
    struct s_141e41260_43 *v341;
    struct s_141e41260_56 *v382;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[40];
    uint8_t local_190[88];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    local_38 = xmm6;
    v1 = a2;
    v2 = *(int32_u *)(g_146757978 + (v1 << 2)) + (uint64_t)g_146757978;
    switch (v1) {
    case 0:
        local_48 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x3ec3bb37, &local_48);
        local_58 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_58, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v3 = a1->f0x0_64;
        v4 = a1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(local_1c8,   &v5);
        } else {
            ((fn_t)v4)(v3, local_1c8,   &v5);
        }
        v6 = *(ptr_u *)&local_1c8[32];
        if (v6 != NULL) {
            v6->vt->vf0(v6, 1,   &v5);
        }
        v7 = *(ptr_u *)&local_1c8[24];
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1,   &v5);
            }
        }
        v9 = *(ptr_u *)&local_1c8[16];
        if (v9 != NULL) {
            v10 = (struct s_141e41260_46 *)v9->f0x18_64;
            v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 0)(v9, 1,   &v5);
            }
            if (v10 != NULL) {
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 0)(v10, 1,   &v5);
                }
            }
        }
        v13 = *(ptr_u *)&local_1c8[8];
        v14 = *(uint32_u *)local_1c8;
        if (v14 != 0) {
            v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
            v16 = 0;
            do {
                v17 = v13 + v16;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v17 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v17 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v17 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v17 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v17 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v17 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v17 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v17 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v17 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v17 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v17 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v17 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v17 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v17 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v17 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v16 = v16 + 80;
            } while (v15 != v16);
            v13 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v13 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v34 = *(uint32_u *)&local_190[72];
        if (v34 == 0) {
            v35 = v34;
        } else {
            v35 = ((uint64_t)v34 << 4) + ((uint64_t)v34 << 6);
            v36 = 0;
            do {
                v37 = v33 + v36;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v37 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v37 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v37 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v37 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v37 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v37 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v37 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v37 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v37 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v37 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v37 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v37 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v37 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v37 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v37 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v36 = v36 + 80;
            } while (v35 != v36);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 1:
        local_68 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xafce3373, &local_68);
        local_78 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_78, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v53 = a1->f0x0_64;
        v54 = a1->f0x8_64;
        if (v53 == 0) {
            ((fn_t)v54)(local_1c8,   &v5);
        } else {
            ((fn_t)v54)(v53, local_1c8,   &v5);
        }
        v55 = *(ptr_u *)&local_1c8[32];
        if (v55 != NULL) {
            v55->vt->vf0(v55, 1,   &v5);
        }
        v56 = *(ptr_u *)&local_1c8[24];
        if (v56 != NULL) {
            v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
            if (v57 == 1) {
                VCALL(v56, 0)(v56, 1,   &v5);
            }
        }
        v58 = *(ptr_u *)&local_1c8[16];
        if (v58 != NULL) {
            v59 = (struct s_141e41260_49 *)v58->f0x18_64;
            v60 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
            if (v60 == 1) {
                VCALL(v58, 0)(v58, 1,   &v5);
            }
            if (v59 != NULL) {
                v61 = atomic_add32((uint64_t)&v59->f0x10_32, 0xffffffff);
                if (v61 == 1) {
                    VCALL(v59, 0)(v59, 1,   &v5);
                }
            }
        }
        v62 = *(ptr_u *)&local_1c8[8];
        v63 = *(uint32_u *)local_1c8;
        if (v63 != 0) {
            v64 = ((uint64_t)v63 << 4) + ((uint64_t)v63 << 6);
            v65 = 0;
            do {
                v66 = v62 + v65;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v66 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = v66 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = v66 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = v66 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = v66 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = v66 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = v66 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = v66 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = v66 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v66 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v66 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v66 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v66 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v66 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v66 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v65 = v65 + 80;
            } while (v64 != v65);
            v62 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v62 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v62,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v82 = *(uint32_u *)&local_190[72];
        if (v82 == 0) {
            v35 = v82;
        } else {
            v35 = ((uint64_t)v82 << 4) + ((uint64_t)v82 << 6);
            v83 = 0;
            do {
                v84 = v33 + v83;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v84 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v84 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v84 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v84 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v84 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v84 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v84 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v84 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v84 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v94 = v84 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                }
                v95 = v84 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                }
                v96 = v84 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v84 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v84 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v84 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v83 = v83 + 80;
            } while (v35 != v83);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 2:
        local_88 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x7e92b994, &local_88);
        local_98 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0x7e92b994, 0x275822c4, &local_98, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v100 = a1->f0x0_64;
        v101 = a1->f0x8_64;
        if (v100 == 0) {
            ((fn_t)v101)(local_1c8,   &v5);
        } else {
            ((fn_t)v101)(v100, local_1c8,   &v5);
        }
        v102 = *(ptr_u *)&local_1c8[32];
        if (v102 != NULL) {
            v102->vt->vf0(v102, 1,   &v5);
        }
        v103 = *(ptr_u *)&local_1c8[24];
        if (v103 != NULL) {
            v104 = atomic_add32((uint64_t)&v103->f0x10_32, 0xffffffff);
            if (v104 == 1) {
                VCALL(v103, 0)(v103, 1,   &v5);
            }
        }
        v105 = *(ptr_u *)&local_1c8[16];
        if (v105 != NULL) {
            v106 = (struct s_141e41260_37 *)v105->f0x18_64;
            v107 = atomic_add32((uint64_t)&v105->f0x10_32, 0xffffffff);
            if (v107 == 1) {
                VCALL(v105, 0)(v105, 1,   &v5);
            }
            if (v106 != NULL) {
                v108 = atomic_add32((uint64_t)&v106->f0x10_32, 0xffffffff);
                if (v108 == 1) {
                    VCALL(v106, 0)(v106, 1,   &v5);
                }
            }
        }
        v109 = *(ptr_u *)&local_1c8[8];
        v110 = *(uint32_u *)local_1c8;
        if (v110 != 0) {
            v111 = ((uint64_t)v110 << 4) + ((uint64_t)v110 << 6);
            v112 = 0;
            do {
                v113 = v109 + v112;
                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                    *(uint8_t *)v113 = 128;
                }
                v114 = v113 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                    *(uint8_t *)v114 = 128;
                }
                v115 = v113 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                    *(uint8_t *)v115 = 128;
                }
                v116 = v113 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                    *(uint8_t *)v116 = 128;
                }
                v117 = v113 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                    *(uint8_t *)v117 = 128;
                }
                v118 = v113 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                    *(uint8_t *)v118 = 128;
                }
                v119 = v113 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = v113 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = v113 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = v113 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = v113 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = v113 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = v113 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = v113 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = v113 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = v113 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v112 = v112 + 80;
            } while (v111 != v112);
            v109 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v109 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v109,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v129 = *(uint32_u *)&local_190[72];
        if (v129 == 0) {
            v35 = v129;
        } else {
            v35 = ((uint64_t)v129 << 4) + ((uint64_t)v129 << 6);
            v130 = 0;
            do {
                v131 = v33 + v130;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = v131 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = v131 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = v131 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v135 = v131 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v136 = v131 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = v131 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = v131 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v131 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v131 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v131 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = v131 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = v131 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = v131 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = v131 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = v131 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v130 = v130 + 80;
            } while (v35 != v130);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 3:
        local_a8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xc5ae0503, &local_a8);
        local_b8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xc5ae0503, 0x275822c4, &local_b8, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v147 = a1->f0x0_64;
        v148 = a1->f0x8_64;
        if (v147 == 0) {
            ((fn_t)v148)(local_1c8,   &v5);
        } else {
            ((fn_t)v148)(v147, local_1c8,   &v5);
        }
        v149 = *(ptr_u *)&local_1c8[32];
        if (v149 != NULL) {
            v149->vt->vf0(v149, 1,   &v5);
        }
        v150 = *(ptr_u *)&local_1c8[24];
        if (v150 != NULL) {
            v151 = atomic_add32((uint64_t)&v150->f0x10_32, 0xffffffff);
            if (v151 == 1) {
                VCALL(v150, 0)(v150, 1,   &v5);
            }
        }
        v152 = *(ptr_u *)&local_1c8[16];
        if (v152 != NULL) {
            v153 = (struct s_141e41260_40 *)v152->f0x18_64;
            v154 = atomic_add32((uint64_t)&v152->f0x10_32, 0xffffffff);
            if (v154 == 1) {
                VCALL(v152, 0)(v152, 1,   &v5);
            }
            if (v153 != NULL) {
                v155 = atomic_add32((uint64_t)&v153->f0x10_32, 0xffffffff);
                if (v155 == 1) {
                    VCALL(v153, 0)(v153, 1,   &v5);
                }
            }
        }
        v156 = *(ptr_u *)&local_1c8[8];
        v157 = *(uint32_u *)local_1c8;
        if (v157 != 0) {
            v158 = ((uint64_t)v157 << 4) + ((uint64_t)v157 << 6);
            v159 = 0;
            do {
                v160 = v156 + v159;
                if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                    *(uint8_t *)v160 = 128;
                }
                v161 = v160 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                    *(uint8_t *)v161 = 128;
                }
                v162 = v160 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                    *(uint8_t *)v162 = 128;
                }
                v163 = v160 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                    *(uint8_t *)v163 = 128;
                }
                v164 = v160 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                    *(uint8_t *)v164 = 128;
                }
                v165 = v160 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                    *(uint8_t *)v165 = 128;
                }
                v166 = v160 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                    *(uint8_t *)v166 = 128;
                }
                v167 = v160 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                    *(uint8_t *)v167 = 128;
                }
                v168 = v160 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                    *(uint8_t *)v168 = 128;
                }
                v169 = v160 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                    *(uint8_t *)v169 = 128;
                }
                v170 = v160 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                    *(uint8_t *)v170 = 128;
                }
                v171 = v160 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                    *(uint8_t *)v171 = 128;
                }
                v172 = v160 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                    *(uint8_t *)v172 = 128;
                }
                v173 = v160 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                    *(uint8_t *)v173 = 128;
                }
                v174 = v160 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                    *(uint8_t *)v174 = 128;
                }
                v175 = v160 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                    *(uint8_t *)v175 = 128;
                }
                v159 = v159 + 80;
            } while (v158 != v159);
            v156 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v156 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v156,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v176 = *(uint32_u *)&local_190[72];
        if (v176 == 0) {
            v35 = v176;
        } else {
            v35 = ((uint64_t)v176 << 4) + ((uint64_t)v176 << 6);
            v177 = 0;
            do {
                v178 = v33 + v177;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = v178 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = v178 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = v178 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = v178 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = v178 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = v178 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = v178 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v186 = v178 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = v178 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = v178 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v189 = v178 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                    *(uint8_t *)v189 = 128;
                }
                v190 = v178 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                    *(uint8_t *)v190 = 128;
                }
                v191 = v178 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                    *(uint8_t *)v191 = 128;
                }
                v192 = v178 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                    *(uint8_t *)v192 = 128;
                }
                v193 = v178 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                    *(uint8_t *)v193 = 128;
                }
                v177 = v177 + 80;
            } while (v35 != v177);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 4:
        local_c8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xaf6f89c0, &local_c8);
        local_d8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xaf6f89c0, 0x275822c4, &local_d8, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x3314f242, &local_1d8, 0);
        v194 = a1->f0x0_64;
        v195 = a1->f0x8_64;
        if (v194 == 0) {
            ((fn_t)v195)(local_1c8,   &v5);
        } else {
            ((fn_t)v195)(v194, local_1c8,   &v5);
        }
        v196 = *(ptr_u *)&local_1c8[32];
        if (v196 != NULL) {
            v196->vt->vf0(v196, 1,   &v5);
        }
        v197 = *(ptr_u *)&local_1c8[24];
        if (v197 != NULL) {
            v198 = atomic_add32((uint64_t)&v197->f0x10_32, 0xffffffff);
            if (v198 == 1) {
                VCALL(v197, 0)(v197, 1,   &v5);
            }
        }
        v199 = *(ptr_u *)&local_1c8[16];
        if (v199 != NULL) {
            v200 = (struct s_141e41260_34 *)v199->f0x18_64;
            v201 = atomic_add32((uint64_t)&v199->f0x10_32, 0xffffffff);
            if (v201 == 1) {
                VCALL(v199, 0)(v199, 1,   &v5);
            }
            if (v200 != NULL) {
                v202 = atomic_add32((uint64_t)&v200->f0x10_32, 0xffffffff);
                if (v202 == 1) {
                    VCALL(v200, 0)(v200, 1,   &v5);
                }
            }
        }
        v203 = *(ptr_u *)&local_1c8[8];
        v204 = *(uint32_u *)local_1c8;
        if (v204 != 0) {
            v205 = ((uint64_t)v204 << 4) + ((uint64_t)v204 << 6);
            v206 = 0;
            do {
                v207 = v203 + v206;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = v207 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = v207 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = v207 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = v207 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = v207 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = v207 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v214 = v207 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                    *(uint8_t *)v214 = 128;
                }
                v215 = v207 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = v207 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v217 = v207 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                    *(uint8_t *)v217 = 128;
                }
                v218 = v207 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                    *(uint8_t *)v218 = 128;
                }
                v219 = v207 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                    *(uint8_t *)v219 = 128;
                }
                v220 = v207 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                    *(uint8_t *)v220 = 128;
                }
                v221 = v207 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                    *(uint8_t *)v221 = 128;
                }
                v222 = v207 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                    *(uint8_t *)v222 = 128;
                }
                v206 = v206 + 80;
            } while (v205 != v206);
            v203 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v203 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v203,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v223 = *(uint32_u *)&local_190[72];
        if (v223 == 0) {
            v35 = v223;
        } else {
            v35 = ((uint64_t)v223 << 4) + ((uint64_t)v223 << 6);
            v224 = 0;
            do {
                v225 = v33 + v224;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v226 = v225 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                    *(uint8_t *)v226 = 128;
                }
                v227 = v225 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = v225 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = v225 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = v225 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v231 = v225 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                    *(uint8_t *)v231 = 128;
                }
                v232 = v225 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = v225 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = v225 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = v225 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = v225 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = v225 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = v225 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v239 = v225 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                    *(uint8_t *)v239 = 128;
                }
                v240 = v225 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                    *(uint8_t *)v240 = 128;
                }
                v224 = v224 + 80;
            } while (v35 != v224);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 5:
        local_e8 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xd1bd2d01, &local_e8);
        local_f8 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0xd1bd2d01, 0x275822c4, &local_f8, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xbf57b8e6);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x364e7f26, &local_1d8, 0);
        v241 = a1->f0x0_64;
        v242 = a1->f0x8_64;
        if (v241 == 0) {
            ((fn_t)v242)(local_1c8,   &v5);
        } else {
            ((fn_t)v242)(v241, local_1c8,   &v5);
        }
        v243 = *(ptr_u *)&local_1c8[32];
        if (v243 != NULL) {
            v243->vt->vf0(v243, 1,   &v5);
        }
        v244 = *(ptr_u *)&local_1c8[24];
        if (v244 != NULL) {
            v245 = atomic_add32((uint64_t)&v244->f0x10_32, 0xffffffff);
            if (v245 == 1) {
                VCALL(v244, 0)(v244, 1,   &v5);
            }
        }
        v246 = *(ptr_u *)&local_1c8[16];
        if (v246 != NULL) {
            v247 = (struct s_141e41260_52 *)v246->f0x18_64;
            v248 = atomic_add32((uint64_t)&v246->f0x10_32, 0xffffffff);
            if (v248 == 1) {
                VCALL(v246, 0)(v246, 1,   &v5);
            }
            if (v247 != NULL) {
                v249 = atomic_add32((uint64_t)&v247->f0x10_32, 0xffffffff);
                if (v249 == 1) {
                    VCALL(v247, 0)(v247, 1,   &v5);
                }
            }
        }
        v250 = *(ptr_u *)&local_1c8[8];
        v251 = *(uint32_u *)local_1c8;
        if (v251 != 0) {
            v252 = ((uint64_t)v251 << 4) + ((uint64_t)v251 << 6);
            v253 = 0;
            do {
                v254 = v250 + v253;
                if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                    *(uint8_t *)v254 = 128;
                }
                v255 = v254 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                    *(uint8_t *)v255 = 128;
                }
                v256 = v254 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                    *(uint8_t *)v256 = 128;
                }
                v257 = v254 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                    *(uint8_t *)v257 = 128;
                }
                v258 = v254 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                    *(uint8_t *)v258 = 128;
                }
                v259 = v254 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                    *(uint8_t *)v259 = 128;
                }
                v260 = v254 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                    *(uint8_t *)v260 = 128;
                }
                v261 = v254 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                    *(uint8_t *)v261 = 128;
                }
                v262 = v254 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                    *(uint8_t *)v262 = 128;
                }
                v263 = v254 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                    *(uint8_t *)v263 = 128;
                }
                v264 = v254 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                    *(uint8_t *)v264 = 128;
                }
                v265 = v254 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                    *(uint8_t *)v265 = 128;
                }
                v266 = v254 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                    *(uint8_t *)v266 = 128;
                }
                v267 = v254 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                    *(uint8_t *)v267 = 128;
                }
                v268 = v254 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                    *(uint8_t *)v268 = 128;
                }
                v269 = v254 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                    *(uint8_t *)v269 = 128;
                }
                v253 = v253 + 80;
            } while (v252 != v253);
            v250 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v250 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v250,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v270 = *(uint32_u *)&local_190[72];
        if (v270 == 0) {
            v35 = v270;
        } else {
            v35 = ((uint64_t)v270 << 4) + ((uint64_t)v270 << 6);
            v271 = 0;
            do {
                v272 = v33 + v271;
                if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                    *(uint8_t *)v272 = 128;
                }
                v273 = v272 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                    *(uint8_t *)v273 = 128;
                }
                v274 = v272 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                    *(uint8_t *)v274 = 128;
                }
                v275 = v272 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                    *(uint8_t *)v275 = 128;
                }
                v276 = v272 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                    *(uint8_t *)v276 = 128;
                }
                v277 = v272 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                    *(uint8_t *)v277 = 128;
                }
                v278 = v272 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                    *(uint8_t *)v278 = 128;
                }
                v279 = v272 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                    *(uint8_t *)v279 = 128;
                }
                v280 = v272 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                    *(uint8_t *)v280 = 128;
                }
                v281 = v272 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                    *(uint8_t *)v281 = 128;
                }
                v282 = v272 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                    *(uint8_t *)v282 = 128;
                }
                v283 = v272 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                    *(uint8_t *)v283 = 128;
                }
                v284 = v272 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                    *(uint8_t *)v284 = 128;
                }
                v285 = v272 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                    *(uint8_t *)v285 = 128;
                }
                v286 = v272 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                    *(uint8_t *)v286 = 128;
                }
                v287 = v272 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v287)) {
                    *(uint8_t *)v287 = 128;
                }
                v271 = v271 + 80;
            } while (v35 != v271);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 6:
        local_108 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0x6686685c, &local_108);
        local_118 = u128(0x3f80000000000000, 0x0);
        sub_141c7e860(&local_1d8, 0x6686685c, 0x275822c4, &local_118, 0);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0xb277b257);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x6686685c, &local_1d8, 0);
        v288 = a1->f0x0_64;
        v289 = a1->f0x8_64;
        if (v288 == 0) {
            ((fn_t)v289)(local_1c8,   &v5);
        } else {
            ((fn_t)v289)(v288, local_1c8,   &v5);
        }
        v290 = *(ptr_u *)&local_1c8[32];
        if (v290 != NULL) {
            v290->vt->vf0(v290, 1,   &v5);
        }
        v291 = *(ptr_u *)&local_1c8[24];
        if (v291 != NULL) {
            v292 = atomic_add32((uint64_t)&v291->f0x10_32, 0xffffffff);
            if (v292 == 1) {
                VCALL(v291, 0)(v291, 1,   &v5);
            }
        }
        v293 = *(ptr_u *)&local_1c8[16];
        if (v293 != NULL) {
            v294 = (struct s_141e41260_55 *)v293->f0x18_64;
            v295 = atomic_add32((uint64_t)&v293->f0x10_32, 0xffffffff);
            if (v295 == 1) {
                VCALL(v293, 0)(v293, 1,   &v5);
            }
            if (v294 != NULL) {
                v296 = atomic_add32((uint64_t)&v294->f0x10_32, 0xffffffff);
                if (v296 == 1) {
                    VCALL(v294, 0)(v294, 1,   &v5);
                }
            }
        }
        v297 = *(ptr_u *)&local_1c8[8];
        v298 = *(uint32_u *)local_1c8;
        if (v298 != 0) {
            v299 = ((uint64_t)v298 << 4) + ((uint64_t)v298 << 6);
            v300 = 0;
            do {
                v301 = v297 + v300;
                if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                    *(uint8_t *)v301 = 128;
                }
                v302 = v301 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                    *(uint8_t *)v302 = 128;
                }
                v303 = v301 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                    *(uint8_t *)v303 = 128;
                }
                v304 = v301 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                    *(uint8_t *)v304 = 128;
                }
                v305 = v301 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                    *(uint8_t *)v305 = 128;
                }
                v306 = v301 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                    *(uint8_t *)v306 = 128;
                }
                v307 = v301 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                    *(uint8_t *)v307 = 128;
                }
                v308 = v301 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                    *(uint8_t *)v308 = 128;
                }
                v309 = v301 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
                    *(uint8_t *)v309 = 128;
                }
                v310 = v301 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
                    *(uint8_t *)v310 = 128;
                }
                v311 = v301 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v311)) {
                    *(uint8_t *)v311 = 128;
                }
                v312 = v301 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v312)) {
                    *(uint8_t *)v312 = 128;
                }
                v313 = v301 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v313)) {
                    *(uint8_t *)v313 = 128;
                }
                v314 = v301 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v314)) {
                    *(uint8_t *)v314 = 128;
                }
                v315 = v301 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v315)) {
                    *(uint8_t *)v315 = 128;
                }
                v316 = v301 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v316)) {
                    *(uint8_t *)v316 = 128;
                }
                v300 = v300 + 80;
            } while (v299 != v300);
            v297 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v297 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v297,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v317 = *(uint32_u *)&local_190[72];
        if (v317 == 0) {
            v35 = v317;
        } else {
            v35 = ((uint64_t)v317 << 4) + ((uint64_t)v317 << 6);
            v318 = 0;
            do {
                v319 = v33 + v318;
                if (!sub_overflow_s8(0, *(uint8_t *)v319)) {
                    *(uint8_t *)v319 = 128;
                }
                v320 = v319 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v320)) {
                    *(uint8_t *)v320 = 128;
                }
                v321 = v319 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v321)) {
                    *(uint8_t *)v321 = 128;
                }
                v322 = v319 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v322)) {
                    *(uint8_t *)v322 = 128;
                }
                v323 = v319 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v323)) {
                    *(uint8_t *)v323 = 128;
                }
                v324 = v319 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v324)) {
                    *(uint8_t *)v324 = 128;
                }
                v325 = v319 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v325)) {
                    *(uint8_t *)v325 = 128;
                }
                v326 = v319 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v326)) {
                    *(uint8_t *)v326 = 128;
                }
                v327 = v319 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v327)) {
                    *(uint8_t *)v327 = 128;
                }
                v328 = v319 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v328)) {
                    *(uint8_t *)v328 = 128;
                }
                v329 = v319 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v329)) {
                    *(uint8_t *)v329 = 128;
                }
                v330 = v319 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v330)) {
                    *(uint8_t *)v330 = 128;
                }
                v331 = v319 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v331)) {
                    *(uint8_t *)v331 = 128;
                }
                v332 = v319 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v332)) {
                    *(uint8_t *)v332 = 128;
                }
                v333 = v319 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v333)) {
                    *(uint8_t *)v333 = 128;
                }
                v334 = v319 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v334)) {
                    *(uint8_t *)v334 = 128;
                }
                v318 = v318 + 80;
            } while (v35 != v318);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    case 7:
        local_128 = u128(0x3f80000000000000, 0x0);
        sub_1401736a0(&local_1d0, 0xa78f21ea, &local_128);
        local_138 = u128(0x3f80000000000000, 0x0);
        sub_140173710(&local_1d8, 0x275822c4, &local_138, 1);
        sub_140173450(local_190, 0x13187d06);
        sub_140173500(local_190, 0.0f);
        sub_140173510(local_190, 0.0f);
        sub_140d5ce30(local_190, 0x6fdc81d4);
        sub_140a2c340(local_190, 0x577ba88a);
        sub_140173520(local_190, 4);
        sub_140173570(local_190, 0);
        sub_140513990(local_190, 1.0f);
        sub_1401737a0(local_1c8, local_190, &local_1d0, 0x9e0fb7af, &local_1d8, 0);
        v335 = a1->f0x0_64;
        v336 = a1->f0x8_64;
        if (v335 == 0) {
            ((fn_t)v336)(local_1c8,   &v5);
        } else {
            ((fn_t)v336)(v335, local_1c8,   &v5);
        }
        v337 = *(ptr_u *)&local_1c8[32];
        if (v337 != NULL) {
            v337->vt->vf0(v337, 1,   &v5);
        }
        v338 = *(ptr_u *)&local_1c8[24];
        if (v338 != NULL) {
            v339 = atomic_add32((uint64_t)&v338->f0x10_32, 0xffffffff);
            if (v339 == 1) {
                VCALL(v338, 0)(v338, 1,   &v5);
            }
        }
        v340 = *(ptr_u *)&local_1c8[16];
        if (v340 != NULL) {
            v341 = (struct s_141e41260_43 *)v340->f0x18_64;
            v342 = atomic_add32((uint64_t)&v340->f0x10_32, 0xffffffff);
            if (v342 == 1) {
                VCALL(v340, 0)(v340, 1,   &v5);
            }
            if (v341 != NULL) {
                v343 = atomic_add32((uint64_t)&v341->f0x10_32, 0xffffffff);
                if (v343 == 1) {
                    VCALL(v341, 0)(v341, 1,   &v5);
                }
            }
        }
        v344 = *(ptr_u *)&local_1c8[8];
        v345 = *(uint32_u *)local_1c8;
        if (v345 != 0) {
            v346 = ((uint64_t)v345 << 4) + ((uint64_t)v345 << 6);
            v347 = 0;
            do {
                v348 = v344 + v347;
                if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
                    *(uint8_t *)v348 = 128;
                }
                v349 = v348 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
                    *(uint8_t *)v349 = 128;
                }
                v350 = v348 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                    *(uint8_t *)v350 = 128;
                }
                v351 = v348 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v351)) {
                    *(uint8_t *)v351 = 128;
                }
                v352 = v348 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
                    *(uint8_t *)v352 = 128;
                }
                v353 = v348 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
                    *(uint8_t *)v353 = 128;
                }
                v354 = v348 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
                    *(uint8_t *)v354 = 128;
                }
                v355 = v348 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
                    *(uint8_t *)v355 = 128;
                }
                v356 = v348 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
                    *(uint8_t *)v356 = 128;
                }
                v357 = v348 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
                    *(uint8_t *)v357 = 128;
                }
                v358 = v348 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
                    *(uint8_t *)v358 = 128;
                }
                v359 = v348 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
                    *(uint8_t *)v359 = 128;
                }
                v360 = v348 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
                    *(uint8_t *)v360 = 128;
                }
                v361 = v348 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
                    *(uint8_t *)v361 = 128;
                }
                v362 = v348 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
                    *(uint8_t *)v362 = 128;
                }
                v363 = v348 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
                    *(uint8_t *)v363 = 128;
                }
                v347 = v347 + 80;
            } while (v346 != v347);
            v344 = *(ptr_u *)&local_1c8[8];
        }
        *(uint32_u *)&local_1c8[4] = 0;
        if (v344 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v344,   &v5);
        }
        v33 = *(ptr_u *)&local_190[80];
        v364 = *(uint32_u *)&local_190[72];
        if (v364 == 0) {
            v35 = v364;
        } else {
            v35 = ((uint64_t)v364 << 4) + ((uint64_t)v364 << 6);
            v365 = 0;
            do {
                v366 = v33 + v365;
                if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
                    *(uint8_t *)v366 = 128;
                }
                v367 = v366 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                    *(uint8_t *)v367 = 128;
                }
                v368 = v366 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                    *(uint8_t *)v368 = 128;
                }
                v369 = v366 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                    *(uint8_t *)v369 = 128;
                }
                v370 = v366 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                    *(uint8_t *)v370 = 128;
                }
                v371 = v366 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                    *(uint8_t *)v371 = 128;
                }
                v372 = v366 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
                    *(uint8_t *)v372 = 128;
                }
                v373 = v366 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
                    *(uint8_t *)v373 = 128;
                }
                v374 = v366 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
                    *(uint8_t *)v374 = 128;
                }
                v375 = v366 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
                    *(uint8_t *)v375 = 128;
                }
                v376 = v366 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
                    *(uint8_t *)v376 = 128;
                }
                v377 = v366 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                    *(uint8_t *)v377 = 128;
                }
                v378 = v366 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
                    *(uint8_t *)v378 = 128;
                }
                v379 = v366 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
                    *(uint8_t *)v379 = 128;
                }
                v380 = v366 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
                    *(uint8_t *)v380 = 128;
                }
                v381 = v366 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
                    *(uint8_t *)v381 = 128;
                }
                v365 = v365 + 80;
            } while (v35 != v365);
            v33 = *(ptr_u *)&local_190[80];
        }
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146757978,   a1,   r8,   r9,   r10,   r11);
    }
    *(uint32_u *)&local_190[76] = 0;
    if (v33 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33,   &v35,   &v5);
    }
    *(uint32_u *)&local_190[72] = 0;
    *(uint64_u *)&local_190[80] = 0;
    v382 = *(ptr_u *)local_190;
    if (v382 != NULL) {
        v383 = atomic_add32((uint64_t)&v382->f0x10_32, 0xffffffff);
        if (v383 == 1) {
            VCALL(v382, 0)(v382, 1,   &v35,   &v5);
        }
    }
    v384 = (void *)local_1d8;
    if (v384 != NULL) {
        VCALL(v384, 0)(v384, 1,   &v35,   &v5);
    }
    v385 = (void *)local_1d0;
    if (v385 != NULL) {
        VCALL(v385, 0)(v385, 1,   &v5,   &v35);
    }
    return __regs(  v35,   v5);
}
