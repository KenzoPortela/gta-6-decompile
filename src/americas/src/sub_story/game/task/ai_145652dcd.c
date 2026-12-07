#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145652dcd.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14564acc0.h"

void sub_145652dcd(void *a1, void *a2, uint64_t a3, struct s_145652dcd_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v158, *v160, *v162, *v164,
        *v166, *v168, *v170, *v172, *v174, *v184, *v198, *v199, *v309, *v310, *v311, *v312, *v313, *v314,
        *v315, *v316, *v317, *v319;
    int32_t v2, v3, v4, v7, v24, v37, v39, v82, v95, v97, v112, v259, v306, v324, v337, v349, v351;
    uint32_t v5, v368;
    uint128_t v17, v19, v21, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v159, v161, v163, v165, v167, v169, v171, v173, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v185, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v260, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v307, v308, v318, v320, v322, v323, v326, v327,
        v328, v329, v330, v331, v332, v333, v334, v335, v336, v338, v339, v340, v341, v342, v343, v344,
        v345, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366;
    bool v20, v186, v321;
    uint64_t v23, v25, v38, v81, v83, v96, v111, v197, v325, v346, v347, v350, v367;
    uint8_t v348;
    uint128_t local_188;
    uint8_t local_178[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    if (v4 != 12) {
        v8 = v6 + 16;
        v9 = v6 + 32;
        v10 = v6 + 48;
        v11 = v6 + 64;
        v12 = v6 + 80;
        v13 = v6 + 96;
        v14 = v6 + 112;
        v15 = v6 + 128;
        v16 = v6 + 144;
        v17 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16);
        v18 = v6 + 160;
        v19 = *(uint128_t *)v18;
        v20 = v7 < 11;
        if (!v20) {
            v17 = aesenc(aesenc(v17, v19), *(uint128_u *)(v6 + 176));
            v19 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v17 = aesenc(aesenc(v17, v19), *(uint128_u *)(v6 + 208));
                v19 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v17, v19), *(uint128_u *)&g_1468424e0);
        if (v4 == 0) {
            v22 = 0;
        } else {
            if (v4 < 16) {
                v23 = 0;
                v22 = 0;
            } else {
                v24 = (uint32_t)v4 & 0xfffffff0;
                v25 = 0;
                v22 = 0;
                do {
                    v26 = v22 ^ pshufb(*(uint128_u *)((void *)a4 + v25), *(uint128_u *)&g_1468424e0);
                    v27 = pclmulqdq(v21, v26, 17);
                    v28 = pclmulqdq(v21, v26, 0);
                    v29 = pclmulqdq(v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ v26, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v28 ^ v27;
                    v30 = v28 ^ v_shuffle8x16(v29, v29, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v31 = v27 ^ v_shuffle8x16(v29, v29, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v32 = v_lshr32x4(v30, 31);
                    v33 = v_lshr32x4(v31, 31);
                    v34 = v_shl32x4(v30, 1) | v_shuffle8x16(v32, v32, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v35 = v_shl32x4(v34, 31) ^ v_shl32x4(v34, 30) ^ v_shl32x4(v34, 25);
                    v36 = v34 ^ v_shuffle8x16(v35, v35, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v22 = (v_shl32x4(v31, 1) | v_shuffle8x16(v32, v32, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v33, v33, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v36, 1) ^ v_lshr32x4(v36, 2) ^ v_lshr32x4(v36, 7) ^ v_shuffle8x16(v35, v35, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v36);
                    v37 = (uint32_t)v25 + 16;
                    v25 = (uint32_t)v37;
                } while (v37 < v24);
                if (v37 == v4) goto L_b16;
                v23 = (uint32_t)v37;
            }
            local_188 = 0;
            v38 = 0;
            do {
                *(uint8_t *)((void *)&local_188 + v38) = *(uint8_t *)((void *)a4 + v23);
                v39 = (uint32_t)v23 + 1;
                v23 = (uint32_t)v39;
                v38 = (uint32_t)v38 + 1;
            } while (v39 < v4);
            v40 = v22 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
            v41 = pclmulqdq(v21, v40, 17);
            v42 = pclmulqdq(v21, v40, 0);
            v43 = pclmulqdq(v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v42 ^ v41;
            v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v45 = v41 ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v46 = v_lshr32x4(v44, 31);
            v47 = v_lshr32x4(v45, 31);
            v48 = v_shl32x4(v44, 1) | v_shuffle8x16(v46, v46, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v49 = v_shl32x4(v48, 31) ^ v_shl32x4(v48, 30) ^ v_shl32x4(v48, 25);
            v50 = v48 ^ v_shuffle8x16(v49, v49, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v22 = (v_shl32x4(v45, 1) | v_shuffle8x16(v46, v46, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v50, 1) ^ v_lshr32x4(v50, 2) ^ v_lshr32x4(v50, 7) ^ v_shuffle8x16(v49, v49, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v50);
        }
    L_b16:
        v51 = v22 ^ (uint128_t)(uint32_t)(v4 << 3);
        v52 = pclmulqdq(v21, v51, 17);
        v53 = pclmulqdq(v21, v51, 0);
        v54 = pclmulqdq(v_shuffle32x4(v51, v51, 2, 3, 0, 1) ^ v51, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v53 ^ v52;
        v55 = v53 ^ v_shuffle8x16(v54, v54, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v56 = v52 ^ v_shuffle8x16(v54, v54, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v57 = v_lshr32x4(v55, 31);
        v58 = v_lshr32x4(v56, 31);
        v59 = v_shl32x4(v55, 1) | v_shuffle8x16(v57, v57, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v60 = v_shl32x4(v59, 31) ^ v_shl32x4(v59, 30) ^ v_shl32x4(v59, 25);
        v61 = v59 ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v62 = pshufb((v_shl32x4(v56, 1) | v_shuffle8x16(v57, v57, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ v_lshr32x4(v61, 7) ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61), *(uint128_u *)&g_1468424e0);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v62, *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16);
        v64 = *(uint128_t *)v18;
        if (!v20) {
            v63 = aesenc(aesenc(v63, v64), *(uint128_u *)(v6 + 176));
            v64 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v63 = aesenc(aesenc(v63, v64), *(uint128_u *)(v6 + 208));
                v64 = *(uint128_t *)(v6 + 224);
            }
        }
        *(uint128_u *)&local_178[144] = aesenclast(v63, v64);
    } else {
        v62 = insert128(insert128((uint128_t)a4->f0x0_64, a4->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v65 = *(uint128_t *)v6;
        v66 = *(uint128_t *)(v6 + 16);
        v67 = *(uint128_t *)(v6 + 32);
        v68 = *(uint128_t *)(v6 + 48);
        v69 = *(uint128_t *)(v6 + 64);
        v70 = *(uint128_t *)(v6 + 80);
        v71 = *(uint128_t *)(v6 + 96);
        v72 = *(uint128_t *)(v6 + 112);
        v73 = *(uint128_t *)(v6 + 128);
        v74 = *(uint128_t *)(v6 + 144);
        v75 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v65, v66), v67), v68), v69), v70), v71), v72), v73), v74);
        v76 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v62 ^ v65, v66), v67), v68), v69), v70), v71), v72), v73), v74);
        v77 = *(uint128_t *)(v6 + 160);
        if (v7 >= 11) {
            v78 = *(uint128_t *)(v6 + 176);
            v75 = aesenc(aesenc(v75, v77), v78);
            v76 = aesenc(aesenc(v76, v77), v78);
            v77 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v79 = *(uint128_t *)(v6 + 208);
                v75 = aesenc(aesenc(v75, v77), v79);
                v76 = aesenc(aesenc(v76, v77), v79);
                v77 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v75, v77), *(uint128_u *)&g_1468424e0);
        *(uint128_u *)&local_178[144] = aesenclast(v76, v77);
    }
    if (v3 == 0) {
        v80 = 0;
    } else {
        if (v3 < 16) {
            v81 = 0;
            v80 = 0;
        } else {
            v82 = (uint32_t)v3 & 0xfffffff0;
            v83 = 0;
            v80 = 0;
            do {
                v84 = v80 ^ pshufb(*(uint128_u *)(a3 + v83), *(uint128_u *)&g_1468424e0);
                v85 = pclmulqdq(v21, v84, 17);
                v86 = pclmulqdq(v21, v84, 0);
                v87 = pclmulqdq(v_shuffle32x4(v84, v84, 2, 3, 0, 1) ^ v84, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v86 ^ v85;
                v88 = v86 ^ v_shuffle8x16(v87, v87, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v89 = v85 ^ v_shuffle8x16(v87, v87, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v90 = v_lshr32x4(v88, 31);
                v91 = v_lshr32x4(v89, 31);
                v92 = v_shl32x4(v88, 1) | v_shuffle8x16(v90, v90, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v93 = v_shl32x4(v92, 31) ^ v_shl32x4(v92, 30) ^ v_shl32x4(v92, 25);
                v94 = v92 ^ v_shuffle8x16(v93, v93, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v80 = (v_shl32x4(v89, 1) | v_shuffle8x16(v90, v90, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v91, v91, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v94, 1) ^ v_lshr32x4(v94, 2) ^ v_lshr32x4(v94, 7) ^ v_shuffle8x16(v93, v93, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v94);
                v95 = (uint32_t)v83 + 16;
                v83 = (uint32_t)v95;
            } while (v95 < v82);
            if (v95 == v3) goto L_b28;
            v81 = (uint32_t)v95;
        }
        local_188 = 0;
        v96 = 0;
        do {
            *(uint8_t *)((void *)&local_188 + v96) = *(uint8_t *)(a3 + v81);
            v97 = (uint32_t)v81 + 1;
            v81 = (uint32_t)v97;
            v96 = (uint32_t)v96 + 1;
        } while (v97 < v3);
        v98 = v80 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
        v99 = pclmulqdq(v21, v98, 17);
        v100 = pclmulqdq(v21, v98, 0);
        v101 = pclmulqdq(v_shuffle32x4(v98, v98, 2, 3, 0, 1) ^ v98, v_shuffle32x4(v21, v21, 2, 3, 0, 1) ^ v21, 0) ^ v100 ^ v99;
        v102 = v100 ^ v_shuffle8x16(v101, v101, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v103 = v99 ^ v_shuffle8x16(v101, v101, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v104 = v_lshr32x4(v102, 31);
        v105 = v_lshr32x4(v103, 31);
        v106 = v_shl32x4(v102, 1) | v_shuffle8x16(v104, v104, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v107 = v_shl32x4(v106, 31) ^ v_shl32x4(v106, 30) ^ v_shl32x4(v106, 25);
        v108 = v106 ^ v_shuffle8x16(v107, v107, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v80 = (v_shl32x4(v103, 1) | v_shuffle8x16(v104, v104, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v105, v105, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v108, 1) ^ v_lshr32x4(v108, 2) ^ v_lshr32x4(v108, 7) ^ v_shuffle8x16(v107, v107, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v108);
    }
L_b28:
    v109 = v_lshr64x2(v21, 63);
    v110 = (v_ashr32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v21, 1) | v_shuffle8x16(v109, v109, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    *(uint128_u *)&local_178[128] = v_add32x4(pshufb(v62, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    if (v2 < 128) {
        v111 = 0;
    } else {
        v112 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)local_178 = v110;
        v113 = pclmulqdq(v110, v110, 0);
        v114 = v_shl32x4(v113, 31) ^ v_shl32x4(v113, 30) ^ v_shl32x4(v113, 25);
        v115 = v113 ^ v_shuffle8x16(v114, v114, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v116 = pclmulqdq(v110, v110, 17) ^ (v_lshr32x4(v115, 1) ^ v_lshr32x4(v115, 2) ^ v_lshr32x4(v115, 7) ^ v_shuffle8x16(v114, v114, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v115);
        *(uint128_u *)&local_178[16] = v116;
        v117 = pclmulqdq(v116, v110, 17);
        v118 = pclmulqdq(v116, v110, 0);
        v119 = v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ v116;
        v120 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v119, 0) ^ v118 ^ v117;
        v121 = v118 ^ v_shuffle8x16(v120, v120, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v122 = v_shl32x4(v121, 31) ^ v_shl32x4(v121, 30) ^ v_shl32x4(v121, 25);
        v123 = v121 ^ v_shuffle8x16(v122, v122, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v124 = v117 ^ v_shuffle8x16(v120, v120, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v123, 1) ^ v_lshr32x4(v123, 2) ^ v_lshr32x4(v123, 7) ^ v_shuffle8x16(v122, v122, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v123);
        *(uint128_u *)&local_178[32] = v124;
        v125 = pclmulqdq(v116, v116, 0);
        v126 = v_shl32x4(v125, 31) ^ v_shl32x4(v125, 30) ^ v_shl32x4(v125, 25);
        v127 = v125 ^ v_shuffle8x16(v126, v126, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v128 = pclmulqdq(v116, v116, 17) ^ (v_lshr32x4(v127, 1) ^ v_lshr32x4(v127, 2) ^ v_lshr32x4(v127, 7) ^ v_shuffle8x16(v126, v126, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v127);
        *(uint128_u *)&local_178[48] = v128;
        v129 = pclmulqdq(v124, v116, 17);
        v130 = pclmulqdq(v124, v116, 0);
        v131 = v_shuffle32x4(v124, v124, 2, 3, 0, 1) ^ v124;
        v132 = pclmulqdq(v119, v131, 0) ^ v130 ^ v129;
        v133 = v130 ^ v_shuffle8x16(v132, v132, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v134 = v_shl32x4(v133, 31) ^ v_shl32x4(v133, 30) ^ v_shl32x4(v133, 25);
        v135 = v133 ^ v_shuffle8x16(v134, v134, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[64] = v129 ^ v_shuffle8x16(v132, v132, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v135, 1) ^ v_lshr32x4(v135, 2) ^ v_lshr32x4(v135, 7) ^ v_shuffle8x16(v134, v134, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v135);
        v136 = pclmulqdq(v124, v124, 0);
        v137 = v_shl32x4(v136, 31) ^ v_shl32x4(v136, 30) ^ v_shl32x4(v136, 25);
        v138 = v136 ^ v_shuffle8x16(v137, v137, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[80] = pclmulqdq(v124, v124, 17) ^ (v_lshr32x4(v138, 1) ^ v_lshr32x4(v138, 2) ^ v_lshr32x4(v138, 7) ^ v_shuffle8x16(v137, v137, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v138);
        v139 = pclmulqdq(v128, v124, 17);
        v140 = pclmulqdq(v128, v124, 0);
        v141 = pclmulqdq(v131, v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ v128, 0) ^ v140 ^ v139;
        v142 = v140 ^ v_shuffle8x16(v141, v141, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v143 = v_shl32x4(v142, 31) ^ v_shl32x4(v142, 30) ^ v_shl32x4(v142, 25);
        v144 = v142 ^ v_shuffle8x16(v143, v143, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[96] = v139 ^ v_shuffle8x16(v141, v141, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v144, 1) ^ v_lshr32x4(v144, 2) ^ v_lshr32x4(v144, 7) ^ v_shuffle8x16(v143, v143, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v144);
        v145 = pclmulqdq(v128, v128, 0);
        v146 = v_shl32x4(v145, 31) ^ v_shl32x4(v145, 30) ^ v_shl32x4(v145, 25);
        v147 = v145 ^ v_shuffle8x16(v146, v146, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[112] = pclmulqdq(v128, v128, 17) ^ (v_lshr32x4(v147, 1) ^ v_lshr32x4(v147, 2) ^ v_lshr32x4(v147, 7) ^ v_shuffle8x16(v146, v146, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v147);
        v148 = *(uint128_u *)&local_178[128];
        v149 = *(uint128_t *)&g_1468424c0;
        v150 = pshufb(v_add32x4(v148, *(uint128_u *)&g_1468423c0), v149);
        v151 = pshufb(v_add32x4(v148, *(uint128_u *)&g_1468423e0), v149);
        v152 = pshufb(v_add32x4(v148, *(uint128_u *)&g_146842400), v149);
        v153 = pshufb(v_add32x4(v148, *(uint128_u *)&g_146842420), v149);
        v154 = pshufb(v_add32x4(v148, *(uint128_u *)&g_146842440), v149);
        v155 = pshufb(v_add32x4(v148, *(uint128_u *)&g_146842460), v149);
        v156 = pshufb(v_add32x4(v148, *(uint128_u *)&g_146842480), v149);
        v157 = *(uint128_t *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v148, *(uint128_u *)&g_1468424a0);
        v158 = v6 + 16;
        v159 = *(uint128_t *)v158;
        v160 = v6 + 32;
        v161 = *(uint128_t *)v160;
        v162 = v6 + 48;
        v163 = *(uint128_t *)v162;
        v164 = v6 + 64;
        v165 = *(uint128_t *)v164;
        v166 = v6 + 80;
        v167 = *(uint128_t *)v166;
        v168 = v6 + 96;
        v169 = *(uint128_t *)v168;
        v170 = v6 + 112;
        v171 = *(uint128_t *)v170;
        v172 = v6 + 128;
        v173 = *(uint128_t *)v172;
        v174 = v6 + 144;
        v175 = *(uint128_t *)v174;
        v176 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v148, v149) ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v177 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v150 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v178 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v151 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v179 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v152 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v180 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v153 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v181 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v154 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v182 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v155 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v183 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v156 ^ v157, v159), v161), v163), v165), v167), v169), v171), v173), v175);
        v184 = v6 + 160;
        v185 = *(uint128_t *)v184;
        v186 = v7 < 11;
        if (!v186) {
            v187 = *(uint128_t *)(v6 + 176);
            v176 = aesenc(aesenc(v176, v185), v187);
            v177 = aesenc(aesenc(v177, v185), v187);
            v178 = aesenc(aesenc(v178, v185), v187);
            v179 = aesenc(aesenc(v179, v185), v187);
            v180 = aesenc(aesenc(v180, v185), v187);
            v181 = aesenc(aesenc(v181, v185), v187);
            v182 = aesenc(aesenc(v182, v185), v187);
            v183 = aesenc(aesenc(v183, v185), v187);
            v185 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v188 = *(uint128_t *)(v6 + 208);
                v176 = aesenc(aesenc(v176, v185), v188);
                v177 = aesenc(aesenc(v177, v185), v188);
                v178 = aesenc(aesenc(v178, v185), v188);
                v179 = aesenc(aesenc(v179, v185), v188);
                v180 = aesenc(aesenc(v180, v185), v188);
                v181 = aesenc(aesenc(v181, v185), v188);
                v182 = aesenc(aesenc(v182, v185), v188);
                v183 = aesenc(aesenc(v183, v185), v188);
                v185 = *(uint128_t *)(v6 + 224);
            }
        }
        v189 = aesenclast(v176, v185) ^ *(uint128_u *)a1;
        v190 = aesenclast(v177, v185) ^ *(uint128_u *)(a1 + 16);
        *(uint128_u *)a2 = v189;
        *(uint128_u *)(a2 + 16) = v190;
        v191 = aesenclast(v178, v185) ^ *(uint128_u *)(a1 + 32);
        v192 = aesenclast(v179, v185) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)(a2 + 32) = v191;
        *(uint128_u *)(a2 + 48) = v192;
        v193 = aesenclast(v180, v185) ^ *(uint128_u *)(a1 + 64);
        v194 = aesenclast(v181, v185) ^ *(uint128_u *)(a1 + 80);
        *(uint128_u *)(a2 + 64) = v193;
        *(uint128_u *)(a2 + 80) = v194;
        v195 = aesenclast(v182, v185) ^ *(uint128_u *)(a1 + 96);
        v196 = aesenclast(v183, v185) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 96) = v195;
        *(uint128_u *)(a2 + 112) = v196;
        if (__builtin_expect(!!(v112 < 129), 1)) {
            v111 = 128;
        } else {
            v197 = 128;
            do {
                v198 = a1 + v197;
                v199 = a2 + v197;
                v200 = *(uint128_u *)&local_178[128];
                v201 = *(uint128_t *)&g_1468424c0;
                v202 = pshufb(v_add32x4(v200, *(uint128_u *)&g_1468423c0), v201);
                v203 = pshufb(v_add32x4(v200, *(uint128_u *)&g_1468423e0), v201);
                v204 = pshufb(v_add32x4(v200, *(uint128_u *)&g_146842400), v201);
                v205 = pshufb(v_add32x4(v200, *(uint128_u *)&g_146842420), v201);
                v206 = pshufb(v_add32x4(v200, *(uint128_u *)&g_146842440), v201);
                v207 = pshufb(v_add32x4(v200, *(uint128_u *)&g_146842460), v201);
                v208 = pshufb(v_add32x4(v200, *(uint128_u *)&g_146842480), v201);
                v209 = *(uint128_t *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v200, *(uint128_u *)&g_1468424a0);
                v210 = *(uint128_u *)&local_178[112];
                v211 = pshufb(*(uint128_u *)(v199 - 128), *(uint128_u *)&g_1468424e0) ^ v80;
                v212 = pclmulqdq(v211, v210, 17);
                v213 = pclmulqdq(v211, v210, 0);
                v214 = *(uint128_u *)&local_178[96];
                v215 = pshufb(*(uint128_u *)(v199 - 112), *(uint128_u *)&g_1468424e0);
                v216 = pclmulqdq(v215, v214, 17);
                v217 = pclmulqdq(v215, v214, 0);
                v218 = *(uint128_u *)&local_178[80];
                v219 = pshufb(*(uint128_u *)(v199 - 96), *(uint128_u *)&g_1468424e0);
                v220 = pclmulqdq(v219, v218, 17);
                v221 = pclmulqdq(v219, v218, 0);
                v222 = *(uint128_u *)&local_178[64];
                v223 = pshufb(*(uint128_u *)(v199 - 80), *(uint128_u *)&g_1468424e0);
                v224 = pclmulqdq(v223, v222, 17);
                v225 = pclmulqdq(v223, v222, 0);
                v226 = pclmulqdq(v_shuffle32x4(v210, v210, 2, 3, 0, 1) ^ v210, v_shuffle32x4(v211, v211, 2, 3, 0, 1) ^ v211, 0) ^ v213 ^ v212 ^ v217 ^ v216 ^ pclmulqdq(v_shuffle32x4(v214, v214, 2, 3, 0, 1) ^ v214, v_shuffle32x4(v215, v215, 2, 3, 0, 1) ^ v215, 0) ^ v221 ^ v220 ^ pclmulqdq(v_shuffle32x4(v218, v218, 2, 3, 0, 1) ^ v218, v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ v219, 0) ^ v225 ^ v224;
                v227 = *(uint128_u *)&local_178[48];
                v228 = pshufb(*(uint128_u *)(v199 - 64), *(uint128_u *)&g_1468424e0);
                v229 = pclmulqdq(v228, v227, 17);
                v230 = pclmulqdq(v228, v227, 0);
                v231 = *(uint128_u *)&local_178[32];
                v232 = pshufb(*(uint128_u *)(v199 - 48), *(uint128_u *)&g_1468424e0);
                v233 = pclmulqdq(v232, v231, 17);
                v234 = pclmulqdq(v232, v231, 0);
                v235 = *(uint128_u *)&local_178[16];
                v236 = pshufb(*(uint128_u *)(v199 - 32), *(uint128_u *)&g_1468424e0);
                v237 = pclmulqdq(v236, v235, 17);
                v238 = pclmulqdq(v236, v235, 0);
                v239 = v226 ^ pclmulqdq(v_shuffle32x4(v222, v222, 2, 3, 0, 1) ^ v222, v_shuffle32x4(v223, v223, 2, 3, 0, 1) ^ v223, 0) ^ v230 ^ v229 ^ pclmulqdq(v_shuffle32x4(v227, v227, 2, 3, 0, 1) ^ v227, v_shuffle32x4(v228, v228, 2, 3, 0, 1) ^ v228, 0) ^ v234 ^ v233 ^ pclmulqdq(v_shuffle32x4(v231, v231, 2, 3, 0, 1) ^ v231, v_shuffle32x4(v232, v232, 2, 3, 0, 1) ^ v232, 0) ^ v238 ^ v237 ^ pclmulqdq(v_shuffle32x4(v235, v235, 2, 3, 0, 1) ^ v235, v_shuffle32x4(v236, v236, 2, 3, 0, 1) ^ v236, 0);
                v240 = *(uint128_u *)local_178;
                v241 = pshufb(*(uint128_u *)(v199 - 16), *(uint128_u *)&g_1468424e0);
                v242 = pclmulqdq(v241, v240, 17);
                v243 = pclmulqdq(v241, v240, 0);
                v244 = v239 ^ v243 ^ v242 ^ pclmulqdq(v_shuffle32x4(v240, v240, 2, 3, 0, 1) ^ v240, v_shuffle32x4(v241, v241, 2, 3, 0, 1) ^ v241, 0);
                v245 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v200, v201) ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v246 = v213 ^ v217 ^ v221 ^ v225 ^ v230 ^ v234 ^ v238 ^ v243 ^ v_shuffle8x16(v244, v244, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v247 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v202 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v248 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v203 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v249 = v_shl32x4(v246, 31) ^ v_shl32x4(v246, 30) ^ v_shl32x4(v246, 25);
                v250 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v204 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v251 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v205 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v252 = v246 ^ v_shuffle8x16(v249, v249, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v253 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v206 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v254 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v207 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v255 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v208 ^ v209, *(uint128_u *)v158), *(uint128_u *)v160), *(uint128_u *)v162), *(uint128_u *)v164), *(uint128_u *)v166), *(uint128_u *)v168), *(uint128_u *)v170), *(uint128_u *)v172), *(uint128_u *)v174);
                v80 = v252 ^ (v_lshr32x4(v252, 1) ^ v_lshr32x4(v252, 2) ^ v_lshr32x4(v252, 7) ^ v_shuffle8x16(v249, v249, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v212 ^ v216 ^ v220 ^ v224 ^ v229 ^ v233 ^ v237 ^ v242 ^ v_shuffle8x16(v244, v244, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v256 = *(uint128_t *)v184;
                if (v186) goto continue_b36;
                v257 = *(uint128_t *)(v6 + 176);
                v245 = aesenc(aesenc(v245, v256), v257);
                v247 = aesenc(aesenc(v247, v256), v257);
                v248 = aesenc(aesenc(v248, v256), v257);
                v250 = aesenc(aesenc(v250, v256), v257);
                v251 = aesenc(aesenc(v251, v256), v257);
                v253 = aesenc(aesenc(v253, v256), v257);
                v254 = aesenc(aesenc(v254, v256), v257);
                v255 = aesenc(aesenc(v255, v256), v257);
                v256 = *(uint128_t *)(v6 + 192);
                if (__builtin_expect(!!(v7 >= 13), 1)) {
                    v258 = *(uint128_t *)(v6 + 208);
                    v245 = aesenc(aesenc(v245, v256), v258);
                    v247 = aesenc(aesenc(v247, v256), v258);
                    v248 = aesenc(aesenc(v248, v256), v258);
                    v250 = aesenc(aesenc(v250, v256), v258);
                    v251 = aesenc(aesenc(v251, v256), v258);
                    v253 = aesenc(aesenc(v253, v256), v258);
                    v254 = aesenc(aesenc(v254, v256), v258);
                    v255 = aesenc(aesenc(v255, v256), v258);
                    v256 = *(uint128_t *)(v6 + 224);
                }
            continue_b36:
                v189 = aesenclast(v245, v256) ^ *(uint128_u *)v198;
                v190 = aesenclast(v247, v256) ^ *(uint128_u *)(v198 + 16);
                *(uint128_u *)v199 = v189;
                *(uint128_u *)(v199 + 16) = v190;
                v191 = aesenclast(v248, v256) ^ *(uint128_u *)(v198 + 32);
                v192 = aesenclast(v250, v256) ^ *(uint128_u *)(v198 + 48);
                *(uint128_u *)(v199 + 32) = v191;
                *(uint128_u *)(v199 + 48) = v192;
                v193 = aesenclast(v251, v256) ^ *(uint128_u *)(v198 + 64);
                v194 = aesenclast(v253, v256) ^ *(uint128_u *)(v198 + 80);
                *(uint128_u *)(v199 + 64) = v193;
                *(uint128_u *)(v199 + 80) = v194;
                v195 = aesenclast(v254, v256) ^ *(uint128_u *)(v198 + 96);
                v196 = aesenclast(v255, v256) ^ *(uint128_u *)(v198 + 112);
                *(uint128_u *)(v199 + 96) = v195;
                *(uint128_u *)(v199 + 112) = v196;
                v259 = (uint32_t)v197 + 128;
                v197 = (uint32_t)v259;
            } while (v259 < v112);
            v111 = (uint32_t)v259;
        }
        v260 = *(uint128_t *)&g_1468424e0;
        v261 = pshufb(v190, v260);
        v262 = pshufb(v191, v260);
        v263 = pshufb(v192, v260);
        v264 = pshufb(v189, v260) ^ v80;
        v265 = pshufb(v193, v260);
        v266 = pshufb(v194, v260);
        v267 = pshufb(v195, v260);
        v268 = pshufb(v196, v260);
        v269 = *(uint128_u *)local_178;
        v270 = *(uint128_u *)&local_178[16];
        v271 = pclmulqdq(v269, v268, 17);
        v272 = pclmulqdq(v269, v268, 0);
        v273 = pclmulqdq(v_shuffle32x4(v268, v268, 2, 3, 0, 1) ^ v268, v_shuffle32x4(v269, v269, 2, 3, 0, 1) ^ v269, 0) ^ v272 ^ v271;
        v274 = pclmulqdq(v270, v267, 17);
        v275 = pclmulqdq(v270, v267, 0);
        v276 = pclmulqdq(v_shuffle32x4(v267, v267, 2, 3, 0, 1) ^ v267, v_shuffle32x4(v270, v270, 2, 3, 0, 1) ^ v270, 0) ^ v275 ^ v274;
        v277 = *(uint128_u *)&local_178[32];
        v278 = *(uint128_u *)&local_178[48];
        v279 = pclmulqdq(v277, v266, 17);
        v280 = pclmulqdq(v277, v266, 0);
        v281 = pclmulqdq(v_shuffle32x4(v266, v266, 2, 3, 0, 1) ^ v266, v_shuffle32x4(v277, v277, 2, 3, 0, 1) ^ v277, 0) ^ v280 ^ v279;
        v282 = pclmulqdq(v278, v265, 17);
        v283 = pclmulqdq(v278, v265, 0);
        v284 = pclmulqdq(v_shuffle32x4(v265, v265, 2, 3, 0, 1) ^ v265, v_shuffle32x4(v278, v278, 2, 3, 0, 1) ^ v278, 0) ^ v283 ^ v282;
        v285 = *(uint128_u *)&local_178[64];
        v286 = *(uint128_u *)&local_178[80];
        v287 = pclmulqdq(v285, v263, 17);
        v288 = pclmulqdq(v285, v263, 0);
        v289 = pclmulqdq(v_shuffle32x4(v263, v263, 2, 3, 0, 1) ^ v263, v_shuffle32x4(v285, v285, 2, 3, 0, 1) ^ v285, 0) ^ v288 ^ v287;
        v290 = pclmulqdq(v286, v262, 17);
        v291 = pclmulqdq(v286, v262, 0);
        v292 = pclmulqdq(v_shuffle32x4(v262, v262, 2, 3, 0, 1) ^ v262, v_shuffle32x4(v286, v286, 2, 3, 0, 1) ^ v286, 0) ^ v291 ^ v290;
        v293 = *(uint128_u *)&local_178[96];
        v294 = *(uint128_u *)&local_178[112];
        v295 = pclmulqdq(v293, v261, 17);
        v296 = pclmulqdq(v293, v261, 0);
        v297 = pclmulqdq(v_shuffle32x4(v261, v261, 2, 3, 0, 1) ^ v261, v_shuffle32x4(v293, v293, 2, 3, 0, 1) ^ v293, 0) ^ v296 ^ v295;
        v298 = v272 ^ v_shuffle8x16(v273, v273, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v275 ^ v_shuffle8x16(v276, v276, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v280 ^ v_shuffle8x16(v281, v281, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v283 ^ v_shuffle8x16(v284, v284, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v288 ^ v_shuffle8x16(v289, v289, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v291 ^ v_shuffle8x16(v292, v292, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v296;
        v299 = v271 ^ v_shuffle8x16(v273, v273, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v274 ^ v_shuffle8x16(v276, v276, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v279 ^ v_shuffle8x16(v281, v281, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v282 ^ v_shuffle8x16(v284, v284, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v287 ^ v_shuffle8x16(v289, v289, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v290 ^ v_shuffle8x16(v292, v292, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v295;
        v300 = pclmulqdq(v294, v264, 17);
        v301 = pclmulqdq(v294, v264, 0);
        v302 = pclmulqdq(v_shuffle32x4(v264, v264, 2, 3, 0, 1) ^ v264, v_shuffle32x4(v294, v294, 2, 3, 0, 1) ^ v294, 0) ^ v301 ^ v300;
        v303 = v298 ^ v_shuffle8x16(v297, v297, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v301 ^ v_shuffle8x16(v302, v302, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v304 = v_shl32x4(v303, 31) ^ v_shl32x4(v303, 30) ^ v_shl32x4(v303, 25);
        v305 = v303 ^ v_shuffle8x16(v304, v304, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v80 = v299 ^ v_shuffle8x16(v297, v297, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v300 ^ v_shuffle8x16(v302, v302, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v305, 1) ^ v_lshr32x4(v305, 2) ^ v_lshr32x4(v305, 7) ^ v_shuffle8x16(v304, v304, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v305);
        v110 = *(uint128_u *)local_178;
    }
    if ((int32_t)v111 < v2) {
        v306 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v111 < v306) {
            v307 = *(uint128_u *)&local_178[128];
            v308 = pshufb(v307, *(uint128_u *)&g_1468424c0);
            *(uint128_u *)&local_178[128] = v_add32x4(v307, *(uint128_u *)&g_1468423c0);
            v309 = v6 + 16;
            v310 = v6 + 32;
            v311 = v6 + 48;
            v312 = v6 + 64;
            v313 = v6 + 80;
            v314 = v6 + 96;
            v315 = v6 + 112;
            v316 = v6 + 128;
            v317 = v6 + 144;
            v318 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v308 ^ *(uint128_u *)v6, *(uint128_u *)v309), *(uint128_u *)v310), *(uint128_u *)v311), *(uint128_u *)v312), *(uint128_u *)v313), *(uint128_u *)v314), *(uint128_u *)v315), *(uint128_u *)v316), *(uint128_u *)v317);
            v319 = v6 + 160;
            v320 = *(uint128_t *)v319;
            v321 = v7 < 11;
            if (!v321) {
                v318 = aesenc(aesenc(v318, v320), *(uint128_u *)(v6 + 176));
                v320 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v318 = aesenc(aesenc(v318, v320), *(uint128_u *)(v6 + 208));
                    v320 = *(uint128_t *)(v6 + 224);
                }
            }
            v322 = aesenclast(v318, v320) ^ *(uint128_u *)(a1 + v111);
            *(uint128_u *)(a2 + v111) = v322;
            v323 = v80 ^ pshufb(v322, *(uint128_u *)&g_1468424e0);
            v324 = (uint32_t)v111 + 16;
            if (v324 >= v306) {
                v111 = (uint32_t)v324;
            } else {
                v325 = (uint32_t)v324;
                do {
                    v326 = *(uint128_u *)(a1 + v325);
                    v327 = *(uint128_u *)&local_178[128];
                    v328 = pshufb(v327, *(uint128_u *)&g_1468424c0);
                    *(uint128_u *)&local_178[128] = v_add32x4(v327, *(uint128_u *)&g_1468423c0);
                    v329 = pclmulqdq(v323, v110, 16) ^ pclmulqdq(v323, v110, 1);
                    v330 = v_shuffle8x16(v329, v329, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v323, v110, 0);
                    v331 = *(uint128_t *)&g_146842500;
                    v332 = v_shuffle32x4(v330, v330, 2, 3, 0, 1) ^ pclmulqdq(v330, v331, 16);
                    v333 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v328 ^ *(uint128_u *)v6, *(uint128_u *)v309), *(uint128_u *)v310), *(uint128_u *)v311), *(uint128_u *)v312), *(uint128_u *)v313), *(uint128_u *)v314), *(uint128_u *)v315), *(uint128_u *)v316), *(uint128_u *)v317);
                    v334 = v_shuffle32x4(v332, v332, 2, 3, 0, 1) ^ pclmulqdq(v332, v331, 16) ^ (pclmulqdq(v323, v110, 17) ^ v_shuffle8x16(v329, v329, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    v335 = *(uint128_t *)v319;
                    if (v321) goto continue_b47;
                    v333 = aesenc(aesenc(v333, v335), *(uint128_u *)(v6 + 176));
                    v335 = *(uint128_t *)(v6 + 192);
                    if (v7 >= 13) {
                        v333 = aesenc(aesenc(v333, v335), *(uint128_u *)(v6 + 208));
                        v335 = *(uint128_t *)(v6 + 224);
                    }
                continue_b47:
                    v336 = aesenclast(v333, v335) ^ v326;
                    *(uint128_u *)(a2 + v325) = v336;
                    v337 = (uint32_t)v325 + 16;
                    v323 = v334 ^ pshufb(v336, *(uint128_u *)&g_1468424e0);
                    v325 = (uint32_t)v337;
                } while (v337 < v306);
                v111 = (uint32_t)v337;
            }
            v338 = pclmulqdq(v323, v110, 17);
            v339 = pclmulqdq(v323, v110, 0);
            v340 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v323, v323, 2, 3, 0, 1) ^ v323, 0) ^ v339 ^ v338;
            v341 = v339 ^ v_shuffle8x16(v340, v340, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v342 = v_shl32x4(v341, 31) ^ v_shl32x4(v341, 30) ^ v_shl32x4(v341, 25);
            v343 = v341 ^ v_shuffle8x16(v342, v342, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v80 = v338 ^ v_shuffle8x16(v340, v340, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v343, 1) ^ v_lshr32x4(v343, 2) ^ v_lshr32x4(v343, 7) ^ v_shuffle8x16(v342, v342, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v343);
        }
        if (__builtin_expect(!!(((uint32_t)v2 & 0xf) != 0), 1)) {
            v344 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_178[128], *(uint128_u *)&g_1468424c0) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v345 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v344 = aesenc(aesenc(v344, v345), *(uint128_u *)(v6 + 176));
                v345 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v344 = aesenc(aesenc(v344, v345), *(uint128_u *)(v6 + 208));
                    v345 = *(uint128_t *)(v6 + 224);
                }
            }
            local_188 = aesenclast(v344, v345);
            v346 = 0;
            for (;;) {
                v347 = (uint64_t)&local_188 + v346;
                v348 = *(uint8_t *)(a1 + v111) ^ *(uint8_t *)v347;
                *(uint8_t *)(a2 + v111) = v348;
                *(uint8_t *)v347 = v348;
                v349 = (uint32_t)v111 + 1;
                v350 = (uint32_t)v346 + 1;
                if (v349 < v2) {
                    v111 = (uint32_t)v349;
                    v346 = v350;
                } else {
                    break;
                }
            }
            if ((uint32_t)v346 != 15) {
                do {
                    *(uint8_t *)((void *)&local_188 + v350) = 0;
                    v351 = (uint32_t)v350 + 1;
                    v350 = (uint32_t)v351;
                } while (v351 < 16);
            }
            v352 = v80 ^ pshufb(local_188, *(uint128_u *)&g_1468424e0);
            v353 = pclmulqdq(v352, v110, 17);
            v354 = pclmulqdq(v352, v110, 0);
            v355 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v352, v352, 2, 3, 0, 1) ^ v352, 0) ^ v354 ^ v353;
            v356 = v354 ^ v_shuffle8x16(v355, v355, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v357 = v_shl32x4(v356, 31) ^ v_shl32x4(v356, 30) ^ v_shl32x4(v356, 25);
            v358 = v356 ^ v_shuffle8x16(v357, v357, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v80 = v353 ^ v_shuffle8x16(v355, v355, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v358, 1) ^ v_lshr32x4(v358, 2) ^ v_lshr32x4(v358, 7) ^ v_shuffle8x16(v357, v357, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v358);
        }
    }
    v359 = v80 ^ v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2);
    v360 = pclmulqdq(v359, v110, 17);
    v361 = pclmulqdq(v359, v110, 0);
    v362 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v359, v359, 2, 3, 0, 1) ^ v359, 0) ^ v361 ^ v360;
    v363 = v361 ^ v_shuffle8x16(v362, v362, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v364 = v_shl32x4(v363, 31) ^ v_shl32x4(v363, 30) ^ v_shl32x4(v363, 25);
    v365 = v363 ^ v_shuffle8x16(v364, v364, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v366 = *(uint128_u *)&local_178[144] ^ pshufb(v360 ^ v_shuffle8x16(v362, v362, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v365, 1) ^ v_lshr32x4(v365, 2) ^ v_lshr32x4(v365, 7) ^ v_shuffle8x16(v364, v364, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v365), *(uint128_u *)&g_1468424e0);
    if (__builtin_expect(!!(v5 != 16), 1)) {
        *(uint128_u *)local_178 = v366;
        v367 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v367) = *(uint8_t *)(local_178 + v367);
            v368 = (uint32_t)v367 + 1;
            if (v368 == v5) {
                return;
            }
            v367 = v368;
        }
    }
    *(uint128_u *)v1 = v366;
    return;
}

