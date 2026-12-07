#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142be8a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/control/control_1406fdaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/task/ai_140ef43f0.h"
#include "americas/src/sub_story/game/physics/physics_14170ed20.h"
#include "americas/src/sub_story/game/peds/peds_14170ed80.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14277c1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458ae780.h"

void sub_142be8a60(struct s_142be8a60_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v15, v17, v19, v20, v21, v27, v29, v31, v32, v33, v39, v41, v43,
        v44, v45, v51, v53, v55, v56, v57, v63, v65, v67, v68, v69, v75, v77, v79, v80, v81, v87, v90,
        v110, v131, v153, v174, v226, v248, v268, v288;
    uint64_t v2, v10, v11, v12, v13, v22, v23, v24, v25, v34, v35, v36, v37, v46, v47, v48, v49, v58,
        v59, v60, v61, v70, v71, v72, v73, v82, v83, v84, v85, v91, v92, v111, v112, v129, v132, v133,
        v150, v151, v154, v155, v172, v175, v176, v179, v182, v185, v188, v191, v194, v197, v200, v203,
        v206, v209, v212, v215, v218, v221, v224, v227, v228, v245, v246, v249, v250, v269, v270, v289,
        v290, v307, v308, v310, v311, v312;
    struct s_142bea2a0_0 *v4;
    void *v6, *v14, *v18, *v26, *v30, *v38, *v42, *v50, *v54, *v62, *v66, *v74, *v78, *v86, *v89, *v93,
        *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108,
        *v109, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125,
        *v126, *v127, *v128, *v130, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143,
        *v144, *v145, *v146, *v147, *v148, *v149, *v152, *v156, *v157, *v158, *v159, *v160, *v161, *v162,
        *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v173, *v177, *v178, *v180, *v181,
        *v183, *v184, *v186, *v187, *v189, *v190, *v192, *v193, *v195, *v196, *v198, *v199, *v201, *v202,
        *v204, *v205, *v207, *v208, *v210, *v211, *v213, *v214, *v216, *v217, *v219, *v220, *v222, *v223,
        *v225, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241,
        *v242, *v243, *v244, *v247, *v251, *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260,
        *v261, *v262, *v263, *v264, *v265, *v266, *v267, *v271, *v272, *v273, *v274, *v275, *v276, *v277,
        *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v291, *v292, *v293, *v294,
        *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303, *v304, *v305, *v306;
    bool v16, v28, v40, v52, v64, v76, v88;
    uint16_t v309;

    v1 = a1->f0x11c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x120_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142bea2a0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                v3 = a1->f0x11c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x128_32;
    v6 = (void *)a1->f0x130_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v10 + 16;
        v13 = v11 + 16;
        do {
            v14 = *(ptr_u *)(v6 + v13 + 8);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v8 == v7) {
                v15 = v7;
                goto continue_b23;
            }
            v15 = v8 + 1;
            for (;;) {
                v16 = v15 == v7;
                if (v15 >= v7) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b23;
                v15 = v15 + 1;
            }
            v15 = v7;
        continue_b23:
            v13 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
            v8 = v15;
        } while (v13 != v12);
    }
    v17 = a1->f0x138_32;
    v18 = (void *)a1->f0x140_64;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 272;
    v23 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4);
    if (v23 != v22) {
        v24 = v22 + 16;
        v25 = v23 + 16;
        do {
            v26 = *(ptr_u *)(v18 + v25 + 8);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
            }
            if (v20 == v19) {
                v27 = v19;
                goto continue_b42;
            }
            v27 = v20 + 1;
            for (;;) {
                v28 = v27 == v19;
                if (v27 >= v19) {
                    if (v28) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_b42;
                v27 = v27 + 1;
            }
            v27 = v19;
        continue_b42:
            v25 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4) + 16;
            v20 = v27;
        } while (v25 != v24);
    }
    v29 = a1->f0x148_32;
    v30 = (void *)a1->f0x150_64;
    v31 = v29 << 4;
    if (v31 == 0) {
        v32 = 0;
    } else {
        v32 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
            v33 = v32 + 1;
            if (v31 == v33) {
                v32 = v31;
                break;
            }
            v32 = v33;
        }
    }
    v34 = (uint64_t)(v29 & 0xfffffff) * 272;
    v35 = (uint64_t)(v32 >> 4) * 272 + (uint8_t)(v32 << 4);
    if (v35 != v34) {
        v36 = v34 + 16;
        v37 = v35 + 16;
        do {
            v38 = *(ptr_u *)(v30 + v37 + 8);
            if (v38 != NULL) {
                VCALL(v38, 0)(v38, 1);
            }
            if (v32 == v31) {
                v39 = v31;
                goto continue_b61;
            }
            v39 = v32 + 1;
            for (;;) {
                v40 = v39 == v31;
                if (v39 >= v31) {
                    if (v40) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v30 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) goto continue_b61;
                v39 = v39 + 1;
            }
            v39 = v31;
        continue_b61:
            v37 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
            v32 = v39;
        } while (v37 != v36);
    }
    v41 = a1->f0x158_32;
    v42 = (void *)a1->f0x160_64;
    v43 = v41 << 4;
    if (v43 == 0) {
        v44 = 0;
    } else {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    }
    v46 = (uint64_t)(v41 & 0xfffffff) * 272;
    v47 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4);
    if (v47 != v46) {
        v48 = v46 + 16;
        v49 = v47 + 16;
        do {
            v50 = *(ptr_u *)(v42 + v49 + 8);
            if (v50 != NULL) {
                VCALL(v50, 0)(v50, 1);
            }
            if (v44 == v43) {
                v51 = v43;
                goto continue_b80;
            }
            v51 = v44 + 1;
            for (;;) {
                v52 = v51 == v43;
                if (v51 >= v43) {
                    if (v52) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) goto continue_b80;
                v51 = v51 + 1;
            }
            v51 = v43;
        continue_b80:
            v49 = (uint64_t)(v51 >> 4) * 272 + (uint8_t)(v51 << 4) + 16;
            v44 = v51;
        } while (v49 != v48);
    }
    v53 = a1->f0x168_32;
    v54 = (void *)a1->f0x170_64;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v53 & 0xfffffff) * 272;
    v59 = (uint64_t)(v56 >> 4) * 272 + (uint8_t)(v56 << 4);
    if (v59 != v58) {
        v60 = v58 + 16;
        v61 = v59 + 16;
        do {
            v62 = *(ptr_u *)(v54 + v61 + 8);
            if (v62 != NULL) {
                VCALL(v62, 0)(v62, 1);
            }
            if (v56 == v55) {
                v63 = v55;
                goto continue_b99;
            }
            v63 = v56 + 1;
            for (;;) {
                v64 = v63 == v55;
                if (v63 >= v55) {
                    if (v64) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v63 >> 4) * 272 + (v63 & 0xf)))) goto continue_b99;
                v63 = v63 + 1;
            }
            v63 = v55;
        continue_b99:
            v61 = (uint64_t)(v63 >> 4) * 272 + (uint8_t)(v63 << 4) + 16;
            v56 = v63;
        } while (v61 != v60);
    }
    v65 = a1->f0x178_32;
    v66 = (void *)a1->f0x180_64;
    v67 = v65 << 4;
    if (v67 == 0) {
        v68 = 0;
    } else {
        v68 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v68 >> 4) * 272 + (v68 & 0xf)))) break;
            v69 = v68 + 1;
            if (v67 == v69) {
                v68 = v67;
                break;
            }
            v68 = v69;
        }
    }
    v70 = (uint64_t)(v65 & 0xfffffff) * 272;
    v71 = (uint64_t)(v68 >> 4) * 272 + (uint8_t)(v68 << 4);
    if (v71 != v70) {
        v72 = v70 + 16;
        v73 = v71 + 16;
        do {
            v74 = *(ptr_u *)(v66 + v73 + 8);
            if (v74 != NULL) {
                VCALL(v74, 0)(v74, 1);
            }
            if (v68 == v67) {
                v75 = v67;
                goto continue_b118;
            }
            v75 = v68 + 1;
            for (;;) {
                v76 = v75 == v67;
                if (v75 >= v67) {
                    if (v76) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v66 + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) goto continue_b118;
                v75 = v75 + 1;
            }
            v75 = v67;
        continue_b118:
            v73 = (uint64_t)(v75 >> 4) * 272 + (uint8_t)(v75 << 4) + 16;
            v68 = v75;
        } while (v73 != v72);
    }
    v77 = a1->f0x1a8_32;
    v78 = (void *)a1->f0x1b0_64;
    v79 = v77 << 4;
    if (v79 == 0) {
        v80 = 0;
    } else {
        v80 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) break;
            v81 = v80 + 1;
            if (v79 == v81) {
                v80 = v79;
                break;
            }
            v80 = v81;
        }
    }
    v82 = (uint64_t)(v77 & 0xfffffff) * 272;
    v83 = (uint64_t)(v80 >> 4) * 272 + (uint8_t)(v80 << 4);
    if (v83 != v82) {
        v84 = v82 + 16;
        v85 = v83 + 16;
        do {
            v86 = *(ptr_u *)(v78 + v85 + 8);
            if (v86 != NULL) {
                VCALL(v86, 0)(v86, 1);
            }
            if (v80 == v79) {
                v87 = v79;
                goto continue_b137;
            }
            v87 = v80 + 1;
            for (;;) {
                v88 = v87 == v79;
                if (v87 >= v79) {
                    if (v88) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v87 >> 4) * 272 + (v87 & 0xf)))) goto continue_b137;
                v87 = v87 + 1;
            }
            v87 = v79;
        continue_b137:
            v85 = (uint64_t)(v87 >> 4) * 272 + (uint8_t)(v87 << 4) + 16;
            v80 = v87;
        } while (v85 != v84);
    }
    v89 = (void *)a1->f0x220_64;
    v90 = a1->f0x218_32;
    if (v90 != 0) {
        v91 = (uint64_t)v90 * 272;
        v92 = 0;
        do {
            v93 = v89 + v92;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v93 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v93 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v93 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v93 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v93 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = v93 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = v93 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = v93 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = v93 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = v93 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = v93 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = v93 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = v93 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = v93 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = v93 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v92 = v92 + 272;
        } while (v91 != v92);
        v89 = (void *)a1->f0x220_64;
    }
    a1->f0x21c_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(v89);
    }
    a1->f0x218_32 = 0;
    a1->f0x220_64 = 0;
    v109 = (void *)a1->f0x210_64;
    v110 = a1->f0x208_32;
    if (v110 != 0) {
        v111 = (uint64_t)v110 * 1680;
        v112 = 0;
        do {
            v113 = v109 + v112;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                sub_142bea430(v113 + 24);
            }
            v114 = v113 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_142bea430(v113 + 128);
            }
            v115 = v113 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
                sub_142bea430(v113 + 232);
            }
            v116 = v113 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                sub_142bea430(v113 + 336);
            }
            v117 = v113 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_142bea430(v113 + 440);
            }
            v118 = v113 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
                sub_142bea430(v113 + 544);
            }
            v119 = v113 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                sub_142bea430(v113 + 648);
            }
            v120 = v113 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
                sub_142bea430(v113 + 752);
            }
            v121 = v113 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
                sub_142bea430(v113 + 856);
            }
            v122 = v113 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                sub_142bea430(v113 + 960);
            }
            v123 = v113 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                sub_142bea430(v113 + 1064);
            }
            v124 = v113 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
                sub_142bea430(v113 + 1168);
            }
            v125 = v113 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                sub_142bea430(v113 + 1272);
            }
            v126 = v113 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                sub_142bea430(v113 + 1376);
            }
            v127 = v113 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
                sub_142bea430(v113 + 1480);
            }
            v128 = v113 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                sub_142bea430(v113 + 1584);
            }
            v112 = v112 + 1680;
        } while (v111 != v112);
        v109 = (void *)a1->f0x210_64;
    }
    a1->f0x20c_32 = 0;
    if (v109 != NULL) {
        sub_144d9c130(v109);
    }
    a1->f0x208_32 = 0;
    a1->f0x210_64 = 0;
    sub_140cb9ac0((void *)a1 + 504);
    v129 = a1->f0x200_64;
    if (v129 != 0) {
        sub_144d9c130(v129);
    }
    a1->f0x200_64 = 0;
    v130 = (void *)a1->f0x1f0_64;
    v131 = a1->f0x1e8_32;
    if (v131 != 0) {
        v132 = (uint64_t)v131 * 336;
        v133 = 0;
        do {
            v134 = v130 + v133;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v134 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v134 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v134 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v134 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v134 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v134 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v134 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v134 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v134 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v134 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v134 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v134 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v134 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v134 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v134 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v133 = v133 + 336;
        } while (v132 != v133);
        v130 = (void *)a1->f0x1f0_64;
    }
    a1->f0x1ec_32 = 0;
    if (v130 != NULL) {
        sub_144d9c130(v130);
    }
    a1->f0x1e8_32 = 0;
    a1->f0x1f0_64 = 0;
    sub_140cb9ac0((void *)a1 + 472);
    v150 = a1->f0x1e0_64;
    if (v150 != 0) {
        sub_144d9c130(v150);
    }
    a1->f0x1e0_64 = 0;
    sub_140cb9ac0((void *)a1 + 456);
    v151 = a1->f0x1d0_64;
    if (v151 != 0) {
        sub_144d9c130(v151);
    }
    a1->f0x1d0_64 = 0;
    v152 = (void *)a1->f0x1c0_64;
    v153 = a1->f0x1b8_32;
    if (v153 != 0) {
        v154 = (uint64_t)v153 * 400;
        v155 = 0;
        do {
            v156 = v152 + v155;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
                sub_14277c1f0(v156 + 24);
            }
            v157 = v156 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
                sub_14277c1f0(v156 + 48);
            }
            v158 = v156 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
                sub_14277c1f0(v156 + 72);
            }
            v159 = v156 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                sub_14277c1f0(v156 + 96);
            }
            v160 = v156 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
                sub_14277c1f0(v156 + 120);
            }
            v161 = v156 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                sub_14277c1f0(v156 + 144);
            }
            v162 = v156 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                sub_14277c1f0(v156 + 168);
            }
            v163 = v156 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
                sub_14277c1f0(v156 + 192);
            }
            v164 = v156 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                sub_14277c1f0(v156 + 216);
            }
            v165 = v156 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                sub_14277c1f0(v156 + 240);
            }
            v166 = v156 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
                sub_14277c1f0(v156 + 264);
            }
            v167 = v156 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
                sub_14277c1f0(v156 + 288);
            }
            v168 = v156 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                sub_14277c1f0(v156 + 312);
            }
            v169 = v156 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
                sub_14277c1f0(v156 + 336);
            }
            v170 = v156 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                sub_14277c1f0(v156 + 360);
            }
            v171 = v156 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                sub_14277c1f0(v156 + 384);
            }
            v155 = v155 + 400;
        } while (v154 != v155);
        v152 = (void *)a1->f0x1c0_64;
    }
    a1->f0x1bc_32 = 0;
    if (v152 != NULL) {
        sub_144d9c130(v152);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    sub_140cb9ac0((void *)a1 + 424);
    v172 = a1->f0x1b0_64;
    if (v172 != 0) {
        sub_144d9c130(v172);
    }
    a1->f0x1b0_64 = 0;
    v173 = (void *)a1->f0x1a0_64;
    v174 = a1->f0x198_32;
    if (v174 != 0) {
        v175 = (uint64_t)v174 * 400;
        v176 = 0;
        do {
            v177 = v173 + v176;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint32_u *)(v177 + 28) = 0;
                v178 = v177 + 32;
                v179 = *(uint64_u *)v178;
                if (v179 != 0) {
                    sub_144d9c130(v179);
                }
                *(uint32_u *)(v177 + 24) = 0;
                *(uint64_u *)v178 = 0;
            }
            v180 = v177 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint32_u *)(v177 + 52) = 0;
                v181 = v177 + 56;
                v182 = *(uint64_u *)v181;
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                *(uint32_u *)(v177 + 48) = 0;
                *(uint64_u *)v181 = 0;
            }
            v183 = v177 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint32_u *)(v177 + 76) = 0;
                v184 = v177 + 80;
                v185 = *(uint64_u *)v184;
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                *(uint32_u *)(v177 + 72) = 0;
                *(uint64_u *)v184 = 0;
            }
            v186 = v177 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint32_u *)(v177 + 100) = 0;
                v187 = v177 + 104;
                v188 = *(uint64_u *)v187;
                if (v188 != 0) {
                    sub_144d9c130(v188);
                }
                *(uint32_u *)(v177 + 96) = 0;
                *(uint64_u *)v187 = 0;
            }
            v189 = v177 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint32_u *)(v177 + 124) = 0;
                v190 = v177 + 128;
                v191 = *(uint64_u *)v190;
                if (v191 != 0) {
                    sub_144d9c130(v191);
                }
                *(uint32_u *)(v177 + 120) = 0;
                *(uint64_u *)v190 = 0;
            }
            v192 = v177 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint32_u *)(v177 + 148) = 0;
                v193 = v177 + 152;
                v194 = *(uint64_u *)v193;
                if (v194 != 0) {
                    sub_144d9c130(v194);
                }
                *(uint32_u *)(v177 + 144) = 0;
                *(uint64_u *)v193 = 0;
            }
            v195 = v177 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                *(uint32_u *)(v177 + 172) = 0;
                v196 = v177 + 176;
                v197 = *(uint64_u *)v196;
                if (v197 != 0) {
                    sub_144d9c130(v197);
                }
                *(uint32_u *)(v177 + 168) = 0;
                *(uint64_u *)v196 = 0;
            }
            v198 = v177 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                *(uint32_u *)(v177 + 196) = 0;
                v199 = v177 + 200;
                v200 = *(uint64_u *)v199;
                if (v200 != 0) {
                    sub_144d9c130(v200);
                }
                *(uint32_u *)(v177 + 192) = 0;
                *(uint64_u *)v199 = 0;
            }
            v201 = v177 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                *(uint32_u *)(v177 + 220) = 0;
                v202 = v177 + 224;
                v203 = *(uint64_u *)v202;
                if (v203 != 0) {
                    sub_144d9c130(v203);
                }
                *(uint32_u *)(v177 + 216) = 0;
                *(uint64_u *)v202 = 0;
            }
            v204 = v177 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                *(uint32_u *)(v177 + 244) = 0;
                v205 = v177 + 248;
                v206 = *(uint64_u *)v205;
                if (v206 != 0) {
                    sub_144d9c130(v206);
                }
                *(uint32_u *)(v177 + 240) = 0;
                *(uint64_u *)v205 = 0;
            }
            v207 = v177 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
                *(uint32_u *)(v177 + 268) = 0;
                v208 = v177 + 272;
                v209 = *(uint64_u *)v208;
                if (v209 != 0) {
                    sub_144d9c130(v209);
                }
                *(uint32_u *)(v177 + 264) = 0;
                *(uint64_u *)v208 = 0;
            }
            v210 = v177 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
                *(uint32_u *)(v177 + 292) = 0;
                v211 = v177 + 296;
                v212 = *(uint64_u *)v211;
                if (v212 != 0) {
                    sub_144d9c130(v212);
                }
                *(uint32_u *)(v177 + 288) = 0;
                *(uint64_u *)v211 = 0;
            }
            v213 = v177 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
                *(uint32_u *)(v177 + 316) = 0;
                v214 = v177 + 320;
                v215 = *(uint64_u *)v214;
                if (v215 != 0) {
                    sub_144d9c130(v215);
                }
                *(uint32_u *)(v177 + 312) = 0;
                *(uint64_u *)v214 = 0;
            }
            v216 = v177 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
                *(uint32_u *)(v177 + 340) = 0;
                v217 = v177 + 344;
                v218 = *(uint64_u *)v217;
                if (v218 != 0) {
                    sub_144d9c130(v218);
                }
                *(uint32_u *)(v177 + 336) = 0;
                *(uint64_u *)v217 = 0;
            }
            v219 = v177 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
                *(uint32_u *)(v177 + 364) = 0;
                v220 = v177 + 368;
                v221 = *(uint64_u *)v220;
                if (v221 != 0) {
                    sub_144d9c130(v221);
                }
                *(uint32_u *)(v177 + 360) = 0;
                *(uint64_u *)v220 = 0;
            }
            v222 = v177 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v222)) goto continue_b364;
            *(uint8_t *)v222 = 128;
            *(uint32_u *)(v177 + 388) = 0;
            v223 = v177 + 392;
            v224 = *(uint64_u *)v223;
            if (v224 != 0) {
                sub_144d9c130(v224);
            }
            *(uint32_u *)(v177 + 384) = 0;
            *(uint64_u *)v223 = 0;
        continue_b364:
            v176 = v176 + 400;
        } while (v175 != v176);
        v173 = (void *)a1->f0x1a0_64;
    }
    a1->f0x19c_32 = 0;
    if (v173 != NULL) {
        sub_144d9c130(v173);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v225 = (void *)a1->f0x190_64;
    v226 = a1->f0x188_32;
    if (v226 != 0) {
        v227 = (uint64_t)v226 * 400;
        v228 = 0;
        do {
            v229 = v225 + v228;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
                sub_14277c1f0(v229 + 24);
            }
            v230 = v229 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
                sub_14277c1f0(v229 + 48);
            }
            v231 = v229 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
                sub_14277c1f0(v229 + 72);
            }
            v232 = v229 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
                sub_14277c1f0(v229 + 96);
            }
            v233 = v229 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
                sub_14277c1f0(v229 + 120);
            }
            v234 = v229 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
                sub_14277c1f0(v229 + 144);
            }
            v235 = v229 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
                sub_14277c1f0(v229 + 168);
            }
            v236 = v229 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
                sub_14277c1f0(v229 + 192);
            }
            v237 = v229 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
                sub_14277c1f0(v229 + 216);
            }
            v238 = v229 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
                sub_14277c1f0(v229 + 240);
            }
            v239 = v229 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
                sub_14277c1f0(v229 + 264);
            }
            v240 = v229 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
                sub_14277c1f0(v229 + 288);
            }
            v241 = v229 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
                sub_14277c1f0(v229 + 312);
            }
            v242 = v229 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
                sub_14277c1f0(v229 + 336);
            }
            v243 = v229 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
                sub_14277c1f0(v229 + 360);
            }
            v244 = v229 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
                sub_14277c1f0(v229 + 384);
            }
            v228 = v228 + 400;
        } while (v227 != v228);
        v225 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v225 != NULL) {
        sub_144d9c130(v225);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    sub_140cb9ac0((void *)a1 + 376);
    v245 = a1->f0x180_64;
    if (v245 != 0) {
        sub_144d9c130(v245);
    }
    a1->f0x180_64 = 0;
    sub_140cb9ac0((void *)a1 + 360);
    v246 = a1->f0x170_64;
    if (v246 != 0) {
        sub_144d9c130(v246);
    }
    a1->f0x170_64 = 0;
    v247 = (void *)a1->f0x160_64;
    v248 = a1->f0x158_32;
    if (v248 != 0) {
        v249 = (uint64_t)v248 * 272;
        v250 = 0;
        do {
            v251 = v247 + v250;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = v251 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = v251 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = v251 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = v251 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = v251 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = v251 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = v251 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = v251 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = v251 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = v251 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = v251 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = v251 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = v251 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = v251 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = v251 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v250 = v250 + 272;
        } while (v249 != v250);
        v247 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v247 != NULL) {
        sub_144d9c130(v247);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v267 = (void *)a1->f0x150_64;
    v268 = a1->f0x148_32;
    if (v268 != 0) {
        v269 = (uint64_t)v268 * 272;
        v270 = 0;
        do {
            v271 = v267 + v270;
            if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                *(uint8_t *)v271 = 128;
            }
            v272 = v271 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                *(uint8_t *)v272 = 128;
            }
            v273 = v271 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                *(uint8_t *)v273 = 128;
            }
            v274 = v271 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                *(uint8_t *)v274 = 128;
            }
            v275 = v271 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                *(uint8_t *)v275 = 128;
            }
            v276 = v271 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                *(uint8_t *)v276 = 128;
            }
            v277 = v271 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                *(uint8_t *)v277 = 128;
            }
            v278 = v271 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                *(uint8_t *)v278 = 128;
            }
            v279 = v271 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                *(uint8_t *)v279 = 128;
            }
            v280 = v271 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                *(uint8_t *)v280 = 128;
            }
            v281 = v271 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                *(uint8_t *)v281 = 128;
            }
            v282 = v271 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                *(uint8_t *)v282 = 128;
            }
            v283 = v271 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                *(uint8_t *)v283 = 128;
            }
            v284 = v271 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                *(uint8_t *)v284 = 128;
            }
            v285 = v271 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v285)) {
                *(uint8_t *)v285 = 128;
            }
            v286 = v271 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v286)) {
                *(uint8_t *)v286 = 128;
            }
            v270 = v270 + 272;
        } while (v269 != v270);
        v267 = (void *)a1->f0x150_64;
    }
    a1->f0x14c_32 = 0;
    if (v267 != NULL) {
        sub_144d9c130(v267);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    v287 = (void *)a1->f0x140_64;
    v288 = a1->f0x138_32;
    if (v288 != 0) {
        v289 = (uint64_t)v288 * 272;
        v290 = 0;
        do {
            v291 = v287 + v290;
            if (!sub_overflow_s8(0, *(uint8_t *)v291)) {
                *(uint8_t *)v291 = 128;
            }
            v292 = v291 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v292)) {
                *(uint8_t *)v292 = 128;
            }
            v293 = v291 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                *(uint8_t *)v293 = 128;
            }
            v294 = v291 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                *(uint8_t *)v294 = 128;
            }
            v295 = v291 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                *(uint8_t *)v295 = 128;
            }
            v296 = v291 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                *(uint8_t *)v296 = 128;
            }
            v297 = v291 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                *(uint8_t *)v297 = 128;
            }
            v298 = v291 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                *(uint8_t *)v298 = 128;
            }
            v299 = v291 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                *(uint8_t *)v299 = 128;
            }
            v300 = v291 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                *(uint8_t *)v300 = 128;
            }
            v301 = v291 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                *(uint8_t *)v301 = 128;
            }
            v302 = v291 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                *(uint8_t *)v302 = 128;
            }
            v303 = v291 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                *(uint8_t *)v303 = 128;
            }
            v304 = v291 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                *(uint8_t *)v304 = 128;
            }
            v305 = v291 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                *(uint8_t *)v305 = 128;
            }
            v306 = v291 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                *(uint8_t *)v306 = 128;
            }
            v290 = v290 + 272;
        } while (v289 != v290);
        v287 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v287 != NULL) {
        sub_144d9c130(v287);
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    sub_140cb9ac0((void *)a1 + 296);
    v307 = a1->f0x130_64;
    if (v307 != 0) {
        sub_144d9c130(v307);
    }
    a1->f0x130_64 = 0;
    a1->f0x11c_32 = 0;
    v308 = a1->f0x120_64;
    if (v308 != 0) {
        sub_144d9c130(v308);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    v309 = a1->f0x112_16;
    if (v309 == 0) {
        sub_142bea310(a1); return;
    }
    v310 = a1->f0x108_64;
    v311 = ((uint32_t)v309 << 8) + ((uint64_t)v309 << 3);
    v312 = 0;
    do {
        sub_142bea310(v310 + v312);
        v312 = v312 + 264;
    } while (v311 != v312);
    if (v310 != 0) {
        sub_144d9c130(v310);
    }
    sub_142bea310(a1); return;
}

void sub_142bea2a0(struct s_142bea2a0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_142bea480_0 *v5;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        if (a1->f0x4a_16 != 0) {
            v2 = a1->f0x40_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x40_64 + (v3 << 3));
        if (v5 != NULL) {
            sub_142bea480(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 96);
            v4 = a1->f0x48_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x4a_16 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142bea310(struct s_142bea310_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    v1 = a1->f0xf0_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0xe8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0xf0_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x100_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0xf8_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0x100_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x102_16 != 0) {
        v9 = a1->f0xf8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v10 = a1->f0xe8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_142bea3e0((void *)a1 + 120);
    sub_142bea3e0((void *)a1 + 16); return;
}

void sub_142bea3e0(struct s_142bea3e0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x22_16 != 0) {
        v2 = a1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12_16 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142bea430(struct s_142bea430_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x4a_16 != 0) {
        v2 = a1->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x12_16 != 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142bea480(struct s_142bea480_0 *a1)
{
    void *v1, *v2, *v7;
    uint16_t v3, v6;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = a1->f0x50_16;
    if (v3 == 0) {
        if (a1->f0x52_16 != 0) {
            v4 = a1->f0x48_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(ptr_u *)(a1->f0x48_64 + (v5 << 3));
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            v6 = a1->f0x50_16;
        }
        v5 = v5 + 1;
    } while (v5 < v6);
    if (a1->f0x52_16 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142bea510(void)
{
    return *(ptr_u *)&g_1469cb8b8;
}

struct s_1458ae790_0 *sub_142bea520(void)
{
    struct s_1458ae790_0 *v1;

    v1 = (struct s_1458ae790_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458ae790(v1);
    }
    return v1;
}

void sub_142bea550(uint64_t a1, struct s_142bea430_0 *a2)
{
    sub_142bea430(a2); return;
}

struct class_14659e650 *sub_142bea560(void)
{
    return *(ptr_u *)&g_1469cb638;
}

struct class_14659e650 *sub_142bea570(void)
{
    return *(ptr_u *)&g_1469cb530;
}

void sub_142bea580(uint64_t a1, struct s_140ef4420_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140ef4420(a2); return;
}

void sub_142bea590(uint64_t a1, struct s_142bea2a0_0 *a2)
{
    sub_142bea2a0(a2); return;
}

struct class_14659e650 *sub_142bea5a0(void)
{
    return *(ptr_u *)&g_1469cb238;
}

void sub_142bea5b0(uint64_t a1, struct s_1406fdad0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1406fdad0(a2); return;
}

void sub_142bea5c0(uint64_t a1, struct s_142bea480_0 *a2)
{
    sub_142bea480(a2); return;
}