void sub_145654cf0(void *a1, void *a2, uint64_t a3, struct s_145654cf0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v150, *v151, *v163,
        *v168, *v170, *v174, *v176, *v180, *v182, *v187, *v189, *v193, *v195, *v199, *v201, *v206, *v208,
        *v212;
    int32_t v2, v3, v4, v7, v25, v38, v40, v83, v96, v98, v113, v231, v232, v243, v249;
    uint32_t v5, v265, v269;
    uint128_t v18, v20, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v164, v165, v166, v167, v169, v171, v172, v173, v175, v177, v178, v179,
        v181, v183, v184, v185, v186, v188, v190, v191, v192, v194, v196, v197, v198, v200, v202, v203,
        v204, v205, v207, v209, v210, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v244, v245, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261,
        v262, v263, v264;
    bool v21;
    uint64_t v24, v26, v39, v82, v84, v97, v112, v149, v246, v248, v266, v267;
    int8_t v247, v268;
    uint128_t local_1a8;
    uint8_t local_198[176];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    v8 = (void *)a12;
    if (v4 != 12) {
        v9 = v6 + 16;
        v10 = v6 + 32;
        v11 = v6 + 48;
        v12 = v6 + 64;
        v13 = v6 + 80;
        v14 = v6 + 96;
        v15 = v6 + 112;
        v16 = v6 + 128;
        v17 = v6 + 144;
        v18 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16), *(uint128_u *)v17);
        v19 = v6 + 160;
        v20 = *(uint128_t *)v19;
        v21 = v7 < 11;
        if (!v21) {
            v18 = aesenc(aesenc(v18, v20), *(uint128_u *)(v6 + 176));
            v20 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v18 = aesenc(aesenc(v18, v20), *(uint128_u *)(v6 + 208));
                v20 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v18, v20), *(uint128_u *)&g_1468424e0);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v23 = 0;
        } else {
            if (v4 < 16) {
                v24 = 0;
                v23 = 0;
            } else {
                v25 = (uint32_t)v4 & 0xfffffff0;
                v26 = 0;
                v23 = 0;
                do {
                    v27 = v23 ^ pshufb(*(uint128_u *)((void *)a4 + v26), *(uint128_u *)&g_1468424e0);
                    v28 = pclmulqdq(v22, v27, 17);
                    v29 = pclmulqdq(v22, v27, 0);
                    v30 = pclmulqdq(v_shuffle32x4(v27, v27, 2, 3, 0, 1) ^ v27, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v29 ^ v28;
                    v31 = v29 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v32 = v28 ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v33 = v_lshr32x4(v31, 31);
                    v34 = v_lshr32x4(v32, 31);
                    v35 = v_shl32x4(v31, 1) | v_shuffle8x16(v33, v33, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v36 = v_shl32x4(v35, 31) ^ v_shl32x4(v35, 30) ^ v_shl32x4(v35, 25);
                    v37 = v35 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v23 = (v_shl32x4(v32, 1) | v_shuffle8x16(v33, v33, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v34, v34, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v37, 1) ^ v_lshr32x4(v37, 2) ^ v_lshr32x4(v37, 7) ^ v_shuffle8x16(v36, v36, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v37);
                    v38 = (uint32_t)v26 + 16;
                    v26 = (uint32_t)v38;
                } while (v38 < v25);
                if (v38 == v4) goto L_b16;
                v24 = (uint32_t)v38;
            }
            *(uint128_u *)local_198 = 0;
            v39 = 0;
            do {
                *(uint8_t *)(local_198 + v39) = *(uint8_t *)((void *)a4 + v24);
                v40 = (uint32_t)v24 + 1;
                v24 = (uint32_t)v40;
                v39 = (uint32_t)v39 + 1;
            } while (v40 < v4);
            v41 = v23 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
            v42 = pclmulqdq(v22, v41, 17);
            v43 = pclmulqdq(v22, v41, 0);
            v44 = pclmulqdq(v_shuffle32x4(v41, v41, 2, 3, 0, 1) ^ v41, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v43 ^ v42;
            v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v46 = v42 ^ v_shuffle8x16(v44, v44, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v47 = v_lshr32x4(v45, 31);
            v48 = v_lshr32x4(v46, 31);
            v49 = v_shl32x4(v45, 1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v50 = v_shl32x4(v49, 31) ^ v_shl32x4(v49, 30) ^ v_shl32x4(v49, 25);
            v51 = v49 ^ v_shuffle8x16(v50, v50, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v23 = (v_shl32x4(v46, 1) | v_shuffle8x16(v47, v47, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v48, v48, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v51, 1) ^ v_lshr32x4(v51, 2) ^ v_lshr32x4(v51, 7) ^ v_shuffle8x16(v50, v50, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v51);
        }
    L_b16:
        v52 = v23 ^ (uint128_t)(uint32_t)(v4 << 3);
        v53 = pclmulqdq(v22, v52, 17);
        v54 = pclmulqdq(v22, v52, 0);
        v55 = pclmulqdq(v_shuffle32x4(v52, v52, 2, 3, 0, 1) ^ v52, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v54 ^ v53;
        v56 = v54 ^ v_shuffle8x16(v55, v55, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v57 = v53 ^ v_shuffle8x16(v55, v55, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v58 = v_lshr32x4(v56, 31);
        v59 = v_lshr32x4(v57, 31);
        v60 = v_shl32x4(v56, 1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v61 = v_shl32x4(v60, 31) ^ v_shl32x4(v60, 30) ^ v_shl32x4(v60, 25);
        v62 = v60 ^ v_shuffle8x16(v61, v61, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v63 = pshufb((v_shl32x4(v57, 1) | v_shuffle8x16(v58, v58, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v59, v59, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v62, 1) ^ v_lshr32x4(v62, 2) ^ v_lshr32x4(v62, 7) ^ v_shuffle8x16(v61, v61, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v62), *(uint128_u *)&g_1468424e0);
        v64 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v63, *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12), *(uint128_u *)v13), *(uint128_u *)v14), *(uint128_u *)v15), *(uint128_u *)v16), *(uint128_u *)v17);
        v65 = *(uint128_t *)v19;
        if (__builtin_expect(!!(!v21), 0)) {
            v64 = aesenc(aesenc(v64, v65), *(uint128_u *)(v6 + 176));
            v65 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v64 = aesenc(aesenc(v64, v65), *(uint128_u *)(v6 + 208));
                v65 = *(uint128_t *)(v6 + 224);
            }
        }
        *(uint128_u *)&local_198[160] = aesenclast(v64, v65);
    } else {
        v63 = insert128(insert128((uint128_t)a4->f0x0_64, a4->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v66 = *(uint128_t *)v6;
        v67 = *(uint128_t *)(v6 + 16);
        v68 = *(uint128_t *)(v6 + 32);
        v69 = *(uint128_t *)(v6 + 48);
        v70 = *(uint128_t *)(v6 + 64);
        v71 = *(uint128_t *)(v6 + 80);
        v72 = *(uint128_t *)(v6 + 96);
        v73 = *(uint128_t *)(v6 + 112);
        v74 = *(uint128_t *)(v6 + 128);
        v75 = *(uint128_t *)(v6 + 144);
        v76 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v66, v67), v68), v69), v70), v71), v72), v73), v74), v75);
        v77 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v63 ^ v66, v67), v68), v69), v70), v71), v72), v73), v74), v75);
        v78 = *(uint128_t *)(v6 + 160);
        if (v7 >= 11) {
            v79 = *(uint128_t *)(v6 + 176);
            v76 = aesenc(aesenc(v76, v78), v79);
            v77 = aesenc(aesenc(v77, v78), v79);
            v78 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v80 = *(uint128_t *)(v6 + 208);
                v76 = aesenc(aesenc(v76, v78), v80);
                v77 = aesenc(aesenc(v77, v78), v80);
                v78 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v76, v78), *(uint128_u *)&g_1468424e0);
        *(uint128_u *)&local_198[160] = aesenclast(v77, v78);
    }
    if (v3 == 0) {
        v81 = 0;
    } else {
        if (v3 < 16) {
            v82 = 0;
            v81 = 0;
        } else {
            v83 = (uint32_t)v3 & 0xfffffff0;
            v84 = 0;
            v81 = 0;
            do {
                v85 = v81 ^ pshufb(*(uint128_u *)(a3 + v84), *(uint128_u *)&g_1468424e0);
                v86 = pclmulqdq(v22, v85, 17);
                v87 = pclmulqdq(v22, v85, 0);
                v88 = pclmulqdq(v_shuffle32x4(v85, v85, 2, 3, 0, 1) ^ v85, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v87 ^ v86;
                v89 = v87 ^ v_shuffle8x16(v88, v88, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v90 = v86 ^ v_shuffle8x16(v88, v88, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v91 = v_lshr32x4(v89, 31);
                v92 = v_lshr32x4(v90, 31);
                v93 = v_shl32x4(v89, 1) | v_shuffle8x16(v91, v91, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v94 = v_shl32x4(v93, 31) ^ v_shl32x4(v93, 30) ^ v_shl32x4(v93, 25);
                v95 = v93 ^ v_shuffle8x16(v94, v94, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v81 = (v_shl32x4(v90, 1) | v_shuffle8x16(v91, v91, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v92, v92, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v95, 1) ^ v_lshr32x4(v95, 2) ^ v_lshr32x4(v95, 7) ^ v_shuffle8x16(v94, v94, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v95);
                v96 = (uint32_t)v84 + 16;
                v84 = (uint32_t)v96;
            } while (v96 < v83);
            if (v96 == v3) goto L_b28;
            v82 = (uint32_t)v96;
        }
        *(uint128_u *)local_198 = 0;
        v97 = 0;
        do {
            *(uint8_t *)(local_198 + v97) = *(uint8_t *)(a3 + v82);
            v98 = (uint32_t)v82 + 1;
            v82 = (uint32_t)v98;
            v97 = (uint32_t)v97 + 1;
        } while (v98 < v3);
        v99 = v81 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
        v100 = pclmulqdq(v22, v99, 17);
        v101 = pclmulqdq(v22, v99, 0);
        v102 = pclmulqdq(v_shuffle32x4(v99, v99, 2, 3, 0, 1) ^ v99, v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, 0) ^ v101 ^ v100;
        v103 = v101 ^ v_shuffle8x16(v102, v102, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v104 = v100 ^ v_shuffle8x16(v102, v102, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v105 = v_lshr32x4(v103, 31);
        v106 = v_lshr32x4(v104, 31);
        v107 = v_shl32x4(v103, 1) | v_shuffle8x16(v105, v105, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v108 = v_shl32x4(v107, 31) ^ v_shl32x4(v107, 30) ^ v_shl32x4(v107, 25);
        v109 = v107 ^ v_shuffle8x16(v108, v108, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v81 = (v_shl32x4(v104, 1) | v_shuffle8x16(v105, v105, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v106, v106, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v109, 1) ^ v_lshr32x4(v109, 2) ^ v_lshr32x4(v109, 7) ^ v_shuffle8x16(v108, v108, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v109);
    }
L_b28:
    v110 = v_lshr64x2(v22, 63);
    v111 = (v_ashr32x4(v_shuffle32x4(v22, v22, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v22, 1) | v_shuffle8x16(v110, v110, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    *(uint128_u *)&local_198[144] = v_add32x4(pshufb(v63, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    if (v2 < 128) {
        v112 = 0;
    } else {
        v113 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)&local_198[16] = v111;
        v114 = pclmulqdq(v111, v111, 0);
        v115 = v_shl32x4(v114, 31) ^ v_shl32x4(v114, 30) ^ v_shl32x4(v114, 25);
        v116 = v114 ^ v_shuffle8x16(v115, v115, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v117 = pclmulqdq(v111, v111, 17) ^ (v_lshr32x4(v116, 1) ^ v_lshr32x4(v116, 2) ^ v_lshr32x4(v116, 7) ^ v_shuffle8x16(v115, v115, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v116);
        *(uint128_u *)&local_198[32] = v117;
        v118 = pclmulqdq(v117, v111, 17);
        v119 = pclmulqdq(v117, v111, 0);
        v120 = v_shuffle32x4(v117, v117, 2, 3, 0, 1) ^ v117;
        v121 = pclmulqdq(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111, v120, 0) ^ v119 ^ v118;
        v122 = v119 ^ v_shuffle8x16(v121, v121, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v123 = v_shl32x4(v122, 31) ^ v_shl32x4(v122, 30) ^ v_shl32x4(v122, 25);
        v124 = v122 ^ v_shuffle8x16(v123, v123, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v125 = v118 ^ v_shuffle8x16(v121, v121, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v124, 1) ^ v_lshr32x4(v124, 2) ^ v_lshr32x4(v124, 7) ^ v_shuffle8x16(v123, v123, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v124);
        *(uint128_u *)&local_198[48] = v125;
        v126 = pclmulqdq(v117, v117, 0);
        v127 = v_shl32x4(v126, 31) ^ v_shl32x4(v126, 30) ^ v_shl32x4(v126, 25);
        v128 = v126 ^ v_shuffle8x16(v127, v127, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v129 = pclmulqdq(v117, v117, 17) ^ (v_lshr32x4(v128, 1) ^ v_lshr32x4(v128, 2) ^ v_lshr32x4(v128, 7) ^ v_shuffle8x16(v127, v127, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v128);
        *(uint128_u *)&local_198[64] = v129;
        v130 = pclmulqdq(v125, v117, 17);
        v131 = pclmulqdq(v125, v117, 0);
        v132 = v_shuffle32x4(v125, v125, 2, 3, 0, 1) ^ v125;
        v133 = pclmulqdq(v120, v132, 0) ^ v131 ^ v130;
        v134 = v131 ^ v_shuffle8x16(v133, v133, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v135 = v_shl32x4(v134, 31) ^ v_shl32x4(v134, 30) ^ v_shl32x4(v134, 25);
        v136 = v134 ^ v_shuffle8x16(v135, v135, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[80] = v130 ^ v_shuffle8x16(v133, v133, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v136, 1) ^ v_lshr32x4(v136, 2) ^ v_lshr32x4(v136, 7) ^ v_shuffle8x16(v135, v135, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v136);
        v137 = pclmulqdq(v125, v125, 0);
        v138 = v_shl32x4(v137, 31) ^ v_shl32x4(v137, 30) ^ v_shl32x4(v137, 25);
        v139 = v137 ^ v_shuffle8x16(v138, v138, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[96] = pclmulqdq(v125, v125, 17) ^ (v_lshr32x4(v139, 1) ^ v_lshr32x4(v139, 2) ^ v_lshr32x4(v139, 7) ^ v_shuffle8x16(v138, v138, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v139);
        v140 = pclmulqdq(v129, v125, 17);
        v141 = pclmulqdq(v129, v125, 0);
        v142 = pclmulqdq(v132, v_shuffle32x4(v129, v129, 2, 3, 0, 1) ^ v129, 0) ^ v141 ^ v140;
        v143 = v141 ^ v_shuffle8x16(v142, v142, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v144 = v_shl32x4(v143, 31) ^ v_shl32x4(v143, 30) ^ v_shl32x4(v143, 25);
        v145 = v143 ^ v_shuffle8x16(v144, v144, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[112] = v140 ^ v_shuffle8x16(v142, v142, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v145, 1) ^ v_lshr32x4(v145, 2) ^ v_lshr32x4(v145, 7) ^ v_shuffle8x16(v144, v144, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v145);
        v146 = pclmulqdq(v129, v129, 0);
        v147 = v_shl32x4(v146, 31) ^ v_shl32x4(v146, 30) ^ v_shl32x4(v146, 25);
        v148 = v146 ^ v_shuffle8x16(v147, v147, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[128] = pclmulqdq(v129, v129, 17) ^ (v_lshr32x4(v148, 1) ^ v_lshr32x4(v148, 2) ^ v_lshr32x4(v148, 7) ^ v_shuffle8x16(v147, v147, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v148);
        v149 = 0;
        do {
            v150 = a1 + v149;
            v151 = a2 + v149;
            v152 = *(uint128_u *)&local_198[144];
            v153 = *(uint128_t *)&g_1468424c0;
            v154 = pshufb(v_add32x4(v152, *(uint128_u *)&g_1468423c0), v153);
            v155 = pshufb(v_add32x4(v152, *(uint128_u *)&g_1468423e0), v153);
            v156 = pshufb(v_add32x4(v152, *(uint128_u *)&g_146842400), v153);
            v157 = pshufb(v_add32x4(v152, *(uint128_u *)&g_146842420), v153);
            v158 = pshufb(v_add32x4(v152, *(uint128_u *)&g_146842440), v153);
            v159 = pshufb(v_add32x4(v152, *(uint128_u *)&g_146842460), v153);
            v160 = pshufb(v_add32x4(v152, *(uint128_u *)&g_146842480), v153);
            v161 = *(uint128_t *)v6;
            *(uint128_u *)&local_198[144] = v_add32x4(v152, *(uint128_u *)&g_1468424a0);
            v162 = *(uint128_u *)&local_198[128];
            v163 = v6 + 16;
            v164 = pshufb(*(uint128_u *)v150, *(uint128_u *)&g_1468424e0) ^ v81;
            v165 = pclmulqdq(v164, v162, 17);
            v166 = pclmulqdq(v164, v162, 0);
            v167 = *(uint128_u *)&local_198[112];
            v168 = v150 + 16;
            v169 = pshufb(*(uint128_u *)v168, *(uint128_u *)&g_1468424e0);
            v170 = v6 + 32;
            v171 = pclmulqdq(v169, v167, 17);
            v172 = pclmulqdq(v169, v167, 0);
            v173 = *(uint128_u *)&local_198[96];
            v174 = v150 + 32;
            v175 = pshufb(*(uint128_u *)v174, *(uint128_u *)&g_1468424e0);
            v176 = v6 + 48;
            v177 = pclmulqdq(v175, v173, 17);
            v178 = pclmulqdq(v175, v173, 0);
            v179 = *(uint128_u *)&local_198[80];
            v180 = v150 + 48;
            v181 = pshufb(*(uint128_u *)v180, *(uint128_u *)&g_1468424e0);
            v182 = v6 + 64;
            v183 = pclmulqdq(v181, v179, 17);
            v184 = pclmulqdq(v181, v179, 0);
            v185 = pclmulqdq(v_shuffle32x4(v162, v162, 2, 3, 0, 1) ^ v162, v_shuffle32x4(v164, v164, 2, 3, 0, 1) ^ v164, 0) ^ v166 ^ v165 ^ v172 ^ v171 ^ pclmulqdq(v_shuffle32x4(v167, v167, 2, 3, 0, 1) ^ v167, v_shuffle32x4(v169, v169, 2, 3, 0, 1) ^ v169, 0) ^ v178 ^ v177 ^ pclmulqdq(v_shuffle32x4(v173, v173, 2, 3, 0, 1) ^ v173, v_shuffle32x4(v175, v175, 2, 3, 0, 1) ^ v175, 0) ^ v184 ^ v183;
            v186 = *(uint128_u *)&local_198[64];
            v187 = v150 + 64;
            v188 = pshufb(*(uint128_u *)v187, *(uint128_u *)&g_1468424e0);
            v189 = v6 + 80;
            v190 = pclmulqdq(v188, v186, 17);
            v191 = pclmulqdq(v188, v186, 0);
            v192 = *(uint128_u *)&local_198[48];
            v193 = v150 + 80;
            v194 = pshufb(*(uint128_u *)v193, *(uint128_u *)&g_1468424e0);
            v195 = v6 + 96;
            v196 = pclmulqdq(v194, v192, 17);
            v197 = pclmulqdq(v194, v192, 0);
            v198 = *(uint128_u *)&local_198[32];
            v199 = v150 + 96;
            v200 = pshufb(*(uint128_u *)v199, *(uint128_u *)&g_1468424e0);
            v201 = v6 + 112;
            v202 = pclmulqdq(v200, v198, 17);
            v203 = pclmulqdq(v200, v198, 0);
            v204 = v185 ^ pclmulqdq(v_shuffle32x4(v179, v179, 2, 3, 0, 1) ^ v179, v_shuffle32x4(v181, v181, 2, 3, 0, 1) ^ v181, 0) ^ v191 ^ v190 ^ pclmulqdq(v_shuffle32x4(v186, v186, 2, 3, 0, 1) ^ v186, v_shuffle32x4(v188, v188, 2, 3, 0, 1) ^ v188, 0) ^ v197 ^ v196 ^ pclmulqdq(v_shuffle32x4(v192, v192, 2, 3, 0, 1) ^ v192, v_shuffle32x4(v194, v194, 2, 3, 0, 1) ^ v194, 0) ^ v203 ^ v202 ^ pclmulqdq(v_shuffle32x4(v198, v198, 2, 3, 0, 1) ^ v198, v_shuffle32x4(v200, v200, 2, 3, 0, 1) ^ v200, 0);
            v205 = *(uint128_u *)&local_198[16];
            v206 = v150 + 112;
            v207 = pshufb(*(uint128_u *)v206, *(uint128_u *)&g_1468424e0);
            v208 = v6 + 128;
            v209 = pclmulqdq(v207, v205, 17);
            v210 = pclmulqdq(v207, v205, 0);
            v211 = v204 ^ v210 ^ v209 ^ pclmulqdq(v_shuffle32x4(v205, v205, 2, 3, 0, 1) ^ v205, v_shuffle32x4(v207, v207, 2, 3, 0, 1) ^ v207, 0);
            v212 = v6 + 144;
            v213 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v152, v153) ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v214 = v166 ^ v172 ^ v178 ^ v184 ^ v191 ^ v197 ^ v203 ^ v210 ^ v_shuffle8x16(v211, v211, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v215 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v154 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v216 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v155 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v217 = v_shl32x4(v214, 31) ^ v_shl32x4(v214, 30) ^ v_shl32x4(v214, 25);
            v218 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v156 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v219 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v157 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v220 = v214 ^ v_shuffle8x16(v217, v217, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v221 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v158 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v222 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v159 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v223 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v160 ^ v161, *(uint128_u *)v163), *(uint128_u *)v170), *(uint128_u *)v176), *(uint128_u *)v182), *(uint128_u *)v189), *(uint128_u *)v195), *(uint128_u *)v201), *(uint128_u *)v208), *(uint128_u *)v212);
            v81 = v220 ^ (v_lshr32x4(v220, 1) ^ v_lshr32x4(v220, 2) ^ v_lshr32x4(v220, 7) ^ v_shuffle8x16(v217, v217, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v165 ^ v171 ^ v177 ^ v183 ^ v190 ^ v196 ^ v202 ^ v209 ^ v_shuffle8x16(v211, v211, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v224 = *(uint128_t *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v225 = *(uint128_t *)(v6 + 176);
            v213 = aesenc(aesenc(v213, v224), v225);
            v215 = aesenc(aesenc(v215, v224), v225);
            v216 = aesenc(aesenc(v216, v224), v225);
            v218 = aesenc(aesenc(v218, v224), v225);
            v219 = aesenc(aesenc(v219, v224), v225);
            v221 = aesenc(aesenc(v221, v224), v225);
            v222 = aesenc(aesenc(v222, v224), v225);
            v223 = aesenc(aesenc(v223, v224), v225);
            v224 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v226 = *(uint128_t *)(v6 + 208);
                v213 = aesenc(aesenc(v213, v224), v226);
                v215 = aesenc(aesenc(v215, v224), v226);
                v216 = aesenc(aesenc(v216, v224), v226);
                v218 = aesenc(aesenc(v218, v224), v226);
                v219 = aesenc(aesenc(v219, v224), v226);
                v221 = aesenc(aesenc(v221, v224), v226);
                v222 = aesenc(aesenc(v222, v224), v226);
                v223 = aesenc(aesenc(v223, v224), v226);
                v224 = *(uint128_t *)(v6 + 224);
            }
        continue_b33:
            v227 = aesenclast(v215, v224) ^ *(uint128_u *)v168;
            *(uint128_u *)v151 = aesenclast(v213, v224) ^ *(uint128_u *)v150;
            *(uint128_u *)(v151 + 16) = v227;
            v228 = aesenclast(v218, v224) ^ *(uint128_u *)v180;
            *(uint128_u *)(v151 + 32) = aesenclast(v216, v224) ^ *(uint128_u *)v174;
            *(uint128_u *)(v151 + 48) = v228;
            v229 = aesenclast(v221, v224) ^ *(uint128_u *)v193;
            *(uint128_u *)(v151 + 64) = aesenclast(v219, v224) ^ *(uint128_u *)v187;
            *(uint128_u *)(v151 + 80) = v229;
            v230 = aesenclast(v223, v224) ^ *(uint128_u *)v206;
            *(uint128_u *)(v151 + 96) = aesenclast(v222, v224) ^ *(uint128_u *)v199;
            *(uint128_u *)(v151 + 112) = v230;
            v231 = (uint32_t)v149 + 128;
            v149 = (uint32_t)v231;
        } while (v231 < v113);
        v112 = (uint32_t)v231;
        v111 = *(uint128_u *)&local_198[16];
    }
    if ((int32_t)v112 < v2) {
        v232 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v112 < v232) {
            for (;;) {
                v233 = *(uint128_u *)(a1 + v112);
                v234 = pshufb(v233, *(uint128_u *)&g_1468424e0) ^ v81;
                v235 = *(uint128_u *)&local_198[144];
                v236 = pshufb(v235, *(uint128_u *)&g_1468424c0);
                *(uint128_u *)&local_198[144] = v_add32x4(v235, *(uint128_u *)&g_1468423c0);
                v237 = pclmulqdq(v234, v111, 16) ^ pclmulqdq(v234, v111, 1);
                v238 = v_shuffle8x16(v237, v237, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v234, v111, 0);
                v239 = *(uint128_t *)&g_146842500;
                v240 = v_shuffle32x4(v238, v238, 2, 3, 0, 1) ^ pclmulqdq(v238, v239, 16);
                v241 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v236 ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
                v81 = v_shuffle32x4(v240, v240, 2, 3, 0, 1) ^ pclmulqdq(v240, v239, 16) ^ (pclmulqdq(v234, v111, 17) ^ v_shuffle8x16(v237, v237, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v242 = *(uint128_t *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v241 = aesenc(aesenc(v241, v242), *(uint128_u *)(v6 + 176));
                v242 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v241 = aesenc(aesenc(v241, v242), *(uint128_u *)(v6 + 208));
                    v242 = *(uint128_t *)(v6 + 224);
                }
            continue_b40:
                *(uint128_u *)(a2 + v112) = aesenclast(v241, v242) ^ v233;
                v243 = (uint32_t)v112 + 16;
                if (v243 < v232) {
                    v112 = (uint32_t)v243;
                } else {
                    v112 = (uint32_t)v243;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v244 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_198[144], *(uint128_u *)&g_1468424c0) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v245 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v244 = aesenc(aesenc(v244, v245), *(uint128_u *)(v6 + 176));
                v245 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v244 = aesenc(aesenc(v244, v245), *(uint128_u *)(v6 + 208));
                    v245 = *(uint128_t *)(v6 + 224);
                }
            }
            local_1a8 = aesenclast(v244, v245);
            *(uint128_u *)local_198 = 0;
            v246 = 0;
            do {
                v247 = *(uint8_t *)(a1 + v112);
                v248 = (uint64_t)&local_1a8 + v246;
                *(uint8_t *)(v248 + 16) = v247;
                *(uint8_t *)(a2 + v112) = v247 ^ *(uint8_t *)v248;
                v249 = (uint32_t)v112 + 1;
                v112 = (uint32_t)v249;
                v246 = (uint32_t)v246 + 1;
            } while (v249 < v2);
            v250 = v81 ^ pshufb(*(uint128_u *)local_198, *(uint128_u *)&g_1468424e0);
            v251 = pclmulqdq(v250, v111, 17);
            v252 = pclmulqdq(v250, v111, 0);
            v253 = pclmulqdq(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111, v_shuffle32x4(v250, v250, 2, 3, 0, 1) ^ v250, 0) ^ v252 ^ v251;
            v254 = v252 ^ v_shuffle8x16(v253, v253, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v255 = v_shl32x4(v254, 31) ^ v_shl32x4(v254, 30) ^ v_shl32x4(v254, 25);
            v256 = v254 ^ v_shuffle8x16(v255, v255, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v81 = v251 ^ v_shuffle8x16(v253, v253, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v256, 1) ^ v_lshr32x4(v256, 2) ^ v_lshr32x4(v256, 7) ^ v_shuffle8x16(v255, v255, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v256);
        }
    }
    v257 = v81 ^ v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2);
    v258 = pclmulqdq(v257, v111, 17);
    v259 = pclmulqdq(v257, v111, 0);
    v260 = pclmulqdq(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111, v_shuffle32x4(v257, v257, 2, 3, 0, 1) ^ v257, 0) ^ v259 ^ v258;
    v261 = v259 ^ v_shuffle8x16(v260, v260, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v262 = v_shl32x4(v261, 31) ^ v_shl32x4(v261, 30) ^ v_shl32x4(v261, 25);
    v263 = v261 ^ v_shuffle8x16(v262, v262, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v264 = *(uint128_u *)&local_198[160] ^ pshufb(v258 ^ v_shuffle8x16(v260, v260, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v263, 1) ^ v_lshr32x4(v263, 2) ^ v_lshr32x4(v263, 7) ^ v_shuffle8x16(v262, v262, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v263), *(uint128_u *)&g_1468424e0);
    if (v5 == 16) {
        v265 = movemask8x16(v_eq8x16(v264, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_198 = v264;
        v266 = 0;
        v267 = 0;
        for (;;) {
            v268 = (uint8_t)v267 | (*(uint8_t *)(local_198 + v266) ^ *(uint8_t *)(v1 + v266));
            v269 = (uint32_t)v266 + 1;
            if (v269 != v5) {
                v266 = v269;
                v267 = (v267 & 0xffffffffffffff00) | v268;
            } else {
                break;
            }
        }
        v265 = (v267 & 0xffffffffffffff00) | (uint8_t)(v268 == 0);
    }
    *(uint32_u *)v8 = v265;
    return;
}

void *sub_14565641d(void *a1, int32_t a2, struct s_14565641d_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint128_t v13, v15, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77;
    bool v16;
    uint64_t v19, v21, v34;
    int32_t v20, v33, v35;
    uint128_t local_80;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a4 != 12) {
        v4 = a1 + 16;
        v5 = a1 + 32;
        v6 = a1 + 48;
        v7 = a1 + 64;
        v8 = a1 + 80;
        v9 = a1 + 96;
        v10 = a1 + 112;
        v11 = a1 + 128;
        v12 = a1 + 144;
        v13 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1, *(uint128_u *)v4), *(uint128_u *)v5), *(uint128_u *)v6), *(uint128_u *)v7), *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12);
        v14 = a1 + 160;
        v15 = *(uint128_t *)v14;
        v16 = a2 < 11;
        if (!v16) {
            v13 = aesenc(aesenc(v13, v15), *(uint128_u *)(a1 + 176));
            v15 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v13 = aesenc(aesenc(v13, v15), *(uint128_u *)(a1 + 208));
                v15 = *(uint128_t *)(a1 + 224);
            }
        }
        v17 = pshufb(aesenclast(v13, v15), *(uint128_u *)&g_1468424e0);
        if (__builtin_expect(!!(a4 == 0), 0)) {
            v18 = 0;
        } else {
            if (a4 < 16) {
                v19 = 0;
                v18 = 0;
            } else {
                v20 = (uint32_t)a4 & 0xfffffff0;
                v21 = 0;
                v18 = 0;
                do {
                    v22 = v18 ^ pshufb(*(uint128_u *)((void *)a3 + v21), *(uint128_u *)&g_1468424e0);
                    v23 = pclmulqdq(v17, v22, 17);
                    v24 = pclmulqdq(v17, v22, 0);
                    v25 = pclmulqdq(v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v24 ^ v23;
                    v26 = v24 ^ v_shuffle8x16(v25, v25, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v27 = v23 ^ v_shuffle8x16(v25, v25, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v28 = v_lshr32x4(v26, 31);
                    v29 = v_lshr32x4(v27, 31);
                    v30 = v_shl32x4(v26, 1) | v_shuffle8x16(v28, v28, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v31 = v_shl32x4(v30, 31) ^ v_shl32x4(v30, 30) ^ v_shl32x4(v30, 25);
                    v32 = v30 ^ v_shuffle8x16(v31, v31, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                    v18 = (v_shl32x4(v27, 1) | v_shuffle8x16(v28, v28, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v29, v29, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v32, 1) ^ v_lshr32x4(v32, 2) ^ v_lshr32x4(v32, 7) ^ v_shuffle8x16(v31, v31, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v32);
                    v33 = (uint32_t)v21 + 16;
                    v21 = (uint32_t)v33;
                } while (v33 < v20);
                if (v33 == a4) goto L_b16;
                v19 = (uint32_t)v33;
            }
            local_80 = 0;
            v34 = 0;
            do {
                *(uint8_t *)((void *)&local_80 + v34) = *(uint8_t *)((void *)a3 + v19);
                v35 = (uint32_t)v19 + 1;
                v19 = (uint32_t)v35;
                v34 = (uint32_t)v34 + 1;
            } while (v35 < a4);
            v36 = v18 ^ pshufb(local_80, *(uint128_u *)&g_1468424e0);
            v37 = pclmulqdq(v17, v36, 17);
            v38 = pclmulqdq(v17, v36, 0);
            v39 = pclmulqdq(v_shuffle32x4(v36, v36, 2, 3, 0, 1) ^ v36, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v38 ^ v37;
            v40 = v38 ^ v_shuffle8x16(v39, v39, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v41 = v37 ^ v_shuffle8x16(v39, v39, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v42 = v_lshr32x4(v40, 31);
            v43 = v_lshr32x4(v41, 31);
            v44 = v_shl32x4(v40, 1) | v_shuffle8x16(v42, v42, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v45 = v_shl32x4(v44, 31) ^ v_shl32x4(v44, 30) ^ v_shl32x4(v44, 25);
            v46 = v44 ^ v_shuffle8x16(v45, v45, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v18 = (v_shl32x4(v41, 1) | v_shuffle8x16(v42, v42, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v43, v43, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v46, 1) ^ v_lshr32x4(v46, 2) ^ v_lshr32x4(v46, 7) ^ v_shuffle8x16(v45, v45, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v46);
        }
    L_b16:
        v47 = v18 ^ (uint128_t)(uint32_t)(a4 << 3);
        v48 = pclmulqdq(v17, v47, 17);
        v49 = pclmulqdq(v17, v47, 0);
        v50 = pclmulqdq(v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17, 0) ^ v49 ^ v48;
        v51 = v49 ^ v_shuffle8x16(v50, v50, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v52 = v48 ^ v_shuffle8x16(v50, v50, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v53 = v_lshr32x4(v51, 31);
        v54 = v_lshr32x4(v52, 31);
        v55 = v_shl32x4(v51, 1) | v_shuffle8x16(v53, v53, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v56 = v_shl32x4(v55, 31) ^ v_shl32x4(v55, 30) ^ v_shl32x4(v55, 25);
        v57 = v55 ^ v_shuffle8x16(v56, v56, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v58 = pshufb((v_shl32x4(v52, 1) | v_shuffle8x16(v53, v53, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v54, v54, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v57, 1) ^ v_lshr32x4(v57, 2) ^ v_lshr32x4(v57, 7) ^ v_shuffle8x16(v56, v56, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v57), *(uint128_u *)&g_1468424e0);
        v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1 ^ v58, *(uint128_u *)v4), *(uint128_u *)v5), *(uint128_u *)v6), *(uint128_u *)v7), *(uint128_u *)v8), *(uint128_u *)v9), *(uint128_u *)v10), *(uint128_u *)v11), *(uint128_u *)v12);
        v60 = *(uint128_t *)v14;
        if (__builtin_expect(!!(!v16), 0)) {
            v59 = aesenc(aesenc(v59, v60), *(uint128_u *)(a1 + 176));
            v60 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v59 = aesenc(aesenc(v59, v60), *(uint128_u *)(a1 + 208));
                v60 = *(uint128_t *)(a1 + 224);
            }
        }
        v61 = aesenclast(v59, v60);
    } else {
        v58 = insert128(insert128((uint128_t)a3->f0x0_64, a3->f0x8_32, 64, 32), 0x1000000, 96, 32);
        v62 = *(uint128_t *)a1;
        v63 = *(uint128_t *)(a1 + 16);
        v64 = *(uint128_t *)(a1 + 32);
        v65 = *(uint128_t *)(a1 + 48);
        v66 = *(uint128_t *)(a1 + 64);
        v67 = *(uint128_t *)(a1 + 80);
        v68 = *(uint128_t *)(a1 + 96);
        v69 = *(uint128_t *)(a1 + 112);
        v70 = *(uint128_t *)(a1 + 128);
        v71 = *(uint128_t *)(a1 + 144);
        v72 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v62, v63), v64), v65), v66), v67), v68), v69), v70), v71);
        v73 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v58 ^ v62, v63), v64), v65), v66), v67), v68), v69), v70), v71);
        v74 = *(uint128_t *)(a1 + 160);
        if (a2 >= 11) {
            v75 = *(uint128_t *)(a1 + 176);
            v72 = aesenc(aesenc(v72, v74), v75);
            v73 = aesenc(aesenc(v73, v74), v75);
            v74 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v76 = *(uint128_t *)(a1 + 208);
                v72 = aesenc(aesenc(v72, v74), v76);
                v73 = aesenc(aesenc(v73, v74), v76);
                v74 = *(uint128_t *)(a1 + 224);
            }
        }
        v61 = aesenclast(v73, v74);
        v17 = pshufb(aesenclast(v72, v74), *(uint128_u *)&g_1468424e0);
    }
    *(uint128_t *)v3 = v61;
    v77 = v_add32x4(pshufb(v58, *(uint128_u *)&g_1468424c0), *(uint128_u *)&g_1468423c0);
    *(uint128_t *)v1 = v17;
    *(uint128_t *)v2 = v77;
    return v1;
}

uint64_t sub_1456569be(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    int32_t v15;

    v1 = *(uint128_t *)a4;
    v2 = 0;
    v3 = *(uint128_t *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_u *)&g_1468424e0);
        v5 = pclmulqdq(v1, v4, 17);
        v6 = pclmulqdq(v1, v4, 0);
        v7 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v1, v1, 2, 3, 0, 1) ^ v1, 0) ^ v6 ^ v5;
        v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v9 = v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v10 = v_lshr32x4(v8, 31);
        v11 = v_lshr32x4(v9, 31);
        v12 = v_shl32x4(v8, 1) | v_shuffle8x16(v10, v10, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v13 = v_shl32x4(v12, 31) ^ v_shl32x4(v12, 30) ^ v_shl32x4(v12, 25);
        v14 = v12 ^ v_shuffle8x16(v13, v13, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v3 = (v_shl32x4(v9, 1) | v_shuffle8x16(v10, v10, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v11, v11, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v14, 1) ^ v_lshr32x4(v14, 2) ^ v_lshr32x4(v14, 7) ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v14);
        v15 = (uint32_t)v2 + 16;
        v2 = (uint32_t)v15;
    } while (v15 < a2);
    *(uint128_t *)a3 = v3;
    return a1;
}

void *sub_145656acf(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = pshufb(v2, *(uint128_u *)&g_1468424c0);
    *(uint128_u *)v1 = v_add32x4(v2, *(uint128_u *)&g_1468423c0);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v3 ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
    v5 = *(uint128_t *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 176));
        v5 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 208));
            v5 = *(uint128_t *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    return v1;
}

uint128_t sub_145656b91(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_u *)&g_1468424e0);
    v3 = pclmulqdq(v1, v2, 17);
    v4 = pclmulqdq(v1, v2, 0);
    v5 = pclmulqdq(v_shuffle32x4(v2, v2, 2, 3, 0, 1) ^ v2, v_shuffle32x4(v1, v1, 2, 3, 0, 1) ^ v1, 0) ^ v4 ^ v3;
    v6 = v4 ^ v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v7 = v3 ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v8 = v_lshr32x4(v6, 31);
    v9 = v_lshr32x4(v7, 31);
    v10 = v_shl32x4(v6, 1) | v_shuffle8x16(v8, v8, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
    v11 = v_shl32x4(v10, 31) ^ v_shl32x4(v10, 30) ^ v_shl32x4(v10, 25);
    v12 = v10 ^ v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v13 = v_lshr32x4(v12, 7);
    *(uint128_t *)a2 = (v_shl32x4(v7, 1) | v_shuffle8x16(v8, v8, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v9, v9, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v12, 1) ^ v_lshr32x4(v12, 2) ^ v13 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v12);
    return v13;
}

void *sub_145656c92(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v61, *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v77, *v87, *v101, *v102, *v196, *v197,
        *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v206;
    uint32_t v3, v9, v154, v193, v210;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64,
        v66, v68, v70, v72, v74, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v194,
        v195, v205, v207, v209, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223,
        v224, v225, v226, v227, v228, v229;
    uint64_t v8, v100, v212;
    bool v89, v208;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 0);
        v11 = v_shl32x4(v10, 31) ^ v_shl32x4(v10, 30) ^ v_shl32x4(v10, 25);
        v12 = v10 ^ v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v13 = pclmulqdq(v7, v7, 17) ^ (v_lshr32x4(v12, 1) ^ v_lshr32x4(v12, 2) ^ v_lshr32x4(v12, 7) ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v12);
        v14 = pclmulqdq(v13, v7, 17);
        v15 = pclmulqdq(v13, v7, 0);
        v16 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v17 = v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ v13;
        v18 = pclmulqdq(v16, v17, 0) ^ v15 ^ v14;
        v19 = v15 ^ v_shuffle8x16(v18, v18, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v20 = v_shl32x4(v19, 31) ^ v_shl32x4(v19, 30) ^ v_shl32x4(v19, 25);
        v21 = v19 ^ v_shuffle8x16(v20, v20, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v22 = v14 ^ v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v21, 1) ^ v_lshr32x4(v21, 2) ^ v_lshr32x4(v21, 7) ^ v_shuffle8x16(v20, v20, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v21);
        v23 = pclmulqdq(v13, v13, 0);
        v24 = v_shl32x4(v23, 31) ^ v_shl32x4(v23, 30) ^ v_shl32x4(v23, 25);
        v25 = v23 ^ v_shuffle8x16(v24, v24, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v26 = pclmulqdq(v13, v13, 17) ^ (v_lshr32x4(v25, 1) ^ v_lshr32x4(v25, 2) ^ v_lshr32x4(v25, 7) ^ v_shuffle8x16(v24, v24, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v25);
        v27 = pclmulqdq(v22, v13, 17);
        v28 = pclmulqdq(v22, v13, 0);
        v29 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22;
        v30 = pclmulqdq(v17, v29, 0) ^ v28 ^ v27;
        v31 = v28 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v32 = v_shl32x4(v31, 31) ^ v_shl32x4(v31, 30) ^ v_shl32x4(v31, 25);
        v33 = v31 ^ v_shuffle8x16(v32, v32, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v34 = v27 ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v33, 1) ^ v_lshr32x4(v33, 2) ^ v_lshr32x4(v33, 7) ^ v_shuffle8x16(v32, v32, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v33);
        v35 = pclmulqdq(v22, v22, 0);
        v36 = v_shl32x4(v35, 31) ^ v_shl32x4(v35, 30) ^ v_shl32x4(v35, 25);
        v37 = v35 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v38 = pclmulqdq(v22, v22, 17) ^ (v_lshr32x4(v37, 1) ^ v_lshr32x4(v37, 2) ^ v_lshr32x4(v37, 7) ^ v_shuffle8x16(v36, v36, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v37);
        v39 = pclmulqdq(v26, v22, 17);
        v40 = pclmulqdq(v26, v22, 0);
        v41 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ v26;
        v42 = pclmulqdq(v29, v41, 0) ^ v40 ^ v39;
        v43 = v40 ^ v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v44 = v_shl32x4(v43, 31) ^ v_shl32x4(v43, 30) ^ v_shl32x4(v43, 25);
        v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v46 = v39 ^ v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v45, 1) ^ v_lshr32x4(v45, 2) ^ v_lshr32x4(v45, 7) ^ v_shuffle8x16(v44, v44, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v45);
        v47 = pclmulqdq(v26, v26, 0);
        v48 = v_shl32x4(v47, 31) ^ v_shl32x4(v47, 30) ^ v_shl32x4(v47, 25);
        v49 = v47 ^ v_shuffle8x16(v48, v48, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v50 = pclmulqdq(v26, v26, 17) ^ (v_lshr32x4(v49, 1) ^ v_lshr32x4(v49, 2) ^ v_lshr32x4(v49, 7) ^ v_shuffle8x16(v48, v48, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v49);
        v51 = *(uint128_u *)v1;
        v52 = *(uint128_t *)&g_1468424c0;
        v53 = pshufb(v_add32x4(v51, *(uint128_u *)&g_1468423c0), v52);
        v54 = pshufb(v_add32x4(v51, *(uint128_u *)&g_1468423e0), v52);
        v55 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842400), v52);
        v56 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842420), v52);
        v57 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842440), v52);
        v58 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842460), v52);
        v59 = pshufb(v_add32x4(v51, *(uint128_u *)&g_146842480), v52);
        v60 = *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v51, *(uint128_u *)&g_1468424a0);
        v61 = a1 + 16;
        v62 = *(uint128_t *)v61;
        v63 = a1 + 32;
        v64 = *(uint128_t *)v63;
        v65 = a1 + 48;
        v66 = *(uint128_t *)v65;
        v67 = a1 + 64;
        v68 = *(uint128_t *)v67;
        v69 = a1 + 80;
        v70 = *(uint128_t *)v69;
        v71 = a1 + 96;
        v72 = *(uint128_t *)v71;
        v73 = a1 + 112;
        v74 = *(uint128_t *)v73;
        v75 = a1 + 128;
        v76 = *(uint128_t *)v75;
        v77 = a1 + 144;
        v78 = *(uint128_t *)v77;
        v79 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v51, v52) ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v80 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v53 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v81 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v54 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v82 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v55 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v83 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v56 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v84 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v57 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v85 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v58 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v86 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v59 ^ v60, v62), v64), v66), v68), v70), v72), v74), v76), v78);
        v87 = a1 + 160;
        v88 = *(uint128_t *)v87;
        v89 = a2 < 11;
        if (!v89) {
            v90 = *(uint128_t *)(a1 + 176);
            v79 = aesenc(aesenc(v79, v88), v90);
            v80 = aesenc(aesenc(v80, v88), v90);
            v81 = aesenc(aesenc(v81, v88), v90);
            v82 = aesenc(aesenc(v82, v88), v90);
            v83 = aesenc(aesenc(v83, v88), v90);
            v84 = aesenc(aesenc(v84, v88), v90);
            v85 = aesenc(aesenc(v85, v88), v90);
            v86 = aesenc(aesenc(v86, v88), v90);
            v88 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v91 = *(uint128_t *)(a1 + 208);
                v79 = aesenc(aesenc(v79, v88), v91);
                v80 = aesenc(aesenc(v80, v88), v91);
                v81 = aesenc(aesenc(v81, v88), v91);
                v82 = aesenc(aesenc(v82, v88), v91);
                v83 = aesenc(aesenc(v83, v88), v91);
                v84 = aesenc(aesenc(v84, v88), v91);
                v85 = aesenc(aesenc(v85, v88), v91);
                v86 = aesenc(aesenc(v86, v88), v91);
                v88 = *(uint128_t *)(a1 + 224);
            }
        }
        v92 = aesenclast(v79, v88) ^ *(uint128_u *)a4;
        v93 = aesenclast(v80, v88) ^ *(uint128_u *)(a4 + 16);
        *(uint128_u *)a3 = v92;
        *(uint128_u *)(a3 + 16) = v93;
        v94 = aesenclast(v81, v88) ^ *(uint128_u *)(a4 + 32);
        v95 = aesenclast(v82, v88) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)(a3 + 32) = v94;
        *(uint128_u *)(a3 + 48) = v95;
        v96 = aesenclast(v83, v88) ^ *(uint128_u *)(a4 + 64);
        v97 = aesenclast(v84, v88) ^ *(uint128_u *)(a4 + 80);
        *(uint128_u *)(a3 + 64) = v96;
        *(uint128_u *)(a3 + 80) = v97;
        v98 = aesenclast(v85, v88) ^ *(uint128_u *)(a4 + 96);
        v99 = aesenclast(v86, v88) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 96) = v98;
        *(uint128_u *)(a3 + 112) = v99;
        if (__builtin_expect(!!(v9 < 129), 0)) {
            v8 = 128;
        } else {
            v100 = 128;
            do {
                v101 = a4 + v100;
                v102 = a3 + v100;
                v103 = *(uint128_u *)v1;
                v104 = *(uint128_t *)&g_1468424c0;
                v105 = pshufb(v_add32x4(v103, *(uint128_u *)&g_1468423c0), v104);
                v106 = pshufb(v_add32x4(v103, *(uint128_u *)&g_1468423e0), v104);
                v107 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842400), v104);
                v108 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842420), v104);
                v109 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842440), v104);
                v110 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842460), v104);
                v111 = pshufb(v_add32x4(v103, *(uint128_u *)&g_146842480), v104);
                v112 = *(uint128_t *)a1;
                *(uint128_u *)v1 = v_add32x4(v103, *(uint128_u *)&g_1468424a0);
                v113 = pshufb(*(uint128_u *)(v102 - 128), *(uint128_u *)&g_1468424e0) ^ v4;
                v114 = pclmulqdq(v113, v50, 17);
                v115 = pclmulqdq(v113, v50, 0);
                v116 = pshufb(*(uint128_u *)(v102 - 112), *(uint128_u *)&g_1468424e0);
                v117 = pclmulqdq(v116, v46, 17);
                v118 = pclmulqdq(v116, v46, 0);
                v119 = pshufb(*(uint128_u *)(v102 - 96), *(uint128_u *)&g_1468424e0);
                v120 = pclmulqdq(v119, v38, 17);
                v121 = pclmulqdq(v119, v38, 0);
                v122 = pshufb(*(uint128_u *)(v102 - 80), *(uint128_u *)&g_1468424e0);
                v123 = pclmulqdq(v122, v34, 17);
                v124 = pclmulqdq(v122, v34, 0);
                v125 = pclmulqdq(v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ v113, 0) ^ v115 ^ v114 ^ v118 ^ v117 ^ pclmulqdq(v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ v116, 0) ^ v121 ^ v120 ^ pclmulqdq(v_shuffle32x4(v38, v38, 2, 3, 0, 1) ^ v38, v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ v119, 0) ^ v124 ^ v123;
                v126 = pshufb(*(uint128_u *)(v102 - 64), *(uint128_u *)&g_1468424e0);
                v127 = pclmulqdq(v126, v26, 17);
                v128 = pclmulqdq(v126, v26, 0);
                v129 = pshufb(*(uint128_u *)(v102 - 48), *(uint128_u *)&g_1468424e0);
                v130 = pclmulqdq(v129, v22, 17);
                v131 = pclmulqdq(v129, v22, 0);
                v132 = pshufb(*(uint128_u *)(v102 - 32), *(uint128_u *)&g_1468424e0);
                v133 = pclmulqdq(v132, v13, 17);
                v134 = pclmulqdq(v132, v13, 0);
                v135 = v125 ^ pclmulqdq(v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ v122, 0) ^ v128 ^ v127 ^ pclmulqdq(v41, v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ v126, 0) ^ v131 ^ v130 ^ pclmulqdq(v29, v_shuffle32x4(v129, v129, 2, 3, 0, 1) ^ v129, 0) ^ v134 ^ v133 ^ pclmulqdq(v17, v_shuffle32x4(v132, v132, 2, 3, 0, 1) ^ v132, 0);
                v136 = pshufb(*(uint128_u *)(v102 - 16), *(uint128_u *)&g_1468424e0);
                v137 = pclmulqdq(v136, v7, 17);
                v138 = pclmulqdq(v136, v7, 0);
                v139 = v135 ^ v138 ^ v137 ^ pclmulqdq(v16, v_shuffle32x4(v136, v136, 2, 3, 0, 1) ^ v136, 0);
                v140 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v103, v104) ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v141 = v115 ^ v118 ^ v121 ^ v124 ^ v128 ^ v131 ^ v134 ^ v138 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v142 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v105 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v143 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v106 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v144 = v_shl32x4(v141, 31) ^ v_shl32x4(v141, 30) ^ v_shl32x4(v141, 25);
                v145 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v107 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v146 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v108 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v147 = v141 ^ v_shuffle8x16(v144, v144, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v148 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v109 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v149 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v110 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v150 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v111 ^ v112, *(uint128_u *)v61), *(uint128_u *)v63), *(uint128_u *)v65), *(uint128_u *)v67), *(uint128_u *)v69), *(uint128_u *)v71), *(uint128_u *)v73), *(uint128_u *)v75), *(uint128_u *)v77);
                v4 = v147 ^ (v_lshr32x4(v147, 1) ^ v_lshr32x4(v147, 2) ^ v_lshr32x4(v147, 7) ^ v_shuffle8x16(v144, v144, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v114 ^ v117 ^ v120 ^ v123 ^ v127 ^ v130 ^ v133 ^ v137 ^ v_shuffle8x16(v139, v139, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v151 = *(uint128_t *)v87;
                if (v89) goto continue_b8;
                v152 = *(uint128_t *)(a1 + 176);
                v140 = aesenc(aesenc(v140, v151), v152);
                v142 = aesenc(aesenc(v142, v151), v152);
                v143 = aesenc(aesenc(v143, v151), v152);
                v145 = aesenc(aesenc(v145, v151), v152);
                v146 = aesenc(aesenc(v146, v151), v152);
                v148 = aesenc(aesenc(v148, v151), v152);
                v149 = aesenc(aesenc(v149, v151), v152);
                v150 = aesenc(aesenc(v150, v151), v152);
                v151 = *(uint128_t *)(a1 + 192);
                if (a2 >= 13) {
                    v153 = *(uint128_t *)(a1 + 208);
                    v140 = aesenc(aesenc(v140, v151), v153);
                    v142 = aesenc(aesenc(v142, v151), v153);
                    v143 = aesenc(aesenc(v143, v151), v153);
                    v145 = aesenc(aesenc(v145, v151), v153);
                    v146 = aesenc(aesenc(v146, v151), v153);
                    v148 = aesenc(aesenc(v148, v151), v153);
                    v149 = aesenc(aesenc(v149, v151), v153);
                    v150 = aesenc(aesenc(v150, v151), v153);
                    v151 = *(uint128_t *)(a1 + 224);
                }
            continue_b8:
                v92 = aesenclast(v140, v151) ^ *(uint128_u *)v101;
                v93 = aesenclast(v142, v151) ^ *(uint128_u *)(v101 + 16);
                *(uint128_u *)v102 = v92;
                *(uint128_u *)(v102 + 16) = v93;
                v94 = aesenclast(v143, v151) ^ *(uint128_u *)(v101 + 32);
                v95 = aesenclast(v145, v151) ^ *(uint128_u *)(v101 + 48);
                *(uint128_u *)(v102 + 32) = v94;
                *(uint128_u *)(v102 + 48) = v95;
                v96 = aesenclast(v146, v151) ^ *(uint128_u *)(v101 + 64);
                v97 = aesenclast(v148, v151) ^ *(uint128_u *)(v101 + 80);
                *(uint128_u *)(v102 + 64) = v96;
                *(uint128_u *)(v102 + 80) = v97;
                v98 = aesenclast(v149, v151) ^ *(uint128_u *)(v101 + 96);
                v99 = aesenclast(v150, v151) ^ *(uint128_u *)(v101 + 112);
                *(uint128_u *)(v102 + 96) = v98;
                *(uint128_u *)(v102 + 112) = v99;
                v154 = (uint32_t)v100 + 128;
                v100 = (uint32_t)v154;
            } while (v154 < v9);
            v8 = (uint32_t)v154;
        }
        v155 = *(uint128_t *)&g_1468424e0;
        v156 = pshufb(v93, v155);
        v157 = pshufb(v94, v155);
        v158 = pshufb(v95, v155);
        v159 = pshufb(v92, v155) ^ v4;
        v160 = pshufb(v96, v155);
        v161 = pshufb(v97, v155);
        v162 = pshufb(v98, v155);
        v163 = pshufb(v99, v155);
        v164 = pclmulqdq(v7, v163, 17);
        v165 = pclmulqdq(v7, v163, 0);
        v166 = pclmulqdq(v_shuffle32x4(v163, v163, 2, 3, 0, 1) ^ v163, v16, 0) ^ v165 ^ v164;
        v167 = pclmulqdq(v13, v162, 17);
        v168 = pclmulqdq(v13, v162, 0);
        v169 = pclmulqdq(v_shuffle32x4(v162, v162, 2, 3, 0, 1) ^ v162, v17, 0) ^ v168 ^ v167;
        v170 = pclmulqdq(v22, v161, 17);
        v171 = pclmulqdq(v22, v161, 0);
        v172 = pclmulqdq(v_shuffle32x4(v161, v161, 2, 3, 0, 1) ^ v161, v29, 0) ^ v171 ^ v170;
        v173 = pclmulqdq(v26, v160, 17);
        v174 = pclmulqdq(v26, v160, 0);
        v175 = pclmulqdq(v_shuffle32x4(v160, v160, 2, 3, 0, 1) ^ v160, v41, 0) ^ v174 ^ v173;
        v176 = pclmulqdq(v34, v158, 17);
        v177 = pclmulqdq(v34, v158, 0);
        v178 = pclmulqdq(v_shuffle32x4(v158, v158, 2, 3, 0, 1) ^ v158, v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, 0) ^ v177 ^ v176;
        v179 = pclmulqdq(v38, v157, 17);
        v180 = pclmulqdq(v38, v157, 0);
        v181 = pclmulqdq(v_shuffle32x4(v157, v157, 2, 3, 0, 1) ^ v157, v_shuffle32x4(v38, v38, 2, 3, 0, 1) ^ v38, 0) ^ v180 ^ v179;
        v182 = pclmulqdq(v46, v156, 17);
        v183 = pclmulqdq(v46, v156, 0);
        v184 = pclmulqdq(v_shuffle32x4(v156, v156, 2, 3, 0, 1) ^ v156, v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, 0) ^ v183 ^ v182;
        v185 = v165 ^ v_shuffle8x16(v166, v166, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v168 ^ v_shuffle8x16(v169, v169, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v171 ^ v_shuffle8x16(v172, v172, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v174 ^ v_shuffle8x16(v175, v175, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v177 ^ v_shuffle8x16(v178, v178, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v180 ^ v_shuffle8x16(v181, v181, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v183;
        v186 = v164 ^ v_shuffle8x16(v166, v166, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v167 ^ v_shuffle8x16(v169, v169, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v170 ^ v_shuffle8x16(v172, v172, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v173 ^ v_shuffle8x16(v175, v175, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v176 ^ v_shuffle8x16(v178, v178, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v179 ^ v_shuffle8x16(v181, v181, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v182;
        v187 = pclmulqdq(v50, v159, 17);
        v188 = pclmulqdq(v50, v159, 0);
        v189 = pclmulqdq(v_shuffle32x4(v159, v159, 2, 3, 0, 1) ^ v159, v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, 0) ^ v188 ^ v187;
        v190 = v185 ^ v_shuffle8x16(v184, v184, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v188 ^ v_shuffle8x16(v189, v189, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v191 = v_shl32x4(v190, 31) ^ v_shl32x4(v190, 30) ^ v_shl32x4(v190, 25);
        v192 = v190 ^ v_shuffle8x16(v191, v191, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v4 = v186 ^ v_shuffle8x16(v184, v184, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v187 ^ v_shuffle8x16(v189, v189, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v192, 1) ^ v_lshr32x4(v192, 2) ^ v_lshr32x4(v192, 7) ^ v_shuffle8x16(v191, v191, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v192);
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v193 = (uint32_t)v3 & 0xfffffff0;
    if ((int32_t)v8 >= v193) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v194 = *(uint128_u *)v1;
    v195 = pshufb(v194, *(uint128_u *)&g_1468424c0);
    *(uint128_u *)v1 = v_add32x4(v194, *(uint128_u *)&g_1468423c0);
    v196 = a1 + 16;
    v197 = a1 + 32;
    v198 = a1 + 48;
    v199 = a1 + 64;
    v200 = a1 + 80;
    v201 = a1 + 96;
    v202 = a1 + 112;
    v203 = a1 + 128;
    v204 = a1 + 144;
    v205 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v195 ^ *(uint128_u *)a1, *(uint128_u *)v196), *(uint128_u *)v197), *(uint128_u *)v198), *(uint128_u *)v199), *(uint128_u *)v200), *(uint128_u *)v201), *(uint128_u *)v202), *(uint128_u *)v203), *(uint128_u *)v204);
    v206 = a1 + 160;
    v207 = *(uint128_t *)v206;
    v208 = a2 < 11;
    if (!v208) {
        v205 = aesenc(aesenc(v205, v207), *(uint128_u *)(a1 + 176));
        v207 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v205 = aesenc(aesenc(v205, v207), *(uint128_u *)(a1 + 208));
            v207 = *(uint128_t *)(a1 + 224);
        }
    }
    v209 = aesenclast(v205, v207) ^ *(uint128_u *)(a4 + v8);
    *(uint128_u *)(a3 + v8) = v209;
    v210 = (uint32_t)v8 + 16;
    v211 = v4 ^ pshufb(v209, *(uint128_u *)&g_1468424e0);
    v212 = (uint32_t)v210;
    while (v210 < v193) {
        v213 = *(uint128_u *)(a4 + v212);
        v214 = *(uint128_u *)v1;
        v215 = pshufb(v214, *(uint128_u *)&g_1468424c0);
        *(uint128_u *)v1 = v_add32x4(v214, *(uint128_u *)&g_1468423c0);
        v216 = pclmulqdq(v211, v7, 16) ^ pclmulqdq(v211, v7, 1);
        v217 = v_shuffle8x16(v216, v216, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v211, v7, 0);
        v218 = *(uint128_t *)&g_146842500;
        v219 = v_shuffle32x4(v217, v217, 2, 3, 0, 1) ^ pclmulqdq(v217, v218, 16);
        v220 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v215 ^ *(uint128_u *)a1, *(uint128_u *)v196), *(uint128_u *)v197), *(uint128_u *)v198), *(uint128_u *)v199), *(uint128_u *)v200), *(uint128_u *)v201), *(uint128_u *)v202), *(uint128_u *)v203), *(uint128_u *)v204);
        v221 = v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ pclmulqdq(v219, v218, 16) ^ (pclmulqdq(v211, v7, 17) ^ v_shuffle8x16(v216, v216, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v222 = *(uint128_t *)v206;
        if (v208) goto continue_b19;
        v220 = aesenc(aesenc(v220, v222), *(uint128_u *)(a1 + 176));
        v222 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v220 = aesenc(aesenc(v220, v222), *(uint128_u *)(a1 + 208));
            v222 = *(uint128_t *)(a1 + 224);
        }
    continue_b19:
        v223 = aesenclast(v220, v222) ^ v213;
        *(uint128_u *)(a3 + v212) = v223;
        v210 = (uint32_t)v212 + 16;
        v211 = v221 ^ pshufb(v223, *(uint128_u *)&g_1468424e0);
        v212 = (uint32_t)v210;
    }
    v224 = pclmulqdq(v211, v7, 17);
    v225 = pclmulqdq(v211, v7, 0);
    v226 = pclmulqdq(v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7, v_shuffle32x4(v211, v211, 2, 3, 0, 1) ^ v211, 0) ^ v225 ^ v224;
    v227 = v225 ^ v_shuffle8x16(v226, v226, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v228 = v_shl32x4(v227, 31) ^ v_shl32x4(v227, 30) ^ v_shl32x4(v227, 25);
    v229 = v227 ^ v_shuffle8x16(v228, v228, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v4 = v224 ^ v_shuffle8x16(v226, v226, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v229, 1) ^ v_lshr32x4(v229, 2) ^ v_lshr32x4(v229, 7) ^ v_shuffle8x16(v228, v228, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v229);
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_145658196(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint32_t v13;
    uint128_t local_a8;

    v1 = *(uint128_t *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = *(uint128_t *)a1 ^ v_shuffle64x2((uint128_t)((uint64_t)a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2);
    v5 = pclmulqdq(v4, v3, 17);
    v6 = pclmulqdq(v4, v3, 0);
    v7 = pclmulqdq(v_shuffle32x4(v3, v3, 2, 3, 0, 1) ^ v3, v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, 0) ^ v6 ^ v5;
    v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v9 = v_shl32x4(v8, 31) ^ v_shl32x4(v8, 30) ^ v_shl32x4(v8, 25);
    v10 = v8 ^ v_shuffle8x16(v9, v9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v11 = pshufb(v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v10, 1) ^ v_lshr32x4(v10, 2) ^ v_lshr32x4(v10, 7) ^ v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v10), *(uint128_u *)&g_1468424e0) ^ *(uint128_t *)a7;
    if (a3 != 16) {
        local_a8 = v11;
        v12 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v12) = *(uint8_t *)((void *)&local_a8 + v12);
            v13 = (uint32_t)v12 + 1;
            if (v13 == a3) {
                return a1;
            }
            v12 = v13;
        }
    }
    *(uint128_u *)a2 = v11;
    return a1;
}

void *sub_145658352(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v64, *v68, *v70, *v73, *v75, *v78, *v80, *v84, *v86, *v89, *v91, *v94, *v96, *v100,
        *v102, *v106;
    int32_t v3, v9, v125, v126, v127;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66,
        v67, v69, v71, v72, v74, v76, v77, v79, v81, v82, v83, v85, v87, v88, v90, v92, v93, v95, v97,
        v98, v99, v101, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137;
    uint64_t v8, v51, v52, v53;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v3 < 128) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 0);
        v11 = v_shl32x4(v10, 31) ^ v_shl32x4(v10, 30) ^ v_shl32x4(v10, 25);
        v12 = v10 ^ v_shuffle8x16(v11, v11, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v13 = pclmulqdq(v7, v7, 17) ^ (v_lshr32x4(v12, 1) ^ v_lshr32x4(v12, 2) ^ v_lshr32x4(v12, 7) ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v12);
        v14 = pclmulqdq(v13, v7, 17);
        v15 = pclmulqdq(v13, v7, 0);
        v16 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v17 = v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ v13;
        v18 = pclmulqdq(v16, v17, 0) ^ v15 ^ v14;
        v19 = v15 ^ v_shuffle8x16(v18, v18, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v20 = v_shl32x4(v19, 31) ^ v_shl32x4(v19, 30) ^ v_shl32x4(v19, 25);
        v21 = v19 ^ v_shuffle8x16(v20, v20, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v22 = v14 ^ v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v21, 1) ^ v_lshr32x4(v21, 2) ^ v_lshr32x4(v21, 7) ^ v_shuffle8x16(v20, v20, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v21);
        v23 = pclmulqdq(v13, v13, 0);
        v24 = v_shl32x4(v23, 31) ^ v_shl32x4(v23, 30) ^ v_shl32x4(v23, 25);
        v25 = v23 ^ v_shuffle8x16(v24, v24, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v26 = pclmulqdq(v13, v13, 17) ^ (v_lshr32x4(v25, 1) ^ v_lshr32x4(v25, 2) ^ v_lshr32x4(v25, 7) ^ v_shuffle8x16(v24, v24, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v25);
        v27 = pclmulqdq(v22, v13, 17);
        v28 = pclmulqdq(v22, v13, 0);
        v29 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ v22;
        v30 = pclmulqdq(v17, v29, 0) ^ v28 ^ v27;
        v31 = v28 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v32 = v_shl32x4(v31, 31) ^ v_shl32x4(v31, 30) ^ v_shl32x4(v31, 25);
        v33 = v31 ^ v_shuffle8x16(v32, v32, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v34 = v27 ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v33, 1) ^ v_lshr32x4(v33, 2) ^ v_lshr32x4(v33, 7) ^ v_shuffle8x16(v32, v32, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v33);
        v35 = pclmulqdq(v22, v22, 0);
        v36 = v_shl32x4(v35, 31) ^ v_shl32x4(v35, 30) ^ v_shl32x4(v35, 25);
        v37 = v35 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v38 = pclmulqdq(v22, v22, 17) ^ (v_lshr32x4(v37, 1) ^ v_lshr32x4(v37, 2) ^ v_lshr32x4(v37, 7) ^ v_shuffle8x16(v36, v36, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v37);
        v39 = pclmulqdq(v26, v22, 17);
        v40 = pclmulqdq(v26, v22, 0);
        v41 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ v26;
        v42 = pclmulqdq(v29, v41, 0) ^ v40 ^ v39;
        v43 = v40 ^ v_shuffle8x16(v42, v42, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v44 = v_shl32x4(v43, 31) ^ v_shl32x4(v43, 30) ^ v_shl32x4(v43, 25);
        v45 = v43 ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v46 = v39 ^ v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v45, 1) ^ v_lshr32x4(v45, 2) ^ v_lshr32x4(v45, 7) ^ v_shuffle8x16(v44, v44, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v45);
        v47 = pclmulqdq(v26, v26, 0);
        v48 = v_shl32x4(v47, 31) ^ v_shl32x4(v47, 30) ^ v_shl32x4(v47, 25);
        v49 = v47 ^ v_shuffle8x16(v48, v48, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v50 = pclmulqdq(v26, v26, 17) ^ (v_lshr32x4(v49, 1) ^ v_lshr32x4(v49, 2) ^ v_lshr32x4(v49, 7) ^ v_shuffle8x16(v48, v48, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v49);
        v51 = 0;
        do {
            v52 = a4 + v51;
            v53 = a3 + v51;
            v54 = *(uint128_u *)v1;
            v55 = *(uint128_t *)&g_1468424c0;
            v56 = pshufb(v_add32x4(v54, *(uint128_u *)&g_1468423c0), v55);
            v57 = pshufb(v_add32x4(v54, *(uint128_u *)&g_1468423e0), v55);
            v58 = pshufb(v_add32x4(v54, *(uint128_u *)&g_146842400), v55);
            v59 = pshufb(v_add32x4(v54, *(uint128_u *)&g_146842420), v55);
            v60 = pshufb(v_add32x4(v54, *(uint128_u *)&g_146842440), v55);
            v61 = pshufb(v_add32x4(v54, *(uint128_u *)&g_146842460), v55);
            v62 = pshufb(v_add32x4(v54, *(uint128_u *)&g_146842480), v55);
            v63 = *(uint128_t *)a1;
            *(uint128_u *)v1 = v_add32x4(v54, *(uint128_u *)&g_1468424a0);
            v64 = a1 + 16;
            v65 = pshufb(*(uint128_u *)v52, *(uint128_u *)&g_1468424e0) ^ v4;
            v66 = pclmulqdq(v65, v50, 17);
            v67 = pclmulqdq(v65, v50, 0);
            v68 = (void *)(v52 + 16);
            v69 = pshufb(*(uint128_u *)v68, *(uint128_u *)&g_1468424e0);
            v70 = a1 + 32;
            v71 = pclmulqdq(v69, v46, 17);
            v72 = pclmulqdq(v69, v46, 0);
            v73 = (void *)(v52 + 32);
            v74 = pshufb(*(uint128_u *)v73, *(uint128_u *)&g_1468424e0);
            v75 = a1 + 48;
            v76 = pclmulqdq(v74, v38, 17);
            v77 = pclmulqdq(v74, v38, 0);
            v78 = (void *)(v52 + 48);
            v79 = pshufb(*(uint128_u *)v78, *(uint128_u *)&g_1468424e0);
            v80 = a1 + 64;
            v81 = pclmulqdq(v79, v34, 17);
            v82 = pclmulqdq(v79, v34, 0);
            v83 = pclmulqdq(v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ v50, v_shuffle32x4(v65, v65, 2, 3, 0, 1) ^ v65, 0) ^ v67 ^ v66 ^ v72 ^ v71 ^ pclmulqdq(v_shuffle32x4(v46, v46, 2, 3, 0, 1) ^ v46, v_shuffle32x4(v69, v69, 2, 3, 0, 1) ^ v69, 0) ^ v77 ^ v76 ^ pclmulqdq(v_shuffle32x4(v38, v38, 2, 3, 0, 1) ^ v38, v_shuffle32x4(v74, v74, 2, 3, 0, 1) ^ v74, 0) ^ v82 ^ v81;
            v84 = (void *)(v52 + 64);
            v85 = pshufb(*(uint128_u *)v84, *(uint128_u *)&g_1468424e0);
            v86 = a1 + 80;
            v87 = pclmulqdq(v85, v26, 17);
            v88 = pclmulqdq(v85, v26, 0);
            v89 = (void *)(v52 + 80);
            v90 = pshufb(*(uint128_u *)v89, *(uint128_u *)&g_1468424e0);
            v91 = a1 + 96;
            v92 = pclmulqdq(v90, v22, 17);
            v93 = pclmulqdq(v90, v22, 0);
            v94 = (void *)(v52 + 96);
            v95 = pshufb(*(uint128_u *)v94, *(uint128_u *)&g_1468424e0);
            v96 = a1 + 112;
            v97 = pclmulqdq(v95, v13, 17);
            v98 = pclmulqdq(v95, v13, 0);
            v99 = v83 ^ pclmulqdq(v_shuffle32x4(v34, v34, 2, 3, 0, 1) ^ v34, v_shuffle32x4(v79, v79, 2, 3, 0, 1) ^ v79, 0) ^ v88 ^ v87 ^ pclmulqdq(v41, v_shuffle32x4(v85, v85, 2, 3, 0, 1) ^ v85, 0) ^ v93 ^ v92 ^ pclmulqdq(v29, v_shuffle32x4(v90, v90, 2, 3, 0, 1) ^ v90, 0) ^ v98 ^ v97 ^ pclmulqdq(v17, v_shuffle32x4(v95, v95, 2, 3, 0, 1) ^ v95, 0);
            v100 = (void *)(v52 + 112);
            v101 = pshufb(*(uint128_u *)v100, *(uint128_u *)&g_1468424e0);
            v102 = a1 + 128;
            v103 = pclmulqdq(v101, v7, 17);
            v104 = pclmulqdq(v101, v7, 0);
            v105 = v99 ^ v104 ^ v103 ^ pclmulqdq(v16, v_shuffle32x4(v101, v101, 2, 3, 0, 1) ^ v101, 0);
            v106 = a1 + 144;
            v107 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v54, v55) ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v108 = v67 ^ v72 ^ v77 ^ v82 ^ v88 ^ v93 ^ v98 ^ v104 ^ v_shuffle8x16(v105, v105, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v109 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v56 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v110 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v57 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v111 = v_shl32x4(v108, 31) ^ v_shl32x4(v108, 30) ^ v_shl32x4(v108, 25);
            v112 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v58 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v113 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v59 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v114 = v108 ^ v_shuffle8x16(v111, v111, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v115 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v60 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v116 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v61 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v117 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v62 ^ v63, *(uint128_u *)v64), *(uint128_u *)v70), *(uint128_u *)v75), *(uint128_u *)v80), *(uint128_u *)v86), *(uint128_u *)v91), *(uint128_u *)v96), *(uint128_u *)v102), *(uint128_u *)v106);
            v4 = v114 ^ (v_lshr32x4(v114, 1) ^ v_lshr32x4(v114, 2) ^ v_lshr32x4(v114, 7) ^ v_shuffle8x16(v111, v111, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v66 ^ v71 ^ v76 ^ v81 ^ v87 ^ v92 ^ v97 ^ v103 ^ v_shuffle8x16(v105, v105, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v118 = *(uint128_t *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v119 = *(uint128_t *)(a1 + 176);
            v107 = aesenc(aesenc(v107, v118), v119);
            v109 = aesenc(aesenc(v109, v118), v119);
            v110 = aesenc(aesenc(v110, v118), v119);
            v112 = aesenc(aesenc(v112, v118), v119);
            v113 = aesenc(aesenc(v113, v118), v119);
            v115 = aesenc(aesenc(v115, v118), v119);
            v116 = aesenc(aesenc(v116, v118), v119);
            v117 = aesenc(aesenc(v117, v118), v119);
            v118 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v120 = *(uint128_t *)(a1 + 208);
                v107 = aesenc(aesenc(v107, v118), v120);
                v109 = aesenc(aesenc(v109, v118), v120);
                v110 = aesenc(aesenc(v110, v118), v120);
                v112 = aesenc(aesenc(v112, v118), v120);
                v113 = aesenc(aesenc(v113, v118), v120);
                v115 = aesenc(aesenc(v115, v118), v120);
                v116 = aesenc(aesenc(v116, v118), v120);
                v117 = aesenc(aesenc(v117, v118), v120);
                v118 = *(uint128_t *)(a1 + 224);
            }
        continue_b5:
            v121 = aesenclast(v109, v118) ^ *(uint128_u *)v68;
            *(uint128_u *)v53 = aesenclast(v107, v118) ^ *(uint128_u *)v52;
            *(uint128_u *)(v53 + 16) = v121;
            v122 = aesenclast(v112, v118) ^ *(uint128_u *)v78;
            *(uint128_u *)(v53 + 32) = aesenclast(v110, v118) ^ *(uint128_u *)v73;
            *(uint128_u *)(v53 + 48) = v122;
            v123 = aesenclast(v115, v118) ^ *(uint128_u *)v89;
            *(uint128_u *)(v53 + 64) = aesenclast(v113, v118) ^ *(uint128_u *)v84;
            *(uint128_u *)(v53 + 80) = v123;
            v124 = aesenclast(v117, v118) ^ *(uint128_u *)v100;
            *(uint128_u *)(v53 + 96) = aesenclast(v116, v118) ^ *(uint128_u *)v94;
            *(uint128_u *)(v53 + 112) = v124;
            v125 = (uint32_t)v51 + 128;
            v51 = (uint32_t)v125;
        } while (v125 < v9);
        v8 = (uint32_t)v125;
    }
    if (__builtin_expect(!!((int32_t)v8 >= v3), 0)) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v126 = (uint32_t)v3 & 0xfffffff0;
    v127 = v8;
    while (v127 < v126) {
        v128 = *(uint128_u *)(a4 + v8);
        v129 = pshufb(v128, *(uint128_u *)&g_1468424e0) ^ v4;
        v130 = *(uint128_u *)v1;
        v131 = pshufb(v130, *(uint128_u *)&g_1468424c0);
        *(uint128_u *)v1 = v_add32x4(v130, *(uint128_u *)&g_1468423c0);
        v132 = pclmulqdq(v129, v7, 16) ^ pclmulqdq(v129, v7, 1);
        v133 = v_shuffle8x16(v132, v132, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v129, v7, 0);
        v134 = *(uint128_t *)&g_146842500;
        v135 = v_shuffle32x4(v133, v133, 2, 3, 0, 1) ^ pclmulqdq(v133, v134, 16);
        v136 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v131 ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
        v4 = v_shuffle32x4(v135, v135, 2, 3, 0, 1) ^ pclmulqdq(v135, v134, 16) ^ (pclmulqdq(v129, v7, 17) ^ v_shuffle8x16(v132, v132, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v137 = *(uint128_t *)(a1 + 160);
        if (a2 < 11) goto continue_b12;
        v136 = aesenc(aesenc(v136, v137), *(uint128_u *)(a1 + 176));
        v137 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v136 = aesenc(aesenc(v136, v137), *(uint128_u *)(a1 + 208));
            v137 = *(uint128_t *)(a1 + 224);
        }
    continue_b12:
        *(uint128_u *)(a3 + v8) = aesenclast(v136, v137) ^ v128;
        v127 = (uint32_t)v8 + 16;
        v8 = (uint32_t)v127;
    }
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_14565903d(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v17;
    uint64_t v14, v15;
    uint8_t v16;
    uint128_t local_d8;

    v1 = (void *)a8;
    v2 = *(uint128_t *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_u *)&g_146842500) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = *(uint128_t *)a1 ^ v_shuffle64x2((uint128_t)((uint64_t)a4 << 3), (uint128_t)((uint64_t)a5 << 3), 0, 2);
    v6 = pclmulqdq(v5, v4, 17);
    v7 = pclmulqdq(v5, v4, 0);
    v8 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v5, v5, 2, 3, 0, 1) ^ v5, 0) ^ v7 ^ v6;
    v9 = v7 ^ v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v10 = v_shl32x4(v9, 31) ^ v_shl32x4(v9, 30) ^ v_shl32x4(v9, 25);
    v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v12 = pshufb(v6 ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v11, 1) ^ v_lshr32x4(v11, 2) ^ v_lshr32x4(v11, 7) ^ v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v11), *(uint128_u *)&g_1468424e0) ^ *(uint128_t *)a7;
    if (a3 == 16) {
        v13 = movemask8x16(v_eq8x16(v12, *(uint128_u *)a2)) == 0xffff;
    } else {
        local_d8 = v12;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = (uint8_t)v15 | (*(uint8_t *)((void *)&local_d8 + v14) ^ *(uint8_t *)(a2 + v14));
            v17 = (uint32_t)v14 + 1;
            if (v17 != a3) {
                v14 = v17;
                v15 = (v15 & 0xffffffffffffff00) | v16;
            } else {
                break;
            }
        }
        v13 = (v15 & 0xffffffffffffff00) | (uint8_t)(v16 == 0);
    }
    *(uint32_u *)v1 = v13;
    return a1;
}
