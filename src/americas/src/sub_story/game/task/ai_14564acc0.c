#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14564acc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_14564acc0(void *a1, void *a2, uint64_t a3, struct s_14564acc0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    uint128_t xmm0;
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v172, *v174, *v176, *v178,
        *v180, *v182, *v184, *v186, *v188, *v198, *v212, *v213, *v321, *v322, *v325, *v326, *v327, *v328,
        *v329, *v330, *v331, *v332, *v333, *v335, *v342, *v343;
    int32_t v2, v3, v4, v7, v24, v37, v39, v82, v95, v97, v112, v273, v320, v340, v353, v365, v367;
    uint32_t v5, v384;
    uint128_t v17, v19, v21, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v173, v175, v177, v179, v181, v183, v185, v187, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v199, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232,
        v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248,
        v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v274, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313,
        v314, v315, v316, v317, v318, v319, v323, v324, v334, v336, v338, v339, v344, v345, v346, v347,
        v348, v349, v350, v351, v352, v354, v355, v356, v357, v358, v359, v360, v361, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382;
    bool v20, v200, v337;
    uint64_t v23, v25, v38, v81, v83, v96, v111, v211, v341, v362, v363, v366, v383;
    uint8_t v364;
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
        v17 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16);
        v18 = v6 + 160;
        v19 = *(uint128_t *)v18;
        v20 = v7 < 11;
        if (!v20) {
            v17 = aesenc(aesenc(v17, v19), *(uint128_t *)(v6 + 176));
            v19 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v17 = aesenc(aesenc(v17, v19), *(uint128_t *)(v6 + 208));
                v19 = *(uint128_t *)(v6 + 224);
            }
        }
        v21 = pshufb(aesenclast(v17, v19), *(uint128_t *)&g_146842340);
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
                    v26 = v22 ^ pshufb(*(uint128_u *)((void *)a4 + v25), *(uint128_t *)&g_146842340);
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
            v40 = v22 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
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
        xmm0 = v_lshr32x4(v61, 7);
        v62 = pshufb((v_shl32x4(v56, 1) | v_shuffle8x16(v57, v57, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v58, v58, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ xmm0 ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61), *(uint128_t *)&g_146842340);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v62, *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16);
        v64 = *(uint128_t *)v18;
        if (__builtin_expect(!!(!v20), 1)) {
            v63 = aesenc(aesenc(v63, v64), *(uint128_t *)(v6 + 176));
            v64 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v63 = aesenc(aesenc(v63, v64), *(uint128_t *)(v6 + 208));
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
        v21 = pshufb(aesenclast(v75, v77), *(uint128_t *)&g_146842340);
        *(uint128_u *)&local_178[144] = aesenclast(v76, v77);
    }
    if (v3 == 0) {
        v80 = 0;
    } else {
        if (__builtin_expect(!!(v3 < 16), 0)) {
            v81 = 0;
            v80 = 0;
        } else {
            v82 = (uint32_t)v3 & 0xfffffff0;
            v83 = 0;
            v80 = 0;
            do {
                v84 = v80 ^ pshufb(*(uint128_u *)(a3 + v83), *(uint128_t *)&g_146842340);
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
                xmm0 = v_lshr32x4(v94, 7);
                v80 = (v_shl32x4(v89, 1) | v_shuffle8x16(v90, v90, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v91, v91, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v94, 1) ^ v_lshr32x4(v94, 2) ^ xmm0 ^ v_shuffle8x16(v93, v93, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v94);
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
        v98 = v80 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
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
        xmm0 = v_lshr32x4(v108, 7);
        v80 = (v_shl32x4(v103, 1) | v_shuffle8x16(v104, v104, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v105, v105, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v108, 1) ^ v_lshr32x4(v108, 2) ^ xmm0 ^ v_shuffle8x16(v107, v107, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v108);
    }
L_b28:
    *(uint128_u *)&local_178[128] = v_add32x4(pshufb(v62, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    v109 = v_lshr64x2(v21, 63);
    v110 = (v_ashr32x4(v_shuffle32x4(v21, v21, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v21, 1) | v_shuffle8x16(v109, v109, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v111 = 0;
    } else {
        v112 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)local_178 = v110;
        v113 = pclmulqdq(v110, v110, 17);
        v114 = pclmulqdq(v110, v110, 0);
        v115 = v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110;
        v116 = pclmulqdq(v115, v115, 0) ^ v114 ^ v113;
        v117 = v114 ^ v_shuffle8x16(v116, v116, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v118 = v_shl32x4(v117, 31) ^ v_shl32x4(v117, 30) ^ v_shl32x4(v117, 25);
        v119 = v117 ^ v_shuffle8x16(v118, v118, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v120 = v113 ^ v_shuffle8x16(v116, v116, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v119, 1) ^ v_lshr32x4(v119, 2) ^ v_lshr32x4(v119, 7) ^ v_shuffle8x16(v118, v118, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v119);
        *(uint128_u *)&local_178[16] = v120;
        v121 = pclmulqdq(v120, v110, 17);
        v122 = pclmulqdq(v120, v110, 0);
        v123 = v_shuffle32x4(v120, v120, 2, 3, 0, 1) ^ v120;
        v124 = pclmulqdq(v115, v123, 0) ^ v122 ^ v121;
        v125 = v122 ^ v_shuffle8x16(v124, v124, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v126 = v_shl32x4(v125, 31) ^ v_shl32x4(v125, 30) ^ v_shl32x4(v125, 25);
        v127 = v125 ^ v_shuffle8x16(v126, v126, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v128 = v121 ^ v_shuffle8x16(v124, v124, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v127, 1) ^ v_lshr32x4(v127, 2) ^ v_lshr32x4(v127, 7) ^ v_shuffle8x16(v126, v126, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v127);
        *(uint128_u *)&local_178[32] = v128;
        v129 = pclmulqdq(v120, v120, 17);
        v130 = pclmulqdq(v120, v120, 0);
        v131 = pclmulqdq(v123, v123, 0) ^ v130 ^ v129;
        v132 = v130 ^ v_shuffle8x16(v131, v131, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v133 = v_shl32x4(v132, 31) ^ v_shl32x4(v132, 30) ^ v_shl32x4(v132, 25);
        v134 = v132 ^ v_shuffle8x16(v133, v133, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v135 = v129 ^ v_shuffle8x16(v131, v131, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v134, 1) ^ v_lshr32x4(v134, 2) ^ v_lshr32x4(v134, 7) ^ v_shuffle8x16(v133, v133, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v134);
        *(uint128_u *)&local_178[48] = v135;
        v136 = pclmulqdq(v128, v120, 17);
        v137 = pclmulqdq(v128, v120, 0);
        v138 = v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ v128;
        v139 = pclmulqdq(v123, v138, 0) ^ v137 ^ v136;
        v140 = v137 ^ v_shuffle8x16(v139, v139, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v141 = v_shl32x4(v140, 31) ^ v_shl32x4(v140, 30) ^ v_shl32x4(v140, 25);
        v142 = v140 ^ v_shuffle8x16(v141, v141, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[64] = v136 ^ v_shuffle8x16(v139, v139, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v142, 1) ^ v_lshr32x4(v142, 2) ^ v_lshr32x4(v142, 7) ^ v_shuffle8x16(v141, v141, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v142);
        v143 = pclmulqdq(v128, v128, 17);
        v144 = pclmulqdq(v128, v128, 0);
        v145 = pclmulqdq(v138, v138, 0) ^ v144 ^ v143;
        v146 = v144 ^ v_shuffle8x16(v145, v145, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v147 = v_shl32x4(v146, 31) ^ v_shl32x4(v146, 30) ^ v_shl32x4(v146, 25);
        v148 = v146 ^ v_shuffle8x16(v147, v147, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[80] = v143 ^ v_shuffle8x16(v145, v145, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v148, 1) ^ v_lshr32x4(v148, 2) ^ v_lshr32x4(v148, 7) ^ v_shuffle8x16(v147, v147, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v148);
        v149 = pclmulqdq(v135, v128, 17);
        v150 = pclmulqdq(v135, v128, 0);
        v151 = v_shuffle32x4(v135, v135, 2, 3, 0, 1) ^ v135;
        v152 = pclmulqdq(v138, v151, 0) ^ v150 ^ v149;
        v153 = v150 ^ v_shuffle8x16(v152, v152, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v154 = v_shl32x4(v153, 31) ^ v_shl32x4(v153, 30) ^ v_shl32x4(v153, 25);
        v155 = v153 ^ v_shuffle8x16(v154, v154, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[96] = v149 ^ v_shuffle8x16(v152, v152, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v155, 1) ^ v_lshr32x4(v155, 2) ^ v_lshr32x4(v155, 7) ^ v_shuffle8x16(v154, v154, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v155);
        v156 = pclmulqdq(v135, v135, 17);
        v157 = pclmulqdq(v135, v135, 0);
        v158 = pclmulqdq(v151, v151, 0) ^ v157 ^ v156;
        v159 = v157 ^ v_shuffle8x16(v158, v158, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v160 = v_shl32x4(v159, 31) ^ v_shl32x4(v159, 30) ^ v_shl32x4(v159, 25);
        v161 = v159 ^ v_shuffle8x16(v160, v160, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_178[112] = v156 ^ v_shuffle8x16(v158, v158, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v161, 1) ^ v_lshr32x4(v161, 2) ^ v_lshr32x4(v161, 7) ^ v_shuffle8x16(v160, v160, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v161);
        v162 = *(uint128_u *)&local_178[128];
        v163 = *(uint128_t *)&g_146842320;
        v164 = pshufb(v_add32x4(v162, *(uint128_t *)&g_146842220), v163);
        v165 = pshufb(v_add32x4(v162, *(uint128_t *)&g_146842240), v163);
        v166 = pshufb(v_add32x4(v162, *(uint128_t *)&g_146842260), v163);
        v167 = pshufb(v_add32x4(v162, *(uint128_t *)&g_146842280), v163);
        v168 = pshufb(v_add32x4(v162, *(uint128_t *)&g_1468422a0), v163);
        v169 = pshufb(v_add32x4(v162, *(uint128_t *)&g_1468422c0), v163);
        v170 = pshufb(v_add32x4(v162, *(uint128_t *)&g_1468422e0), v163);
        v171 = *(uint128_t *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v162, *(uint128_t *)&g_146842300);
        v172 = v6 + 16;
        v173 = *(uint128_t *)v172;
        v174 = v6 + 32;
        v175 = *(uint128_t *)v174;
        v176 = v6 + 48;
        v177 = *(uint128_t *)v176;
        v178 = v6 + 64;
        v179 = *(uint128_t *)v178;
        v180 = v6 + 80;
        v181 = *(uint128_t *)v180;
        v182 = v6 + 96;
        v183 = *(uint128_t *)v182;
        v184 = v6 + 112;
        v185 = *(uint128_t *)v184;
        v186 = v6 + 128;
        v187 = *(uint128_t *)v186;
        v188 = v6 + 144;
        v189 = *(uint128_t *)v188;
        v190 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v162, v163) ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v191 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v164 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v192 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v165 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v193 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v166 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v194 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v167 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v195 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v168 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v196 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v169 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v197 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v170 ^ v171, v173), v175), v177), v179), v181), v183), v185), v187), v189);
        v198 = v6 + 160;
        v199 = *(uint128_t *)v198;
        v200 = v7 < 11;
        if (!v200) {
            v201 = *(uint128_t *)(v6 + 176);
            v190 = aesenc(aesenc(v190, v199), v201);
            v191 = aesenc(aesenc(v191, v199), v201);
            v192 = aesenc(aesenc(v192, v199), v201);
            v193 = aesenc(aesenc(v193, v199), v201);
            v194 = aesenc(aesenc(v194, v199), v201);
            v195 = aesenc(aesenc(v195, v199), v201);
            v196 = aesenc(aesenc(v196, v199), v201);
            v197 = aesenc(aesenc(v197, v199), v201);
            v199 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v202 = *(uint128_t *)(v6 + 208);
                v190 = aesenc(aesenc(v190, v199), v202);
                v191 = aesenc(aesenc(v191, v199), v202);
                v192 = aesenc(aesenc(v192, v199), v202);
                v193 = aesenc(aesenc(v193, v199), v202);
                v194 = aesenc(aesenc(v194, v199), v202);
                v195 = aesenc(aesenc(v195, v199), v202);
                v196 = aesenc(aesenc(v196, v199), v202);
                v197 = aesenc(aesenc(v197, v199), v202);
                v199 = *(uint128_t *)(v6 + 224);
            }
        }
        v203 = aesenclast(v190, v199) ^ *(uint128_u *)a1;
        v204 = aesenclast(v191, v199) ^ *(uint128_u *)(a1 + 16);
        *(uint128_u *)a2 = v203;
        *(uint128_u *)(a2 + 16) = v204;
        v205 = aesenclast(v192, v199) ^ *(uint128_u *)(a1 + 32);
        v206 = aesenclast(v193, v199) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)(a2 + 32) = v205;
        *(uint128_u *)(a2 + 48) = v206;
        v207 = aesenclast(v194, v199) ^ *(uint128_u *)(a1 + 64);
        v208 = aesenclast(v195, v199) ^ *(uint128_u *)(a1 + 80);
        *(uint128_u *)(a2 + 64) = v207;
        *(uint128_u *)(a2 + 80) = v208;
        v209 = aesenclast(v196, v199) ^ *(uint128_u *)(a1 + 96);
        v210 = aesenclast(v197, v199) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 96) = v209;
        *(uint128_u *)(a2 + 112) = v210;
        if (v112 < 129) {
            v111 = 128;
        } else {
            v211 = 128;
            do {
                v212 = a1 + v211;
                v213 = a2 + v211;
                v214 = *(uint128_u *)&local_178[128];
                v215 = *(uint128_t *)&g_146842320;
                v216 = pshufb(v_add32x4(v214, *(uint128_t *)&g_146842220), v215);
                v217 = pshufb(v_add32x4(v214, *(uint128_t *)&g_146842240), v215);
                v218 = pshufb(v_add32x4(v214, *(uint128_t *)&g_146842260), v215);
                v219 = pshufb(v_add32x4(v214, *(uint128_t *)&g_146842280), v215);
                v220 = pshufb(v_add32x4(v214, *(uint128_t *)&g_1468422a0), v215);
                v221 = pshufb(v_add32x4(v214, *(uint128_t *)&g_1468422c0), v215);
                v222 = pshufb(v_add32x4(v214, *(uint128_t *)&g_1468422e0), v215);
                v223 = *(uint128_t *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v214, *(uint128_t *)&g_146842300);
                v224 = *(uint128_u *)&local_178[112];
                v225 = pshufb(*(uint128_u *)(v213 - 128), *(uint128_t *)&g_146842340) ^ v80;
                v226 = pclmulqdq(v225, v224, 17);
                v227 = pclmulqdq(v225, v224, 0);
                v228 = *(uint128_u *)&local_178[96];
                v229 = pshufb(*(uint128_u *)(v213 - 112), *(uint128_t *)&g_146842340);
                v230 = pclmulqdq(v229, v228, 17);
                v231 = pclmulqdq(v228, v229, 0);
                v232 = *(uint128_u *)&local_178[80];
                v233 = pshufb(*(uint128_u *)(v213 - 96), *(uint128_t *)&g_146842340);
                v234 = pclmulqdq(v233, v232, 17);
                v235 = pclmulqdq(v232, v233, 0);
                v236 = *(uint128_u *)&local_178[64];
                v237 = pshufb(*(uint128_u *)(v213 - 80), *(uint128_t *)&g_146842340);
                v238 = pclmulqdq(v237, v236, 17);
                v239 = pclmulqdq(v236, v237, 0);
                v240 = pclmulqdq(v_shuffle32x4(v224, v224, 2, 3, 0, 1) ^ v224, v_shuffle32x4(v225, v225, 2, 3, 0, 1) ^ v225, 0) ^ v227 ^ v226 ^ v231 ^ v230 ^ pclmulqdq(v_shuffle32x4(v228, v228, 2, 3, 0, 1) ^ v228, v_shuffle32x4(v229, v229, 2, 3, 0, 1) ^ v229, 0) ^ v235 ^ v234 ^ pclmulqdq(v_shuffle32x4(v232, v232, 2, 3, 0, 1) ^ v232, v_shuffle32x4(v233, v233, 2, 3, 0, 1) ^ v233, 0) ^ v239 ^ v238;
                v241 = *(uint128_u *)&local_178[48];
                v242 = pshufb(*(uint128_u *)(v213 - 64), *(uint128_t *)&g_146842340);
                v243 = pclmulqdq(v242, v241, 17);
                v244 = pclmulqdq(v241, v242, 0);
                v245 = *(uint128_u *)&local_178[32];
                v246 = pshufb(*(uint128_u *)(v213 - 48), *(uint128_t *)&g_146842340);
                v247 = pclmulqdq(v246, v245, 17);
                v248 = pclmulqdq(v245, v246, 0);
                v249 = *(uint128_u *)&local_178[16];
                v250 = pshufb(*(uint128_u *)(v213 - 32), *(uint128_t *)&g_146842340);
                v251 = pclmulqdq(v250, v249, 17);
                v252 = pclmulqdq(v249, v250, 0);
                v253 = v240 ^ pclmulqdq(v_shuffle32x4(v236, v236, 2, 3, 0, 1) ^ v236, v_shuffle32x4(v237, v237, 2, 3, 0, 1) ^ v237, 0) ^ v244 ^ v243 ^ pclmulqdq(v_shuffle32x4(v241, v241, 2, 3, 0, 1) ^ v241, v_shuffle32x4(v242, v242, 2, 3, 0, 1) ^ v242, 0) ^ v248 ^ v247 ^ pclmulqdq(v_shuffle32x4(v245, v245, 2, 3, 0, 1) ^ v245, v_shuffle32x4(v246, v246, 2, 3, 0, 1) ^ v246, 0) ^ v252 ^ v251 ^ pclmulqdq(v_shuffle32x4(v249, v249, 2, 3, 0, 1) ^ v249, v_shuffle32x4(v250, v250, 2, 3, 0, 1) ^ v250, 0);
                v254 = *(uint128_u *)local_178;
                v255 = pshufb(*(uint128_u *)(v213 - 16), *(uint128_t *)&g_146842340);
                v256 = pclmulqdq(v255, v254, 17);
                v257 = pclmulqdq(v254, v255, 0);
                v258 = v253 ^ v257 ^ v256 ^ pclmulqdq(v_shuffle32x4(v254, v254, 2, 3, 0, 1) ^ v254, v_shuffle32x4(v255, v255, 2, 3, 0, 1) ^ v255, 0);
                v259 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v214, v215) ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v260 = v227 ^ v231 ^ v235 ^ v239 ^ v244 ^ v248 ^ v252 ^ v257 ^ v_shuffle8x16(v258, v258, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v261 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v216 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v262 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v217 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v263 = v_shl32x4(v260, 31) ^ v_shl32x4(v260, 30) ^ v_shl32x4(v260, 25);
                v264 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v218 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v265 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v219 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v266 = v260 ^ v_shuffle8x16(v263, v263, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v267 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v220 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v268 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v221 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v269 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v222 ^ v223, *(uint128_t *)v172), *(uint128_t *)v174), *(uint128_t *)v176), *(uint128_t *)v178), *(uint128_t *)v180), *(uint128_t *)v182), *(uint128_t *)v184), *(uint128_t *)v186), *(uint128_t *)v188);
                v80 = v266 ^ (v_lshr32x4(v266, 1) ^ v_lshr32x4(v266, 2) ^ v_lshr32x4(v266, 7) ^ v_shuffle8x16(v263, v263, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v226 ^ v230 ^ v234 ^ v238 ^ v243 ^ v247 ^ v251 ^ v256 ^ v_shuffle8x16(v258, v258, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v270 = *(uint128_t *)v198;
                if (v200) goto continue_b36;
                v271 = *(uint128_t *)(v6 + 176);
                v259 = aesenc(aesenc(v259, v270), v271);
                v261 = aesenc(aesenc(v261, v270), v271);
                v262 = aesenc(aesenc(v262, v270), v271);
                v264 = aesenc(aesenc(v264, v270), v271);
                v265 = aesenc(aesenc(v265, v270), v271);
                v267 = aesenc(aesenc(v267, v270), v271);
                v268 = aesenc(aesenc(v268, v270), v271);
                v269 = aesenc(aesenc(v269, v270), v271);
                v270 = *(uint128_t *)(v6 + 192);
                if (__builtin_expect(!!(v7 >= 13), 0)) {
                    v272 = *(uint128_t *)(v6 + 208);
                    v259 = aesenc(aesenc(v259, v270), v272);
                    v261 = aesenc(aesenc(v261, v270), v272);
                    v262 = aesenc(aesenc(v262, v270), v272);
                    v264 = aesenc(aesenc(v264, v270), v272);
                    v265 = aesenc(aesenc(v265, v270), v272);
                    v267 = aesenc(aesenc(v267, v270), v272);
                    v268 = aesenc(aesenc(v268, v270), v272);
                    v269 = aesenc(aesenc(v269, v270), v272);
                    v270 = *(uint128_t *)(v6 + 224);
                }
            continue_b36:
                v203 = aesenclast(v259, v270) ^ *(uint128_u *)v212;
                v204 = aesenclast(v261, v270) ^ *(uint128_u *)(v212 + 16);
                *(uint128_u *)v213 = v203;
                *(uint128_u *)(v213 + 16) = v204;
                v205 = aesenclast(v262, v270) ^ *(uint128_u *)(v212 + 32);
                v206 = aesenclast(v264, v270) ^ *(uint128_u *)(v212 + 48);
                *(uint128_u *)(v213 + 32) = v205;
                *(uint128_u *)(v213 + 48) = v206;
                v207 = aesenclast(v265, v270) ^ *(uint128_u *)(v212 + 64);
                v208 = aesenclast(v267, v270) ^ *(uint128_u *)(v212 + 80);
                *(uint128_u *)(v213 + 64) = v207;
                *(uint128_u *)(v213 + 80) = v208;
                v209 = aesenclast(v268, v270) ^ *(uint128_u *)(v212 + 96);
                v210 = aesenclast(v269, v270) ^ *(uint128_u *)(v212 + 112);
                *(uint128_u *)(v213 + 96) = v209;
                *(uint128_u *)(v213 + 112) = v210;
                v273 = (uint32_t)v211 + 128;
                v211 = (uint32_t)v273;
            } while (v273 < v112);
            v111 = (uint32_t)v273;
        }
        v274 = *(uint128_t *)&g_146842340;
        v275 = pshufb(v204, v274);
        v276 = pshufb(v205, v274);
        v277 = pshufb(v206, v274);
        v278 = pshufb(v203, v274) ^ v80;
        v279 = pshufb(v207, v274);
        v280 = pshufb(v208, v274);
        v281 = pshufb(v209, v274);
        v282 = pshufb(v210, v274);
        v283 = *(uint128_u *)&local_178[112];
        v284 = pclmulqdq(v283, v278, 17);
        v285 = pclmulqdq(v283, v278, 0);
        v286 = pclmulqdq(v_shuffle32x4(v278, v278, 2, 3, 0, 1) ^ v278, v_shuffle32x4(v283, v283, 2, 3, 0, 1) ^ v283, 0) ^ v285 ^ v284;
        v287 = *(uint128_u *)&local_178[96];
        v288 = pclmulqdq(v287, v275, 17);
        v289 = pclmulqdq(v287, v275, 0);
        v290 = pclmulqdq(v_shuffle32x4(v275, v275, 2, 3, 0, 1) ^ v275, v_shuffle32x4(v287, v287, 2, 3, 0, 1) ^ v287, 0) ^ v289 ^ v288;
        v291 = *(uint128_u *)&local_178[80];
        v292 = pclmulqdq(v291, v276, 17);
        v293 = pclmulqdq(v291, v276, 0);
        v294 = pclmulqdq(v_shuffle32x4(v276, v276, 2, 3, 0, 1) ^ v276, v_shuffle32x4(v291, v291, 2, 3, 0, 1) ^ v291, 0) ^ v293 ^ v292;
        v295 = *(uint128_u *)&local_178[64];
        v296 = pclmulqdq(v295, v277, 17);
        v297 = pclmulqdq(v295, v277, 0);
        v298 = pclmulqdq(v_shuffle32x4(v277, v277, 2, 3, 0, 1) ^ v277, v_shuffle32x4(v295, v295, 2, 3, 0, 1) ^ v295, 0) ^ v297 ^ v296;
        v299 = *(uint128_u *)&local_178[48];
        v300 = pclmulqdq(v299, v279, 17);
        v301 = pclmulqdq(v299, v279, 0);
        v302 = pclmulqdq(v_shuffle32x4(v279, v279, 2, 3, 0, 1) ^ v279, v_shuffle32x4(v299, v299, 2, 3, 0, 1) ^ v299, 0) ^ v301 ^ v300;
        v303 = *(uint128_u *)&local_178[32];
        v304 = pclmulqdq(v303, v280, 17);
        v305 = pclmulqdq(v303, v280, 0);
        v306 = pclmulqdq(v_shuffle32x4(v280, v280, 2, 3, 0, 1) ^ v280, v_shuffle32x4(v303, v303, 2, 3, 0, 1) ^ v303, 0) ^ v305 ^ v304;
        v307 = *(uint128_u *)&local_178[16];
        v308 = pclmulqdq(v307, v281, 17);
        v309 = pclmulqdq(v307, v281, 0);
        v310 = pclmulqdq(v_shuffle32x4(v281, v281, 2, 3, 0, 1) ^ v281, v_shuffle32x4(v307, v307, 2, 3, 0, 1) ^ v307, 0) ^ v309 ^ v308;
        v311 = v285 ^ v_shuffle8x16(v286, v286, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v289 ^ v_shuffle8x16(v290, v290, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v293 ^ v_shuffle8x16(v294, v294, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v297 ^ v_shuffle8x16(v298, v298, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v301 ^ v_shuffle8x16(v302, v302, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v305 ^ v_shuffle8x16(v306, v306, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v309;
        v312 = v284 ^ v_shuffle8x16(v286, v286, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v288 ^ v_shuffle8x16(v290, v290, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v292 ^ v_shuffle8x16(v294, v294, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v296 ^ v_shuffle8x16(v298, v298, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v300 ^ v_shuffle8x16(v302, v302, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v304 ^ v_shuffle8x16(v306, v306, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v308;
        v313 = *(uint128_u *)local_178;
        v314 = pclmulqdq(v313, v282, 17);
        v315 = pclmulqdq(v313, v282, 0);
        v316 = pclmulqdq(v_shuffle32x4(v282, v282, 2, 3, 0, 1) ^ v282, v_shuffle32x4(v313, v313, 2, 3, 0, 1) ^ v313, 0) ^ v315 ^ v314;
        v317 = v311 ^ v_shuffle8x16(v310, v310, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v315 ^ v_shuffle8x16(v316, v316, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v318 = v_shl32x4(v317, 31) ^ v_shl32x4(v317, 30) ^ v_shl32x4(v317, 25);
        v319 = v317 ^ v_shuffle8x16(v318, v318, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        xmm0 = v_lshr32x4(v319, 7);
        v80 = v312 ^ v_shuffle8x16(v310, v310, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v314 ^ v_shuffle8x16(v316, v316, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v319, 1) ^ v_lshr32x4(v319, 2) ^ xmm0 ^ v_shuffle8x16(v318, v318, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v319);
        v110 = *(uint128_u *)local_178;
    }
    if ((int32_t)v111 < v2) {
        v320 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v111 < v320) {
            v321 = a1 + v111;
            v322 = a2 + v111;
            v323 = *(uint128_u *)&local_178[128];
            v324 = pshufb(v323, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
            *(uint128_u *)&local_178[128] = v_add32x4(v323, *(uint128_t *)&g_146842220);
            v325 = v6 + 16;
            v326 = v6 + 32;
            v327 = v6 + 48;
            v328 = v6 + 64;
            v329 = v6 + 80;
            v330 = v6 + 96;
            v331 = v6 + 112;
            v332 = v6 + 128;
            v333 = v6 + 144;
            v334 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v324, *(uint128_t *)v325), *(uint128_t *)v326), *(uint128_t *)v327), *(uint128_t *)v328), *(uint128_t *)v329), *(uint128_t *)v330), *(uint128_t *)v331), *(uint128_t *)v332), *(uint128_t *)v333);
            v335 = v6 + 160;
            v336 = *(uint128_t *)v335;
            v337 = v7 < 11;
            if (!v337) {
                v334 = aesenc(aesenc(v334, v336), *(uint128_t *)(v6 + 176));
                v336 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v334 = aesenc(aesenc(v334, v336), *(uint128_t *)(v6 + 208));
                    v336 = *(uint128_t *)(v6 + 224);
                }
            }
            v338 = aesenclast(v334, v336) ^ *(uint128_u *)v321;
            *(uint128_u *)v322 = v338;
            v339 = v80 ^ pshufb(v338, *(uint128_t *)&g_146842340);
            v340 = (uint32_t)v111 + 16;
            if (v340 >= v320) {
                v111 = (uint32_t)v340;
            } else {
                v341 = (uint32_t)v340;
                do {
                    v342 = a1 + v341;
                    v343 = a2 + v341;
                    v344 = *(uint128_u *)&local_178[128];
                    v345 = pshufb(v344, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
                    *(uint128_u *)&local_178[128] = v_add32x4(v344, *(uint128_t *)&g_146842220);
                    v346 = pclmulqdq(v339, v110, 16) ^ pclmulqdq(v339, v110, 1);
                    v347 = v_shuffle8x16(v346, v346, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v339, v110, 0);
                    xmm0 = *(uint128_t *)&g_146842360;
                    v348 = v_shuffle32x4(v347, v347, 2, 3, 0, 1) ^ pclmulqdq(v347, xmm0, 16);
                    v349 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v345, *(uint128_t *)v325), *(uint128_t *)v326), *(uint128_t *)v327), *(uint128_t *)v328), *(uint128_t *)v329), *(uint128_t *)v330), *(uint128_t *)v331), *(uint128_t *)v332), *(uint128_t *)v333);
                    v350 = v_shuffle32x4(v348, v348, 2, 3, 0, 1) ^ pclmulqdq(v348, xmm0, 16) ^ (pclmulqdq(v339, v110, 17) ^ v_shuffle8x16(v346, v346, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    v351 = *(uint128_t *)v335;
                    if (v337) goto continue_b47;
                    v349 = aesenc(aesenc(v349, v351), *(uint128_t *)(v6 + 176));
                    v351 = *(uint128_t *)(v6 + 192);
                    if (v7 >= 13) {
                        v349 = aesenc(aesenc(v349, v351), *(uint128_t *)(v6 + 208));
                        v351 = *(uint128_t *)(v6 + 224);
                    }
                continue_b47:
                    v352 = aesenclast(v349, v351) ^ *(uint128_u *)v342;
                    *(uint128_u *)v343 = v352;
                    v339 = v350 ^ pshufb(v352, *(uint128_t *)&g_146842340);
                    v353 = (uint32_t)v341 + 16;
                    v341 = (uint32_t)v353;
                } while (v353 < v320);
                v111 = (uint32_t)v353;
            }
            v354 = pclmulqdq(v339, v110, 17);
            v355 = pclmulqdq(v339, v110, 0);
            v356 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v339, v339, 2, 3, 0, 1) ^ v339, 0) ^ v355 ^ v354;
            v357 = v355 ^ v_shuffle8x16(v356, v356, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v358 = v_shl32x4(v357, 31) ^ v_shl32x4(v357, 30) ^ v_shl32x4(v357, 25);
            v359 = v357 ^ v_shuffle8x16(v358, v358, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v80 = v354 ^ v_shuffle8x16(v356, v356, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v359, 1) ^ v_lshr32x4(v359, 2) ^ v_lshr32x4(v359, 7) ^ v_shuffle8x16(v358, v358, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v359);
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v360 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_178[128], *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
            v361 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v360 = aesenc(aesenc(v360, v361), *(uint128_t *)(v6 + 176));
                v361 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v360 = aesenc(aesenc(v360, v361), *(uint128_t *)(v6 + 208));
                    v361 = *(uint128_t *)(v6 + 224);
                }
            }
            local_188 = aesenclast(v360, v361);
            v362 = 0;
            for (;;) {
                v363 = (uint64_t)&local_188 + v362;
                v364 = *(uint8_t *)(a1 + v111) ^ *(uint8_t *)v363;
                *(uint8_t *)(a2 + v111) = v364;
                *(uint8_t *)v363 = v364;
                v365 = (uint32_t)v111 + 1;
                v366 = (uint32_t)v362 + 1;
                if (v365 < v2) {
                    v111 = (uint32_t)v365;
                    v362 = v366;
                } else {
                    break;
                }
            }
            if ((uint32_t)v362 != 15) {
                do {
                    *(uint8_t *)((void *)&local_188 + v366) = 0;
                    v367 = (uint32_t)v366 + 1;
                    v366 = (uint32_t)v367;
                } while (v367 < 16);
            }
            v368 = v80 ^ pshufb(local_188, *(uint128_t *)&g_146842340);
            v369 = pclmulqdq(v368, v110, 17);
            v370 = pclmulqdq(v368, v110, 0);
            v371 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v368, v368, 2, 3, 0, 1) ^ v368, 0) ^ v370 ^ v369;
            v372 = v370 ^ v_shuffle8x16(v371, v371, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v373 = v_shl32x4(v372, 31) ^ v_shl32x4(v372, 30) ^ v_shl32x4(v372, 25);
            v374 = v372 ^ v_shuffle8x16(v373, v373, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v80 = v369 ^ v_shuffle8x16(v371, v371, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v374, 1) ^ v_lshr32x4(v374, 2) ^ v_lshr32x4(v374, 7) ^ v_shuffle8x16(v373, v373, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v374);
        }
    }
    v375 = v80 ^ insert128(insert128(xmm0, (uint64_t)(uint32_t)v2 << 3, 0, 64), (uint64_t)(uint32_t)v3 << 3, 64, 64);
    v376 = pclmulqdq(v375, v110, 17);
    v377 = pclmulqdq(v375, v110, 0);
    v378 = pclmulqdq(v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ v110, v_shuffle32x4(v375, v375, 2, 3, 0, 1) ^ v375, 0) ^ v377 ^ v376;
    v379 = v377 ^ v_shuffle8x16(v378, v378, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v380 = v_shl32x4(v379, 31) ^ v_shl32x4(v379, 30) ^ v_shl32x4(v379, 25);
    v381 = v379 ^ v_shuffle8x16(v380, v380, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v382 = *(uint128_u *)&local_178[144] ^ pshufb(v376 ^ v_shuffle8x16(v378, v378, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v381, 1) ^ v_lshr32x4(v381, 2) ^ v_lshr32x4(v381, 7) ^ v_shuffle8x16(v380, v380, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v381), *(uint128_t *)&g_146842340);
    if (__builtin_expect(!!(v5 != 16), 1)) {
        *(uint128_u *)local_178 = v382;
        v383 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v383) = *(uint8_t *)(local_178 + v383);
            v384 = (uint32_t)v383 + 1;
            if (v384 == v5) {
                return;
            }
            v383 = v384;
        }
    }
    *(uint128_u *)v1 = v382;
    return;
}

void sub_14564d332(void *a1, void *a2, uint64_t a3, struct s_14564d332_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    uint128_t xmm0;
    void *v1, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v164, *v165, *v177,
        *v182, *v184, *v188, *v190, *v194, *v196, *v201, *v203, *v207, *v209, *v213, *v215, *v220, *v222,
        *v226, *v247, *v248;
    int32_t v2, v3, v4, v7, v25, v38, v40, v83, v96, v98, v113, v245, v246, v257, v263;
    uint32_t v5, v279, v283;
    uint128_t v18, v20, v22, v23, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v178, v179, v180, v181, v183, v185, v186, v187, v189, v191, v192, v193, v195, v197,
        v198, v199, v200, v202, v204, v205, v206, v208, v210, v211, v212, v214, v216, v217, v218, v219,
        v221, v223, v224, v225, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v249, v250, v251, v252, v253, v254, v255, v256, v258, v259,
        v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278;
    bool v21;
    uint64_t v24, v26, v39, v82, v84, v97, v112, v163, v260, v262, v280, v281;
    uint8_t v261, v282;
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
        v18 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6, *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16), *(uint128_t *)v17);
        v19 = v6 + 160;
        v20 = *(uint128_t *)v19;
        v21 = v7 < 11;
        if (!v21) {
            v18 = aesenc(aesenc(v18, v20), *(uint128_t *)(v6 + 176));
            v20 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v18 = aesenc(aesenc(v18, v20), *(uint128_t *)(v6 + 208));
                v20 = *(uint128_t *)(v6 + 224);
            }
        }
        v22 = pshufb(aesenclast(v18, v20), *(uint128_t *)&g_146842340);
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
                    v27 = v23 ^ pshufb(*(uint128_u *)((void *)a4 + v26), *(uint128_t *)&g_146842340);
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
            v41 = v23 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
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
        xmm0 = v_lshr32x4(v62, 7);
        v63 = pshufb((v_shl32x4(v57, 1) | v_shuffle8x16(v58, v58, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v59, v59, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v62, 1) ^ v_lshr32x4(v62, 2) ^ xmm0 ^ v_shuffle8x16(v61, v61, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v62), *(uint128_t *)&g_146842340);
        v64 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)v6 ^ v63, *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12), *(uint128_t *)v13), *(uint128_t *)v14), *(uint128_t *)v15), *(uint128_t *)v16), *(uint128_t *)v17);
        v65 = *(uint128_t *)v19;
        if (!v21) {
            v64 = aesenc(aesenc(v64, v65), *(uint128_t *)(v6 + 176));
            v65 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v64 = aesenc(aesenc(v64, v65), *(uint128_t *)(v6 + 208));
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
        v22 = pshufb(aesenclast(v76, v78), *(uint128_t *)&g_146842340);
        *(uint128_u *)&local_198[160] = aesenclast(v77, v78);
    }
    if (v3 == 0) {
        v81 = 0;
    } else {
        if (__builtin_expect(!!(v3 < 16), 0)) {
            v82 = 0;
            v81 = 0;
        } else {
            v83 = (uint32_t)v3 & 0xfffffff0;
            v84 = 0;
            v81 = 0;
            do {
                v85 = v81 ^ pshufb(*(uint128_u *)(a3 + v84), *(uint128_t *)&g_146842340);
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
                xmm0 = v_lshr32x4(v95, 7);
                v81 = (v_shl32x4(v90, 1) | v_shuffle8x16(v91, v91, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v92, v92, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v95, 1) ^ v_lshr32x4(v95, 2) ^ xmm0 ^ v_shuffle8x16(v94, v94, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v95);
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
        v99 = v81 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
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
        xmm0 = v_lshr32x4(v109, 7);
        v81 = (v_shl32x4(v104, 1) | v_shuffle8x16(v105, v105, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v106, v106, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v109, 1) ^ v_lshr32x4(v109, 2) ^ xmm0 ^ v_shuffle8x16(v108, v108, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v109);
    }
L_b28:
    *(uint128_u *)&local_198[144] = v_add32x4(pshufb(v63, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    v110 = v_lshr64x2(v22, 63);
    v111 = (v_ashr32x4(v_shuffle32x4(v22, v22, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v22, 1) | v_shuffle8x16(v110, v110, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v2 < 128), 0)) {
        v112 = 0;
    } else {
        v113 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)&local_198[16] = v111;
        v114 = pclmulqdq(v111, v111, 17);
        v115 = pclmulqdq(v111, v111, 0);
        v116 = v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111;
        v117 = pclmulqdq(v116, v116, 0) ^ v115 ^ v114;
        v118 = v115 ^ v_shuffle8x16(v117, v117, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v119 = v_shl32x4(v118, 31) ^ v_shl32x4(v118, 30) ^ v_shl32x4(v118, 25);
        v120 = v118 ^ v_shuffle8x16(v119, v119, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v121 = v114 ^ v_shuffle8x16(v117, v117, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v120, 1) ^ v_lshr32x4(v120, 2) ^ v_lshr32x4(v120, 7) ^ v_shuffle8x16(v119, v119, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v120);
        *(uint128_u *)&local_198[32] = v121;
        v122 = pclmulqdq(v121, v111, 17);
        v123 = pclmulqdq(v121, v111, 0);
        v124 = v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ v121;
        v125 = pclmulqdq(v116, v124, 0) ^ v123 ^ v122;
        v126 = v123 ^ v_shuffle8x16(v125, v125, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v127 = v_shl32x4(v126, 31) ^ v_shl32x4(v126, 30) ^ v_shl32x4(v126, 25);
        v128 = v126 ^ v_shuffle8x16(v127, v127, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v129 = v122 ^ v_shuffle8x16(v125, v125, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v128, 1) ^ v_lshr32x4(v128, 2) ^ v_lshr32x4(v128, 7) ^ v_shuffle8x16(v127, v127, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v128);
        *(uint128_u *)&local_198[48] = v129;
        v130 = pclmulqdq(v121, v121, 17);
        v131 = pclmulqdq(v121, v121, 0);
        v132 = pclmulqdq(v124, v124, 0) ^ v131 ^ v130;
        v133 = v131 ^ v_shuffle8x16(v132, v132, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v134 = v_shl32x4(v133, 31) ^ v_shl32x4(v133, 30) ^ v_shl32x4(v133, 25);
        v135 = v133 ^ v_shuffle8x16(v134, v134, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v136 = v130 ^ v_shuffle8x16(v132, v132, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v135, 1) ^ v_lshr32x4(v135, 2) ^ v_lshr32x4(v135, 7) ^ v_shuffle8x16(v134, v134, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v135);
        *(uint128_u *)&local_198[64] = v136;
        v137 = pclmulqdq(v129, v121, 17);
        v138 = pclmulqdq(v129, v121, 0);
        v139 = v_shuffle32x4(v129, v129, 2, 3, 0, 1) ^ v129;
        v140 = pclmulqdq(v124, v139, 0) ^ v138 ^ v137;
        v141 = v138 ^ v_shuffle8x16(v140, v140, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v142 = v_shl32x4(v141, 31) ^ v_shl32x4(v141, 30) ^ v_shl32x4(v141, 25);
        v143 = v141 ^ v_shuffle8x16(v142, v142, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[80] = v137 ^ v_shuffle8x16(v140, v140, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v143, 1) ^ v_lshr32x4(v143, 2) ^ v_lshr32x4(v143, 7) ^ v_shuffle8x16(v142, v142, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v143);
        v144 = pclmulqdq(v129, v129, 17);
        v145 = pclmulqdq(v129, v129, 0);
        v146 = pclmulqdq(v139, v139, 0) ^ v145 ^ v144;
        v147 = v145 ^ v_shuffle8x16(v146, v146, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v148 = v_shl32x4(v147, 31) ^ v_shl32x4(v147, 30) ^ v_shl32x4(v147, 25);
        v149 = v147 ^ v_shuffle8x16(v148, v148, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[96] = v144 ^ v_shuffle8x16(v146, v146, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v149, 1) ^ v_lshr32x4(v149, 2) ^ v_lshr32x4(v149, 7) ^ v_shuffle8x16(v148, v148, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v149);
        v150 = pclmulqdq(v136, v129, 17);
        v151 = pclmulqdq(v136, v129, 0);
        v152 = v_shuffle32x4(v136, v136, 2, 3, 0, 1) ^ v136;
        v153 = pclmulqdq(v139, v152, 0) ^ v151 ^ v150;
        v154 = v151 ^ v_shuffle8x16(v153, v153, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v155 = v_shl32x4(v154, 31) ^ v_shl32x4(v154, 30) ^ v_shl32x4(v154, 25);
        v156 = v154 ^ v_shuffle8x16(v155, v155, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[112] = v150 ^ v_shuffle8x16(v153, v153, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v156, 1) ^ v_lshr32x4(v156, 2) ^ v_lshr32x4(v156, 7) ^ v_shuffle8x16(v155, v155, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v156);
        v157 = pclmulqdq(v136, v136, 17);
        v158 = pclmulqdq(v136, v136, 0);
        v159 = pclmulqdq(v152, v152, 0) ^ v158 ^ v157;
        v160 = v158 ^ v_shuffle8x16(v159, v159, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v161 = v_shl32x4(v160, 31) ^ v_shl32x4(v160, 30) ^ v_shl32x4(v160, 25);
        v162 = v160 ^ v_shuffle8x16(v161, v161, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        *(uint128_u *)&local_198[128] = v157 ^ v_shuffle8x16(v159, v159, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v162, 1) ^ v_lshr32x4(v162, 2) ^ v_lshr32x4(v162, 7) ^ v_shuffle8x16(v161, v161, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v162);
        v163 = 0;
        do {
            v164 = a1 + v163;
            v165 = a2 + v163;
            v166 = *(uint128_u *)&local_198[144];
            v167 = *(uint128_t *)&g_146842320;
            v168 = pshufb(v_add32x4(v166, *(uint128_t *)&g_146842220), v167);
            v169 = pshufb(v_add32x4(v166, *(uint128_t *)&g_146842240), v167);
            v170 = pshufb(v_add32x4(v166, *(uint128_t *)&g_146842260), v167);
            v171 = pshufb(v_add32x4(v166, *(uint128_t *)&g_146842280), v167);
            v172 = pshufb(v_add32x4(v166, *(uint128_t *)&g_1468422a0), v167);
            v173 = pshufb(v_add32x4(v166, *(uint128_t *)&g_1468422c0), v167);
            v174 = pshufb(v_add32x4(v166, *(uint128_t *)&g_1468422e0), v167);
            v175 = *(uint128_t *)v6;
            *(uint128_u *)&local_198[144] = v_add32x4(v166, *(uint128_t *)&g_146842300);
            v176 = *(uint128_u *)&local_198[128];
            v177 = v6 + 16;
            v178 = pshufb(*(uint128_u *)v164, *(uint128_t *)&g_146842340) ^ v81;
            v179 = pclmulqdq(v178, v176, 17);
            v180 = pclmulqdq(v178, v176, 0);
            v181 = *(uint128_u *)&local_198[112];
            v182 = v164 + 16;
            v183 = pshufb(*(uint128_u *)v182, *(uint128_t *)&g_146842340);
            v184 = v6 + 32;
            v185 = pclmulqdq(v183, v181, 17);
            v186 = pclmulqdq(v181, v183, 0);
            v187 = *(uint128_u *)&local_198[96];
            v188 = v164 + 32;
            v189 = pshufb(*(uint128_u *)v188, *(uint128_t *)&g_146842340);
            v190 = v6 + 48;
            v191 = pclmulqdq(v189, v187, 17);
            v192 = pclmulqdq(v187, v189, 0);
            v193 = *(uint128_u *)&local_198[80];
            v194 = v164 + 48;
            v195 = pshufb(*(uint128_u *)v194, *(uint128_t *)&g_146842340);
            v196 = v6 + 64;
            v197 = pclmulqdq(v195, v193, 17);
            v198 = pclmulqdq(v193, v195, 0);
            v199 = pclmulqdq(v_shuffle32x4(v176, v176, 2, 3, 0, 1) ^ v176, v_shuffle32x4(v178, v178, 2, 3, 0, 1) ^ v178, 0) ^ v180 ^ v179 ^ v186 ^ v185 ^ pclmulqdq(v_shuffle32x4(v181, v181, 2, 3, 0, 1) ^ v181, v_shuffle32x4(v183, v183, 2, 3, 0, 1) ^ v183, 0) ^ v192 ^ v191 ^ pclmulqdq(v_shuffle32x4(v187, v187, 2, 3, 0, 1) ^ v187, v_shuffle32x4(v189, v189, 2, 3, 0, 1) ^ v189, 0) ^ v198 ^ v197;
            v200 = *(uint128_u *)&local_198[64];
            v201 = v164 + 64;
            v202 = pshufb(*(uint128_u *)v201, *(uint128_t *)&g_146842340);
            v203 = v6 + 80;
            v204 = pclmulqdq(v202, v200, 17);
            v205 = pclmulqdq(v200, v202, 0);
            v206 = *(uint128_u *)&local_198[48];
            v207 = v164 + 80;
            v208 = pshufb(*(uint128_u *)v207, *(uint128_t *)&g_146842340);
            v209 = v6 + 96;
            v210 = pclmulqdq(v208, v206, 17);
            v211 = pclmulqdq(v206, v208, 0);
            v212 = *(uint128_u *)&local_198[32];
            v213 = v164 + 96;
            v214 = pshufb(*(uint128_u *)v213, *(uint128_t *)&g_146842340);
            v215 = v6 + 112;
            v216 = pclmulqdq(v214, v212, 17);
            v217 = pclmulqdq(v212, v214, 0);
            v218 = v199 ^ pclmulqdq(v_shuffle32x4(v193, v193, 2, 3, 0, 1) ^ v193, v_shuffle32x4(v195, v195, 2, 3, 0, 1) ^ v195, 0) ^ v205 ^ v204 ^ pclmulqdq(v_shuffle32x4(v200, v200, 2, 3, 0, 1) ^ v200, v_shuffle32x4(v202, v202, 2, 3, 0, 1) ^ v202, 0) ^ v211 ^ v210 ^ pclmulqdq(v_shuffle32x4(v206, v206, 2, 3, 0, 1) ^ v206, v_shuffle32x4(v208, v208, 2, 3, 0, 1) ^ v208, 0) ^ v217 ^ v216 ^ pclmulqdq(v_shuffle32x4(v212, v212, 2, 3, 0, 1) ^ v212, v_shuffle32x4(v214, v214, 2, 3, 0, 1) ^ v214, 0);
            v219 = *(uint128_u *)&local_198[16];
            v220 = v164 + 112;
            v221 = pshufb(*(uint128_u *)v220, *(uint128_t *)&g_146842340);
            v222 = v6 + 128;
            v223 = pclmulqdq(v221, v219, 17);
            v224 = pclmulqdq(v219, v221, 0);
            v225 = v218 ^ v224 ^ v223 ^ pclmulqdq(v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ v219, v_shuffle32x4(v221, v221, 2, 3, 0, 1) ^ v221, 0);
            v226 = v6 + 144;
            v227 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v166, v167) ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v228 = v180 ^ v186 ^ v192 ^ v198 ^ v205 ^ v211 ^ v217 ^ v224 ^ v_shuffle8x16(v225, v225, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v229 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v168 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v230 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v169 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v231 = v_shl32x4(v228, 31) ^ v_shl32x4(v228, 30) ^ v_shl32x4(v228, 25);
            v232 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v170 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v233 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v171 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v234 = v228 ^ v_shuffle8x16(v231, v231, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v235 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v172 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v236 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v173 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v237 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v174 ^ v175, *(uint128_t *)v177), *(uint128_t *)v184), *(uint128_t *)v190), *(uint128_t *)v196), *(uint128_t *)v203), *(uint128_t *)v209), *(uint128_t *)v215), *(uint128_t *)v222), *(uint128_t *)v226);
            v81 = v234 ^ (v_lshr32x4(v234, 1) ^ v_lshr32x4(v234, 2) ^ v_lshr32x4(v234, 7) ^ v_shuffle8x16(v231, v231, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v179 ^ v185 ^ v191 ^ v197 ^ v204 ^ v210 ^ v216 ^ v223 ^ v_shuffle8x16(v225, v225, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v238 = *(uint128_t *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v239 = *(uint128_t *)(v6 + 176);
            v227 = aesenc(aesenc(v227, v238), v239);
            v229 = aesenc(aesenc(v229, v238), v239);
            v230 = aesenc(aesenc(v230, v238), v239);
            v232 = aesenc(aesenc(v232, v238), v239);
            v233 = aesenc(aesenc(v233, v238), v239);
            v235 = aesenc(aesenc(v235, v238), v239);
            v236 = aesenc(aesenc(v236, v238), v239);
            v237 = aesenc(aesenc(v237, v238), v239);
            v238 = *(uint128_t *)(v6 + 192);
            if (v7 >= 13) {
                v240 = *(uint128_t *)(v6 + 208);
                v227 = aesenc(aesenc(v227, v238), v240);
                v229 = aesenc(aesenc(v229, v238), v240);
                v230 = aesenc(aesenc(v230, v238), v240);
                v232 = aesenc(aesenc(v232, v238), v240);
                v233 = aesenc(aesenc(v233, v238), v240);
                v235 = aesenc(aesenc(v235, v238), v240);
                v236 = aesenc(aesenc(v236, v238), v240);
                v237 = aesenc(aesenc(v237, v238), v240);
                v238 = *(uint128_t *)(v6 + 224);
            }
        continue_b33:
            v241 = aesenclast(v229, v238) ^ *(uint128_u *)v182;
            *(uint128_u *)v165 = aesenclast(v227, v238) ^ *(uint128_u *)v164;
            *(uint128_u *)(v165 + 16) = v241;
            v242 = aesenclast(v232, v238) ^ *(uint128_u *)v194;
            *(uint128_u *)(v165 + 32) = aesenclast(v230, v238) ^ *(uint128_u *)v188;
            *(uint128_u *)(v165 + 48) = v242;
            v243 = aesenclast(v235, v238) ^ *(uint128_u *)v207;
            *(uint128_u *)(v165 + 64) = aesenclast(v233, v238) ^ *(uint128_u *)v201;
            *(uint128_u *)(v165 + 80) = v243;
            xmm0 = *(uint128_u *)v213;
            v244 = aesenclast(v237, v238) ^ *(uint128_u *)v220;
            *(uint128_u *)(v165 + 96) = aesenclast(v236, v238) ^ xmm0;
            *(uint128_u *)(v165 + 112) = v244;
            v245 = (uint32_t)v163 + 128;
            v163 = (uint32_t)v245;
        } while (v245 < v113);
        v112 = (uint32_t)v245;
        v111 = *(uint128_u *)&local_198[16];
    }
    if (__builtin_expect(!!((int32_t)v112 < v2), 1)) {
        v246 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v112 < v246) {
            for (;;) {
                v247 = a1 + v112;
                v248 = a2 + v112;
                v249 = pshufb(*(uint128_u *)v247, *(uint128_t *)&g_146842340) ^ v81;
                v250 = *(uint128_u *)&local_198[144];
                v251 = pshufb(v250, *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6;
                *(uint128_u *)&local_198[144] = v_add32x4(v250, *(uint128_t *)&g_146842220);
                v252 = pclmulqdq(v249, v111, 16) ^ pclmulqdq(v249, v111, 1);
                v253 = v_shuffle8x16(v252, v252, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v249, v111, 0);
                xmm0 = *(uint128_t *)&g_146842360;
                v254 = v_shuffle32x4(v253, v253, 2, 3, 0, 1) ^ pclmulqdq(v253, xmm0, 16);
                v255 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v251, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
                v81 = v_shuffle32x4(v254, v254, 2, 3, 0, 1) ^ pclmulqdq(v254, xmm0, 16) ^ (pclmulqdq(v249, v111, 17) ^ v_shuffle8x16(v252, v252, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v256 = *(uint128_t *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v255 = aesenc(aesenc(v255, v256), *(uint128_t *)(v6 + 176));
                v256 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v255 = aesenc(aesenc(v255, v256), *(uint128_t *)(v6 + 208));
                    v256 = *(uint128_t *)(v6 + 224);
                }
            continue_b40:
                *(uint128_u *)v248 = aesenclast(v255, v256) ^ *(uint128_u *)v247;
                v257 = (uint32_t)v112 + 16;
                if (__builtin_expect(!!(v257 < v246), 0)) {
                    v112 = (uint32_t)v257;
                } else {
                    v112 = (uint32_t)v257;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v258 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(*(uint128_u *)&local_198[144], *(uint128_t *)&g_146842320) ^ *(uint128_t *)v6, *(uint128_t *)(v6 + 16)), *(uint128_t *)(v6 + 32)), *(uint128_t *)(v6 + 48)), *(uint128_t *)(v6 + 64)), *(uint128_t *)(v6 + 80)), *(uint128_t *)(v6 + 96)), *(uint128_t *)(v6 + 112)), *(uint128_t *)(v6 + 128)), *(uint128_t *)(v6 + 144));
            v259 = *(uint128_t *)(v6 + 160);
            if (v7 >= 11) {
                v258 = aesenc(aesenc(v258, v259), *(uint128_t *)(v6 + 176));
                v259 = *(uint128_t *)(v6 + 192);
                if (v7 >= 13) {
                    v258 = aesenc(aesenc(v258, v259), *(uint128_t *)(v6 + 208));
                    v259 = *(uint128_t *)(v6 + 224);
                }
            }
            local_1a8 = aesenclast(v258, v259);
            *(uint128_u *)local_198 = 0;
            v260 = 0;
            do {
                v261 = *(uint8_t *)(a1 + v112);
                v262 = (uint64_t)&local_1a8 + v260;
                *(uint8_t *)(v262 + 16) = v261;
                *(uint8_t *)(a2 + v112) = v261 ^ *(uint8_t *)v262;
                v263 = (uint32_t)v112 + 1;
                v112 = (uint32_t)v263;
                v260 = (uint32_t)v260 + 1;
            } while (v263 < v2);
            v264 = v81 ^ pshufb(*(uint128_u *)local_198, *(uint128_t *)&g_146842340);
            v265 = pclmulqdq(v264, v111, 17);
            v266 = pclmulqdq(v264, v111, 0);
            v267 = pclmulqdq(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111, v_shuffle32x4(v264, v264, 2, 3, 0, 1) ^ v264, 0) ^ v266 ^ v265;
            v268 = v266 ^ v_shuffle8x16(v267, v267, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v269 = v_shl32x4(v268, 31) ^ v_shl32x4(v268, 30) ^ v_shl32x4(v268, 25);
            v270 = v268 ^ v_shuffle8x16(v269, v269, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            xmm0 = 0;
            v81 = v265 ^ v_shuffle8x16(v267, v267, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v270, 1) ^ v_lshr32x4(v270, 2) ^ v_lshr32x4(v270, 7) ^ v_shuffle8x16(v269, v269, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v270);
        }
    }
    v271 = v81 ^ insert128(insert128(xmm0, (uint64_t)(uint32_t)v2 << 3, 0, 64), (uint64_t)(uint32_t)v3 << 3, 64, 64);
    v272 = pclmulqdq(v271, v111, 17);
    v273 = pclmulqdq(v271, v111, 0);
    v274 = pclmulqdq(v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ v111, v_shuffle32x4(v271, v271, 2, 3, 0, 1) ^ v271, 0) ^ v273 ^ v272;
    v275 = v273 ^ v_shuffle8x16(v274, v274, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v276 = v_shl32x4(v275, 31) ^ v_shl32x4(v275, 30) ^ v_shl32x4(v275, 25);
    v277 = v275 ^ v_shuffle8x16(v276, v276, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v278 = *(uint128_u *)&local_198[160] ^ pshufb(v272 ^ v_shuffle8x16(v274, v274, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v277, 1) ^ v_lshr32x4(v277, 2) ^ v_lshr32x4(v277, 7) ^ v_shuffle8x16(v276, v276, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v277), *(uint128_t *)&g_146842340);
    if (v5 == 16) {
        v279 = movemask8x16(v_eq8x16(v278, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_198 = v278;
        v280 = 0;
        v281 = 0;
        for (;;) {
            v282 = (uint8_t)v281 | (*(uint8_t *)(local_198 + v280) ^ *(uint8_t *)(v1 + v280));
            v283 = (uint32_t)v280 + 1;
            if (v283 != v5) {
                v280 = v283;
                v281 = (v281 & 0xffffffffffffff00) | v282;
            } else {
                break;
            }
        }
        v279 = (v281 & 0xffffffffffffff00) | (uint8_t)(v282 == 0);
    }
    *(uint32_u *)v8 = v279;
    return;
}

void *sub_14564f001(void *a1, int32_t a2, struct s_14564f001_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint128_t v13, v15, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77;
    bool v16;
    uint64_t v19, v21, v34;
    int32_t v20, v33, v35;
    uint128_t local_88;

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
        v13 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1, *(uint128_t *)v4), *(uint128_t *)v5), *(uint128_t *)v6), *(uint128_t *)v7), *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12);
        v14 = a1 + 160;
        v15 = *(uint128_t *)v14;
        v16 = a2 < 11;
        if (!v16) {
            v13 = aesenc(aesenc(v13, v15), *(uint128_t *)(a1 + 176));
            v15 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v13 = aesenc(aesenc(v13, v15), *(uint128_t *)(a1 + 208));
                v15 = *(uint128_t *)(a1 + 224);
            }
        }
        v17 = pshufb(aesenclast(v13, v15), *(uint128_t *)&g_146842340);
        if (a4 == 0) {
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
                    v22 = v18 ^ pshufb(*(uint128_u *)((void *)a3 + v21), *(uint128_t *)&g_146842340);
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
            local_88 = 0;
            v34 = 0;
            do {
                *(uint8_t *)((void *)&local_88 + v34) = *(uint8_t *)((void *)a3 + v19);
                v35 = (uint32_t)v19 + 1;
                v19 = (uint32_t)v35;
                v34 = (uint32_t)v34 + 1;
            } while (v35 < a4);
            v36 = v18 ^ pshufb(local_88, *(uint128_t *)&g_146842340);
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
        v58 = pshufb((v_shl32x4(v52, 1) | v_shuffle8x16(v53, v53, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v54, v54, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_lshr32x4(v57, 1) ^ v_lshr32x4(v57, 2) ^ v_lshr32x4(v57, 7) ^ v_shuffle8x16(v56, v56, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v57), *(uint128_t *)&g_146842340);
        v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_t *)a1 ^ v58, *(uint128_t *)v4), *(uint128_t *)v5), *(uint128_t *)v6), *(uint128_t *)v7), *(uint128_t *)v8), *(uint128_t *)v9), *(uint128_t *)v10), *(uint128_t *)v11), *(uint128_t *)v12);
        v60 = *(uint128_t *)v14;
        if (!v16) {
            v59 = aesenc(aesenc(v59, v60), *(uint128_t *)(a1 + 176));
            v60 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v59 = aesenc(aesenc(v59, v60), *(uint128_t *)(a1 + 208));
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
        v17 = pshufb(aesenclast(v72, v74), *(uint128_t *)&g_146842340);
    }
    *(uint128_t *)v3 = v61;
    v77 = v_add32x4(pshufb(v58, *(uint128_t *)&g_146842320), *(uint128_t *)&g_146842220);
    *(uint128_t *)v1 = v17;
    *(uint128_t *)v2 = v77;
    return v1;
}

uint64_t sub_14564f651(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    int32_t v15;

    v1 = *(uint128_t *)a4;
    v2 = 0;
    v3 = *(uint128_t *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_t *)&g_146842340);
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

void *sub_14564f792(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = pshufb(v2, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
    *(uint128_u *)v1 = v_add32x4(v2, *(uint128_t *)&g_146842220);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v3, *(uint128_t *)(a1 + 16)), *(uint128_t *)(a1 + 32)), *(uint128_t *)(a1 + 48)), *(uint128_t *)(a1 + 64)), *(uint128_t *)(a1 + 80)), *(uint128_t *)(a1 + 96)), *(uint128_t *)(a1 + 112)), *(uint128_t *)(a1 + 128)), *(uint128_t *)(a1 + 144));
    v5 = *(uint128_t *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_t *)(a1 + 176));
        v5 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_t *)(a1 + 208));
            v5 = *(uint128_t *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    return v1;
}

uint128_t sub_14564f855(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_t *)&g_146842340);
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

void *sub_14564f983(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v73, *v75, *v77, *v79, *v81, *v83, *v85, *v87, *v89, *v99, *v113, *v114, *v206, *v207,
        *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v220, *v228, *v229;
    int32_t v3, v9, v166, v205, v226;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v76, v78, v80, v82, v84, v86, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v208, v209, v219, v221, v223,
        v225, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245;
    uint64_t v8, v112, v227;
    bool v101, v222;
    uint32_t v224;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v3 < 128), 0)) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 17);
        v11 = pclmulqdq(v7, v7, 0);
        v12 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v13 = pclmulqdq(v12, v12, 0) ^ v11 ^ v10;
        v14 = v11 ^ v_shuffle8x16(v13, v13, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v15 = v_shl32x4(v14, 31) ^ v_shl32x4(v14, 30) ^ v_shl32x4(v14, 25);
        v16 = v14 ^ v_shuffle8x16(v15, v15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v17 = v10 ^ v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v16, 1) ^ v_lshr32x4(v16, 2) ^ v_lshr32x4(v16, 7) ^ v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v16);
        v18 = pclmulqdq(v17, v7, 17);
        v19 = pclmulqdq(v17, v7, 0);
        v20 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17;
        v21 = pclmulqdq(v12, v20, 0) ^ v19 ^ v18;
        v22 = v19 ^ v_shuffle8x16(v21, v21, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v23 = v_shl32x4(v22, 31) ^ v_shl32x4(v22, 30) ^ v_shl32x4(v22, 25);
        v24 = v22 ^ v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v25 = v18 ^ v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v24, 1) ^ v_lshr32x4(v24, 2) ^ v_lshr32x4(v24, 7) ^ v_shuffle8x16(v23, v23, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v24);
        v26 = pclmulqdq(v17, v17, 17);
        v27 = pclmulqdq(v17, v17, 0);
        v28 = pclmulqdq(v20, v20, 0) ^ v27 ^ v26;
        v29 = v27 ^ v_shuffle8x16(v28, v28, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v30 = v_shl32x4(v29, 31) ^ v_shl32x4(v29, 30) ^ v_shl32x4(v29, 25);
        v31 = v29 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v32 = v26 ^ v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v31, 1) ^ v_lshr32x4(v31, 2) ^ v_lshr32x4(v31, 7) ^ v_shuffle8x16(v30, v30, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v31);
        v33 = pclmulqdq(v25, v17, 17);
        v34 = pclmulqdq(v25, v17, 0);
        v35 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ v25;
        v36 = pclmulqdq(v20, v35, 0) ^ v34 ^ v33;
        v37 = v34 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v38 = v_shl32x4(v37, 31) ^ v_shl32x4(v37, 30) ^ v_shl32x4(v37, 25);
        v39 = v37 ^ v_shuffle8x16(v38, v38, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v40 = v33 ^ v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v39, 1) ^ v_lshr32x4(v39, 2) ^ v_lshr32x4(v39, 7) ^ v_shuffle8x16(v38, v38, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v39);
        v41 = pclmulqdq(v25, v25, 17);
        v42 = pclmulqdq(v25, v25, 0);
        v43 = pclmulqdq(v35, v35, 0) ^ v42 ^ v41;
        v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v45 = v_shl32x4(v44, 31) ^ v_shl32x4(v44, 30) ^ v_shl32x4(v44, 25);
        v46 = v44 ^ v_shuffle8x16(v45, v45, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v47 = v41 ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v46, 1) ^ v_lshr32x4(v46, 2) ^ v_lshr32x4(v46, 7) ^ v_shuffle8x16(v45, v45, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v46);
        v48 = pclmulqdq(v32, v25, 17);
        v49 = pclmulqdq(v32, v25, 0);
        v50 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ v32;
        v51 = pclmulqdq(v35, v50, 0) ^ v49 ^ v48;
        v52 = v49 ^ v_shuffle8x16(v51, v51, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v53 = v_shl32x4(v52, 31) ^ v_shl32x4(v52, 30) ^ v_shl32x4(v52, 25);
        v54 = v52 ^ v_shuffle8x16(v53, v53, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v55 = v48 ^ v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v54, 1) ^ v_lshr32x4(v54, 2) ^ v_lshr32x4(v54, 7) ^ v_shuffle8x16(v53, v53, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v54);
        v56 = pclmulqdq(v32, v32, 17);
        v57 = pclmulqdq(v32, v32, 0);
        v58 = pclmulqdq(v50, v50, 0) ^ v57 ^ v56;
        v59 = v57 ^ v_shuffle8x16(v58, v58, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v60 = v_shl32x4(v59, 31) ^ v_shl32x4(v59, 30) ^ v_shl32x4(v59, 25);
        v61 = v59 ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v62 = v56 ^ v_shuffle8x16(v58, v58, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ v_lshr32x4(v61, 7) ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61);
        v63 = *(uint128_u *)v1;
        v64 = *(uint128_t *)&g_146842320;
        v65 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842220), v64);
        v66 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842240), v64);
        v67 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842260), v64);
        v68 = pshufb(v_add32x4(v63, *(uint128_t *)&g_146842280), v64);
        v69 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422a0), v64);
        v70 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422c0), v64);
        v71 = pshufb(v_add32x4(v63, *(uint128_t *)&g_1468422e0), v64);
        v72 = *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v63, *(uint128_t *)&g_146842300);
        v73 = a1 + 16;
        v74 = *(uint128_t *)v73;
        v75 = a1 + 32;
        v76 = *(uint128_t *)v75;
        v77 = a1 + 48;
        v78 = *(uint128_t *)v77;
        v79 = a1 + 64;
        v80 = *(uint128_t *)v79;
        v81 = a1 + 80;
        v82 = *(uint128_t *)v81;
        v83 = a1 + 96;
        v84 = *(uint128_t *)v83;
        v85 = a1 + 112;
        v86 = *(uint128_t *)v85;
        v87 = a1 + 128;
        v88 = *(uint128_t *)v87;
        v89 = a1 + 144;
        v90 = *(uint128_t *)v89;
        v91 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v63, v64) ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v92 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v65 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v93 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v66 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v94 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v67 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v95 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v68 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v96 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v69 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v97 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v70 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v98 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v71 ^ v72, v74), v76), v78), v80), v82), v84), v86), v88), v90);
        v99 = a1 + 160;
        v100 = *(uint128_t *)v99;
        v101 = a2 < 11;
        if (__builtin_expect(!!(!v101), 0)) {
            v102 = *(uint128_t *)(a1 + 176);
            v91 = aesenc(aesenc(v91, v100), v102);
            v92 = aesenc(aesenc(v92, v100), v102);
            v93 = aesenc(aesenc(v93, v100), v102);
            v94 = aesenc(aesenc(v94, v100), v102);
            v95 = aesenc(aesenc(v95, v100), v102);
            v96 = aesenc(aesenc(v96, v100), v102);
            v97 = aesenc(aesenc(v97, v100), v102);
            v98 = aesenc(aesenc(v98, v100), v102);
            v100 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v103 = *(uint128_t *)(a1 + 208);
                v91 = aesenc(aesenc(v91, v100), v103);
                v92 = aesenc(aesenc(v92, v100), v103);
                v93 = aesenc(aesenc(v93, v100), v103);
                v94 = aesenc(aesenc(v94, v100), v103);
                v95 = aesenc(aesenc(v95, v100), v103);
                v96 = aesenc(aesenc(v96, v100), v103);
                v97 = aesenc(aesenc(v97, v100), v103);
                v98 = aesenc(aesenc(v98, v100), v103);
                v100 = *(uint128_t *)(a1 + 224);
            }
        }
        v104 = aesenclast(v91, v100) ^ *(uint128_u *)a4;
        v105 = aesenclast(v92, v100) ^ *(uint128_u *)(a4 + 16);
        *(uint128_u *)a3 = v104;
        *(uint128_u *)(a3 + 16) = v105;
        v106 = aesenclast(v93, v100) ^ *(uint128_u *)(a4 + 32);
        v107 = aesenclast(v94, v100) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)(a3 + 32) = v106;
        *(uint128_u *)(a3 + 48) = v107;
        v108 = aesenclast(v95, v100) ^ *(uint128_u *)(a4 + 64);
        v109 = aesenclast(v96, v100) ^ *(uint128_u *)(a4 + 80);
        *(uint128_u *)(a3 + 64) = v108;
        *(uint128_u *)(a3 + 80) = v109;
        v110 = aesenclast(v97, v100) ^ *(uint128_u *)(a4 + 96);
        v111 = aesenclast(v98, v100) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 96) = v110;
        *(uint128_u *)(a3 + 112) = v111;
        if (__builtin_expect(!!(v9 < 129), 0)) {
            v8 = 128;
        } else {
            v112 = 128;
            do {
                v113 = a4 + v112;
                v114 = a3 + v112;
                v115 = *(uint128_u *)v1;
                v116 = *(uint128_t *)&g_146842320;
                v117 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842220), v116);
                v118 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842240), v116);
                v119 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842260), v116);
                v120 = pshufb(v_add32x4(v115, *(uint128_t *)&g_146842280), v116);
                v121 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422a0), v116);
                v122 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422c0), v116);
                v123 = pshufb(v_add32x4(v115, *(uint128_t *)&g_1468422e0), v116);
                v124 = *(uint128_t *)a1;
                *(uint128_u *)v1 = v_add32x4(v115, *(uint128_t *)&g_146842300);
                v125 = pshufb(*(uint128_u *)(v114 - 128), *(uint128_t *)&g_146842340) ^ v4;
                v126 = pclmulqdq(v125, v62, 17);
                v127 = pclmulqdq(v125, v62, 0);
                v128 = pshufb(*(uint128_u *)(v114 - 112), *(uint128_t *)&g_146842340);
                v129 = pclmulqdq(v128, v55, 17);
                v130 = pclmulqdq(v55, v128, 0);
                v131 = pshufb(*(uint128_u *)(v114 - 96), *(uint128_t *)&g_146842340);
                v132 = pclmulqdq(v131, v47, 17);
                v133 = pclmulqdq(v47, v131, 0);
                v134 = pshufb(*(uint128_u *)(v114 - 80), *(uint128_t *)&g_146842340);
                v135 = pclmulqdq(v134, v40, 17);
                v136 = pclmulqdq(v40, v134, 0);
                v137 = pclmulqdq(v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ v62, v_shuffle32x4(v125, v125, 2, 3, 0, 1) ^ v125, 0) ^ v127 ^ v126 ^ v130 ^ v129 ^ pclmulqdq(v_shuffle32x4(v55, v55, 2, 3, 0, 1) ^ v55, v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ v128, 0) ^ v133 ^ v132 ^ pclmulqdq(v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, v_shuffle32x4(v131, v131, 2, 3, 0, 1) ^ v131, 0) ^ v136 ^ v135;
                v138 = pshufb(*(uint128_u *)(v114 - 64), *(uint128_t *)&g_146842340);
                v139 = pclmulqdq(v138, v32, 17);
                v140 = pclmulqdq(v32, v138, 0);
                v141 = pshufb(*(uint128_u *)(v114 - 48), *(uint128_t *)&g_146842340);
                v142 = pclmulqdq(v141, v25, 17);
                v143 = pclmulqdq(v25, v141, 0);
                v144 = pshufb(*(uint128_u *)(v114 - 32), *(uint128_t *)&g_146842340);
                v145 = pclmulqdq(v144, v17, 17);
                v146 = pclmulqdq(v17, v144, 0);
                v147 = v137 ^ pclmulqdq(v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, v_shuffle32x4(v134, v134, 2, 3, 0, 1) ^ v134, 0) ^ v140 ^ v139 ^ pclmulqdq(v50, v_shuffle32x4(v138, v138, 2, 3, 0, 1) ^ v138, 0) ^ v143 ^ v142 ^ pclmulqdq(v35, v_shuffle32x4(v141, v141, 2, 3, 0, 1) ^ v141, 0) ^ v146 ^ v145 ^ pclmulqdq(v20, v_shuffle32x4(v144, v144, 2, 3, 0, 1) ^ v144, 0);
                v148 = pshufb(*(uint128_u *)(v114 - 16), *(uint128_t *)&g_146842340);
                v149 = pclmulqdq(v148, v7, 17);
                v150 = pclmulqdq(v7, v148, 0);
                v151 = v147 ^ v150 ^ v149 ^ pclmulqdq(v12, v_shuffle32x4(v148, v148, 2, 3, 0, 1) ^ v148, 0);
                v152 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v115, v116) ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v153 = v127 ^ v130 ^ v133 ^ v136 ^ v140 ^ v143 ^ v146 ^ v150 ^ v_shuffle8x16(v151, v151, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v154 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v117 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v155 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v118 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v156 = v_shl32x4(v153, 31) ^ v_shl32x4(v153, 30) ^ v_shl32x4(v153, 25);
                v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v119 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v158 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v120 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v159 = v153 ^ v_shuffle8x16(v156, v156, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
                v160 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v121 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v161 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v122 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v162 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v123 ^ v124, *(uint128_t *)v73), *(uint128_t *)v75), *(uint128_t *)v77), *(uint128_t *)v79), *(uint128_t *)v81), *(uint128_t *)v83), *(uint128_t *)v85), *(uint128_t *)v87), *(uint128_t *)v89);
                v4 = v159 ^ (v_lshr32x4(v159, 1) ^ v_lshr32x4(v159, 2) ^ v_lshr32x4(v159, 7) ^ v_shuffle8x16(v156, v156, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v126 ^ v129 ^ v132 ^ v135 ^ v139 ^ v142 ^ v145 ^ v149 ^ v_shuffle8x16(v151, v151, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v163 = *(uint128_t *)v99;
                if (v101) goto continue_b8;
                v164 = *(uint128_t *)(a1 + 176);
                v152 = aesenc(aesenc(v152, v163), v164);
                v154 = aesenc(aesenc(v154, v163), v164);
                v155 = aesenc(aesenc(v155, v163), v164);
                v157 = aesenc(aesenc(v157, v163), v164);
                v158 = aesenc(aesenc(v158, v163), v164);
                v160 = aesenc(aesenc(v160, v163), v164);
                v161 = aesenc(aesenc(v161, v163), v164);
                v162 = aesenc(aesenc(v162, v163), v164);
                v163 = *(uint128_t *)(a1 + 192);
                if (a2 >= 13) {
                    v165 = *(uint128_t *)(a1 + 208);
                    v152 = aesenc(aesenc(v152, v163), v165);
                    v154 = aesenc(aesenc(v154, v163), v165);
                    v155 = aesenc(aesenc(v155, v163), v165);
                    v157 = aesenc(aesenc(v157, v163), v165);
                    v158 = aesenc(aesenc(v158, v163), v165);
                    v160 = aesenc(aesenc(v160, v163), v165);
                    v161 = aesenc(aesenc(v161, v163), v165);
                    v162 = aesenc(aesenc(v162, v163), v165);
                    v163 = *(uint128_t *)(a1 + 224);
                }
            continue_b8:
                v104 = aesenclast(v152, v163) ^ *(uint128_u *)v113;
                v105 = aesenclast(v154, v163) ^ *(uint128_u *)(v113 + 16);
                *(uint128_u *)v114 = v104;
                *(uint128_u *)(v114 + 16) = v105;
                v106 = aesenclast(v155, v163) ^ *(uint128_u *)(v113 + 32);
                v107 = aesenclast(v157, v163) ^ *(uint128_u *)(v113 + 48);
                *(uint128_u *)(v114 + 32) = v106;
                *(uint128_u *)(v114 + 48) = v107;
                v108 = aesenclast(v158, v163) ^ *(uint128_u *)(v113 + 64);
                v109 = aesenclast(v160, v163) ^ *(uint128_u *)(v113 + 80);
                *(uint128_u *)(v114 + 64) = v108;
                *(uint128_u *)(v114 + 80) = v109;
                v110 = aesenclast(v161, v163) ^ *(uint128_u *)(v113 + 96);
                v111 = aesenclast(v162, v163) ^ *(uint128_u *)(v113 + 112);
                *(uint128_u *)(v114 + 96) = v110;
                *(uint128_u *)(v114 + 112) = v111;
                v166 = (uint32_t)v112 + 128;
                v112 = (uint32_t)v166;
            } while (v166 < v9);
            v8 = (uint32_t)v166;
        }
        v167 = *(uint128_t *)&g_146842340;
        v168 = pshufb(v105, v167);
        v169 = pshufb(v106, v167);
        v170 = pshufb(v107, v167);
        v171 = pshufb(v104, v167) ^ v4;
        v172 = pshufb(v108, v167);
        v173 = pshufb(v109, v167);
        v174 = pshufb(v110, v167);
        v175 = pshufb(v111, v167);
        v176 = pclmulqdq(v62, v171, 17);
        v177 = pclmulqdq(v62, v171, 0);
        v178 = pclmulqdq(v_shuffle32x4(v171, v171, 2, 3, 0, 1) ^ v171, v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ v62, 0) ^ v177 ^ v176;
        v179 = pclmulqdq(v55, v168, 17);
        v180 = pclmulqdq(v55, v168, 0);
        v181 = pclmulqdq(v_shuffle32x4(v168, v168, 2, 3, 0, 1) ^ v168, v_shuffle32x4(v55, v55, 2, 3, 0, 1) ^ v55, 0) ^ v180 ^ v179;
        v182 = pclmulqdq(v47, v169, 17);
        v183 = pclmulqdq(v47, v169, 0);
        v184 = pclmulqdq(v_shuffle32x4(v169, v169, 2, 3, 0, 1) ^ v169, v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, 0) ^ v183 ^ v182;
        v185 = pclmulqdq(v40, v170, 17);
        v186 = pclmulqdq(v40, v170, 0);
        v187 = pclmulqdq(v_shuffle32x4(v170, v170, 2, 3, 0, 1) ^ v170, v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, 0) ^ v186 ^ v185;
        v188 = pclmulqdq(v32, v172, 17);
        v189 = pclmulqdq(v32, v172, 0);
        v190 = pclmulqdq(v_shuffle32x4(v172, v172, 2, 3, 0, 1) ^ v172, v50, 0) ^ v189 ^ v188;
        v191 = pclmulqdq(v25, v173, 17);
        v192 = pclmulqdq(v25, v173, 0);
        v193 = pclmulqdq(v_shuffle32x4(v173, v173, 2, 3, 0, 1) ^ v173, v35, 0) ^ v192 ^ v191;
        v194 = pclmulqdq(v17, v174, 17);
        v195 = pclmulqdq(v17, v174, 0);
        v196 = pclmulqdq(v_shuffle32x4(v174, v174, 2, 3, 0, 1) ^ v174, v20, 0) ^ v195 ^ v194;
        v197 = v177 ^ v_shuffle8x16(v178, v178, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v180 ^ v_shuffle8x16(v181, v181, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v183 ^ v_shuffle8x16(v184, v184, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v186 ^ v_shuffle8x16(v187, v187, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v189 ^ v_shuffle8x16(v190, v190, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v192 ^ v_shuffle8x16(v193, v193, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v195;
        v198 = v176 ^ v_shuffle8x16(v178, v178, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v179 ^ v_shuffle8x16(v181, v181, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v182 ^ v_shuffle8x16(v184, v184, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v185 ^ v_shuffle8x16(v187, v187, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v188 ^ v_shuffle8x16(v190, v190, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v191 ^ v_shuffle8x16(v193, v193, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v194;
        v199 = pclmulqdq(v7, v175, 17);
        v200 = pclmulqdq(v7, v175, 0);
        v201 = pclmulqdq(v_shuffle32x4(v175, v175, 2, 3, 0, 1) ^ v175, v12, 0) ^ v200 ^ v199;
        v202 = v197 ^ v_shuffle8x16(v196, v196, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v200 ^ v_shuffle8x16(v201, v201, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v203 = v_shl32x4(v202, 31) ^ v_shl32x4(v202, 30) ^ v_shl32x4(v202, 25);
        v204 = v202 ^ v_shuffle8x16(v203, v203, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v4 = v198 ^ v_shuffle8x16(v196, v196, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v199 ^ v_shuffle8x16(v201, v201, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v204, 1) ^ v_lshr32x4(v204, 2) ^ v_lshr32x4(v204, 7) ^ v_shuffle8x16(v203, v203, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v204);
    }
    if ((int32_t)v8 >= v3) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v205 = (uint32_t)v3 & 0xfffffff0;
    if ((int32_t)v8 >= v205) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v206 = a4 + v8;
    v207 = a3 + v8;
    v208 = *(uint128_u *)v1;
    v209 = pshufb(v208, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
    *(uint128_u *)v1 = v_add32x4(v208, *(uint128_t *)&g_146842220);
    v210 = a1 + 16;
    v211 = a1 + 32;
    v212 = a1 + 48;
    v213 = a1 + 64;
    v214 = a1 + 80;
    v215 = a1 + 96;
    v216 = a1 + 112;
    v217 = a1 + 128;
    v218 = a1 + 144;
    v219 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v209, *(uint128_t *)v210), *(uint128_t *)v211), *(uint128_t *)v212), *(uint128_t *)v213), *(uint128_t *)v214), *(uint128_t *)v215), *(uint128_t *)v216), *(uint128_t *)v217), *(uint128_t *)v218);
    v220 = a1 + 160;
    v221 = *(uint128_t *)v220;
    v222 = a2 < 11;
    if (!v222) {
        v219 = aesenc(aesenc(v219, v221), *(uint128_t *)(a1 + 176));
        v221 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v219 = aesenc(aesenc(v219, v221), *(uint128_t *)(a1 + 208));
            v221 = *(uint128_t *)(a1 + 224);
        }
    }
    v223 = aesenclast(v219, v221) ^ *(uint128_u *)v206;
    *(uint128_u *)v207 = v223;
    v224 = v8;
    v225 = v4 ^ pshufb(v223, *(uint128_t *)&g_146842340);
    for (;;) {
        v226 = v224 + 16;
        if (v226 >= v205) break;
        v227 = (uint32_t)v226;
        v228 = a4 + v227;
        v229 = a3 + v227;
        v230 = *(uint128_u *)v1;
        v231 = pshufb(v230, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v230, *(uint128_t *)&g_146842220);
        v232 = pclmulqdq(v225, v7, 16) ^ pclmulqdq(v225, v7, 1);
        v233 = v_shuffle8x16(v232, v232, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v225, v7, 0);
        v234 = *(uint128_t *)&g_146842360;
        v235 = v_shuffle32x4(v233, v233, 2, 3, 0, 1) ^ pclmulqdq(v233, v234, 16);
        v236 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v231, *(uint128_t *)v210), *(uint128_t *)v211), *(uint128_t *)v212), *(uint128_t *)v213), *(uint128_t *)v214), *(uint128_t *)v215), *(uint128_t *)v216), *(uint128_t *)v217), *(uint128_t *)v218);
        v237 = v_shuffle32x4(v235, v235, 2, 3, 0, 1) ^ pclmulqdq(v235, v234, 16) ^ (pclmulqdq(v225, v7, 17) ^ v_shuffle8x16(v232, v232, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v238 = *(uint128_t *)v220;
        if (v222) goto continue_b19;
        v236 = aesenc(aesenc(v236, v238), *(uint128_t *)(a1 + 176));
        v238 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v236 = aesenc(aesenc(v236, v238), *(uint128_t *)(a1 + 208));
            v238 = *(uint128_t *)(a1 + 224);
        }
    continue_b19:
        v239 = aesenclast(v236, v238) ^ *(uint128_u *)v228;
        *(uint128_u *)v229 = v239;
        v224 = v227;
        v225 = v237 ^ pshufb(v239, *(uint128_t *)&g_146842340);
    }
    v240 = pclmulqdq(v225, v7, 17);
    v241 = pclmulqdq(v225, v7, 0);
    v242 = pclmulqdq(v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7, v_shuffle32x4(v225, v225, 2, 3, 0, 1) ^ v225, 0) ^ v241 ^ v240;
    v243 = v241 ^ v_shuffle8x16(v242, v242, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v244 = v_shl32x4(v243, 31) ^ v_shl32x4(v243, 30) ^ v_shl32x4(v243, 25);
    v245 = v243 ^ v_shuffle8x16(v244, v244, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v4 = v240 ^ v_shuffle8x16(v242, v242, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v245, 1) ^ v_lshr32x4(v245, 2) ^ v_lshr32x4(v245, 7) ^ v_shuffle8x16(v244, v244, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v245);
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_145651423(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint32_t v13;
    uint128_t local_a8;

    v1 = *(uint128_t *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = *(uint128_t *)a1 ^ insert128(insert128(xmm0, (uint64_t)a4 << 3, 0, 64), (uint64_t)a5 << 3, 64, 64);
    v5 = pclmulqdq(v4, v3, 17);
    v6 = pclmulqdq(v4, v3, 0);
    v7 = pclmulqdq(v_shuffle32x4(v3, v3, 2, 3, 0, 1) ^ v3, v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, 0) ^ v6 ^ v5;
    v8 = v6 ^ v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v9 = v_shl32x4(v8, 31) ^ v_shl32x4(v8, 30) ^ v_shl32x4(v8, 25);
    v10 = v8 ^ v_shuffle8x16(v9, v9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v11 = *(uint128_t *)a7 ^ pshufb(v5 ^ v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v10, 1) ^ v_lshr32x4(v10, 2) ^ v_lshr32x4(v10, 7) ^ v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v10), *(uint128_t *)&g_146842340);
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

void *sub_14565163a(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v76, *v80, *v82, *v85, *v87, *v90, *v92, *v96, *v98, *v101, *v103, *v106, *v108, *v112,
        *v114, *v118;
    int32_t v3, v9, v137, v138, v139;
    uint128_t v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v81, v83, v84, v86, v88, v89,
        v91, v93, v94, v95, v97, v99, v100, v102, v104, v105, v107, v109, v110, v111, v113, v115, v116,
        v117, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v142, v143, v144, v145, v146, v147, v148, v149, v150;
    uint64_t v8, v63, v64, v65, v140, v141;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_t *)v2;
    v5 = *(uint128_t *)a7;
    v6 = v_lshr64x2(v5, 63);
    v7 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v3 < 128), 0)) {
        v8 = 0;
    } else {
        v9 = (uint32_t)v3 & 0xffffff80;
        v10 = pclmulqdq(v7, v7, 17);
        v11 = pclmulqdq(v7, v7, 0);
        v12 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ v7;
        v13 = pclmulqdq(v12, v12, 0) ^ v11 ^ v10;
        v14 = v11 ^ v_shuffle8x16(v13, v13, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v15 = v_shl32x4(v14, 31) ^ v_shl32x4(v14, 30) ^ v_shl32x4(v14, 25);
        v16 = v14 ^ v_shuffle8x16(v15, v15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v17 = v10 ^ v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v16, 1) ^ v_lshr32x4(v16, 2) ^ v_lshr32x4(v16, 7) ^ v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v16);
        v18 = pclmulqdq(v17, v7, 17);
        v19 = pclmulqdq(v17, v7, 0);
        v20 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ v17;
        v21 = pclmulqdq(v12, v20, 0) ^ v19 ^ v18;
        v22 = v19 ^ v_shuffle8x16(v21, v21, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v23 = v_shl32x4(v22, 31) ^ v_shl32x4(v22, 30) ^ v_shl32x4(v22, 25);
        v24 = v22 ^ v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v25 = v18 ^ v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v24, 1) ^ v_lshr32x4(v24, 2) ^ v_lshr32x4(v24, 7) ^ v_shuffle8x16(v23, v23, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v24);
        v26 = pclmulqdq(v17, v17, 17);
        v27 = pclmulqdq(v17, v17, 0);
        v28 = pclmulqdq(v20, v20, 0) ^ v27 ^ v26;
        v29 = v27 ^ v_shuffle8x16(v28, v28, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v30 = v_shl32x4(v29, 31) ^ v_shl32x4(v29, 30) ^ v_shl32x4(v29, 25);
        v31 = v29 ^ v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v32 = v26 ^ v_shuffle8x16(v28, v28, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v31, 1) ^ v_lshr32x4(v31, 2) ^ v_lshr32x4(v31, 7) ^ v_shuffle8x16(v30, v30, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v31);
        v33 = pclmulqdq(v25, v17, 17);
        v34 = pclmulqdq(v25, v17, 0);
        v35 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ v25;
        v36 = pclmulqdq(v20, v35, 0) ^ v34 ^ v33;
        v37 = v34 ^ v_shuffle8x16(v36, v36, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v38 = v_shl32x4(v37, 31) ^ v_shl32x4(v37, 30) ^ v_shl32x4(v37, 25);
        v39 = v37 ^ v_shuffle8x16(v38, v38, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v40 = v33 ^ v_shuffle8x16(v36, v36, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v39, 1) ^ v_lshr32x4(v39, 2) ^ v_lshr32x4(v39, 7) ^ v_shuffle8x16(v38, v38, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v39);
        v41 = pclmulqdq(v25, v25, 17);
        v42 = pclmulqdq(v25, v25, 0);
        v43 = pclmulqdq(v35, v35, 0) ^ v42 ^ v41;
        v44 = v42 ^ v_shuffle8x16(v43, v43, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v45 = v_shl32x4(v44, 31) ^ v_shl32x4(v44, 30) ^ v_shl32x4(v44, 25);
        v46 = v44 ^ v_shuffle8x16(v45, v45, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v47 = v41 ^ v_shuffle8x16(v43, v43, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v46, 1) ^ v_lshr32x4(v46, 2) ^ v_lshr32x4(v46, 7) ^ v_shuffle8x16(v45, v45, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v46);
        v48 = pclmulqdq(v32, v25, 17);
        v49 = pclmulqdq(v32, v25, 0);
        v50 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ v32;
        v51 = pclmulqdq(v35, v50, 0) ^ v49 ^ v48;
        v52 = v49 ^ v_shuffle8x16(v51, v51, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v53 = v_shl32x4(v52, 31) ^ v_shl32x4(v52, 30) ^ v_shl32x4(v52, 25);
        v54 = v52 ^ v_shuffle8x16(v53, v53, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v55 = v48 ^ v_shuffle8x16(v51, v51, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v54, 1) ^ v_lshr32x4(v54, 2) ^ v_lshr32x4(v54, 7) ^ v_shuffle8x16(v53, v53, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v54);
        v56 = pclmulqdq(v32, v32, 17);
        v57 = pclmulqdq(v32, v32, 0);
        v58 = pclmulqdq(v50, v50, 0) ^ v57 ^ v56;
        v59 = v57 ^ v_shuffle8x16(v58, v58, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v60 = v_shl32x4(v59, 31) ^ v_shl32x4(v59, 30) ^ v_shl32x4(v59, 25);
        v61 = v59 ^ v_shuffle8x16(v60, v60, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v62 = v56 ^ v_shuffle8x16(v58, v58, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v61, 1) ^ v_lshr32x4(v61, 2) ^ v_lshr32x4(v61, 7) ^ v_shuffle8x16(v60, v60, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v61);
        v63 = 0;
        do {
            v64 = a4 + v63;
            v65 = a3 + v63;
            v66 = *(uint128_u *)v1;
            v67 = *(uint128_t *)&g_146842320;
            v68 = pshufb(v_add32x4(v66, *(uint128_t *)&g_146842220), v67);
            v69 = pshufb(v_add32x4(v66, *(uint128_t *)&g_146842240), v67);
            v70 = pshufb(v_add32x4(v66, *(uint128_t *)&g_146842260), v67);
            v71 = pshufb(v_add32x4(v66, *(uint128_t *)&g_146842280), v67);
            v72 = pshufb(v_add32x4(v66, *(uint128_t *)&g_1468422a0), v67);
            v73 = pshufb(v_add32x4(v66, *(uint128_t *)&g_1468422c0), v67);
            v74 = pshufb(v_add32x4(v66, *(uint128_t *)&g_1468422e0), v67);
            v75 = *(uint128_t *)a1;
            *(uint128_u *)v1 = v_add32x4(v66, *(uint128_t *)&g_146842300);
            v76 = a1 + 16;
            v77 = pshufb(*(uint128_u *)v64, *(uint128_t *)&g_146842340) ^ v4;
            v78 = pclmulqdq(v77, v62, 17);
            v79 = pclmulqdq(v77, v62, 0);
            v80 = (void *)(v64 + 16);
            v81 = pshufb(*(uint128_u *)v80, *(uint128_t *)&g_146842340);
            v82 = a1 + 32;
            v83 = pclmulqdq(v81, v55, 17);
            v84 = pclmulqdq(v55, v81, 0);
            v85 = (void *)(v64 + 32);
            v86 = pshufb(*(uint128_u *)v85, *(uint128_t *)&g_146842340);
            v87 = a1 + 48;
            v88 = pclmulqdq(v86, v47, 17);
            v89 = pclmulqdq(v47, v86, 0);
            v90 = (void *)(v64 + 48);
            v91 = pshufb(*(uint128_u *)v90, *(uint128_t *)&g_146842340);
            v92 = a1 + 64;
            v93 = pclmulqdq(v91, v40, 17);
            v94 = pclmulqdq(v40, v91, 0);
            v95 = pclmulqdq(v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ v62, v_shuffle32x4(v77, v77, 2, 3, 0, 1) ^ v77, 0) ^ v79 ^ v78 ^ v84 ^ v83 ^ pclmulqdq(v_shuffle32x4(v55, v55, 2, 3, 0, 1) ^ v55, v_shuffle32x4(v81, v81, 2, 3, 0, 1) ^ v81, 0) ^ v89 ^ v88 ^ pclmulqdq(v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ v47, v_shuffle32x4(v86, v86, 2, 3, 0, 1) ^ v86, 0) ^ v94 ^ v93;
            v96 = (void *)(v64 + 64);
            v97 = pshufb(*(uint128_u *)v96, *(uint128_t *)&g_146842340);
            v98 = a1 + 80;
            v99 = pclmulqdq(v97, v32, 17);
            v100 = pclmulqdq(v32, v97, 0);
            v101 = (void *)(v64 + 80);
            v102 = pshufb(*(uint128_u *)v101, *(uint128_t *)&g_146842340);
            v103 = a1 + 96;
            v104 = pclmulqdq(v102, v25, 17);
            v105 = pclmulqdq(v25, v102, 0);
            v106 = (void *)(v64 + 96);
            v107 = pshufb(*(uint128_u *)v106, *(uint128_t *)&g_146842340);
            v108 = a1 + 112;
            v109 = pclmulqdq(v107, v17, 17);
            v110 = pclmulqdq(v17, v107, 0);
            v111 = v95 ^ pclmulqdq(v_shuffle32x4(v40, v40, 2, 3, 0, 1) ^ v40, v_shuffle32x4(v91, v91, 2, 3, 0, 1) ^ v91, 0) ^ v100 ^ v99 ^ pclmulqdq(v50, v_shuffle32x4(v97, v97, 2, 3, 0, 1) ^ v97, 0) ^ v105 ^ v104 ^ pclmulqdq(v35, v_shuffle32x4(v102, v102, 2, 3, 0, 1) ^ v102, 0) ^ v110 ^ v109 ^ pclmulqdq(v20, v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ v107, 0);
            v112 = (void *)(v64 + 112);
            v113 = pshufb(*(uint128_u *)v112, *(uint128_t *)&g_146842340);
            v114 = a1 + 128;
            v115 = pclmulqdq(v113, v7, 17);
            v116 = pclmulqdq(v7, v113, 0);
            v117 = v111 ^ v116 ^ v115 ^ pclmulqdq(v12, v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ v113, 0);
            v118 = a1 + 144;
            v119 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v66, v67) ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v120 = v79 ^ v84 ^ v89 ^ v94 ^ v100 ^ v105 ^ v110 ^ v116 ^ v_shuffle8x16(v117, v117, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v121 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v68 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v122 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v69 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v123 = v_shl32x4(v120, 31) ^ v_shl32x4(v120, 30) ^ v_shl32x4(v120, 25);
            v124 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v70 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v125 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v71 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v126 = v120 ^ v_shuffle8x16(v123, v123, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
            v127 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v72 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v128 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v73 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v129 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v74 ^ v75, *(uint128_t *)v76), *(uint128_t *)v82), *(uint128_t *)v87), *(uint128_t *)v92), *(uint128_t *)v98), *(uint128_t *)v103), *(uint128_t *)v108), *(uint128_t *)v114), *(uint128_t *)v118);
            v4 = v126 ^ (v_lshr32x4(v126, 1) ^ v_lshr32x4(v126, 2) ^ v_lshr32x4(v126, 7) ^ v_shuffle8x16(v123, v123, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) ^ (v78 ^ v83 ^ v88 ^ v93 ^ v99 ^ v104 ^ v109 ^ v115 ^ v_shuffle8x16(v117, v117, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v130 = *(uint128_t *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v131 = *(uint128_t *)(a1 + 176);
            v119 = aesenc(aesenc(v119, v130), v131);
            v121 = aesenc(aesenc(v121, v130), v131);
            v122 = aesenc(aesenc(v122, v130), v131);
            v124 = aesenc(aesenc(v124, v130), v131);
            v125 = aesenc(aesenc(v125, v130), v131);
            v127 = aesenc(aesenc(v127, v130), v131);
            v128 = aesenc(aesenc(v128, v130), v131);
            v129 = aesenc(aesenc(v129, v130), v131);
            v130 = *(uint128_t *)(a1 + 192);
            if (a2 >= 13) {
                v132 = *(uint128_t *)(a1 + 208);
                v119 = aesenc(aesenc(v119, v130), v132);
                v121 = aesenc(aesenc(v121, v130), v132);
                v122 = aesenc(aesenc(v122, v130), v132);
                v124 = aesenc(aesenc(v124, v130), v132);
                v125 = aesenc(aesenc(v125, v130), v132);
                v127 = aesenc(aesenc(v127, v130), v132);
                v128 = aesenc(aesenc(v128, v130), v132);
                v129 = aesenc(aesenc(v129, v130), v132);
                v130 = *(uint128_t *)(a1 + 224);
            }
        continue_b5:
            v133 = aesenclast(v121, v130) ^ *(uint128_u *)v80;
            *(uint128_u *)v65 = aesenclast(v119, v130) ^ *(uint128_u *)v64;
            *(uint128_u *)(v65 + 16) = v133;
            v134 = aesenclast(v124, v130) ^ *(uint128_u *)v90;
            *(uint128_u *)(v65 + 32) = aesenclast(v122, v130) ^ *(uint128_u *)v85;
            *(uint128_u *)(v65 + 48) = v134;
            v135 = aesenclast(v127, v130) ^ *(uint128_u *)v101;
            *(uint128_u *)(v65 + 64) = aesenclast(v125, v130) ^ *(uint128_u *)v96;
            *(uint128_u *)(v65 + 80) = v135;
            v136 = aesenclast(v129, v130) ^ *(uint128_u *)v112;
            *(uint128_u *)(v65 + 96) = aesenclast(v128, v130) ^ *(uint128_u *)v106;
            *(uint128_u *)(v65 + 112) = v136;
            v137 = (uint32_t)v63 + 128;
            v63 = (uint32_t)v137;
        } while (v137 < v9);
        v8 = (uint32_t)v137;
    }
    if (__builtin_expect(!!((int32_t)v8 >= v3), 0)) {
        *(uint128_t *)v2 = v4;
        return a1;
    }
    v138 = (uint32_t)v3 & 0xfffffff0;
    v139 = v8;
    while (v139 < v138) {
        v140 = a4 + v8;
        v141 = a3 + v8;
        v142 = pshufb(*(uint128_u *)v140, *(uint128_t *)&g_146842340) ^ v4;
        v143 = *(uint128_u *)v1;
        v144 = pshufb(v143, *(uint128_t *)&g_146842320) ^ *(uint128_t *)a1;
        *(uint128_u *)v1 = v_add32x4(v143, *(uint128_t *)&g_146842220);
        v145 = pclmulqdq(v142, v7, 16) ^ pclmulqdq(v142, v7, 1);
        v146 = v_shuffle8x16(v145, v145, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v142, v7, 0);
        v147 = *(uint128_t *)&g_146842360;
        v148 = v_shuffle32x4(v146, v146, 2, 3, 0, 1) ^ pclmulqdq(v146, v147, 16);
        v149 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v144, *(uint128_t *)(a1 + 16)), *(uint128_t *)(a1 + 32)), *(uint128_t *)(a1 + 48)), *(uint128_t *)(a1 + 64)), *(uint128_t *)(a1 + 80)), *(uint128_t *)(a1 + 96)), *(uint128_t *)(a1 + 112)), *(uint128_t *)(a1 + 128)), *(uint128_t *)(a1 + 144));
        v4 = v_shuffle32x4(v148, v148, 2, 3, 0, 1) ^ pclmulqdq(v148, v147, 16) ^ (pclmulqdq(v142, v7, 17) ^ v_shuffle8x16(v145, v145, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v150 = *(uint128_t *)(a1 + 160);
        if (a2 < 11) goto continue_b12;
        v149 = aesenc(aesenc(v149, v150), *(uint128_t *)(a1 + 176));
        v150 = *(uint128_t *)(a1 + 192);
        if (a2 >= 13) {
            v149 = aesenc(aesenc(v149, v150), *(uint128_t *)(a1 + 208));
            v150 = *(uint128_t *)(a1 + 224);
        }
    continue_b12:
        *(uint128_u *)v141 = aesenclast(v149, v150) ^ *(uint128_u *)v140;
        v139 = (uint32_t)v8 + 16;
        v8 = (uint32_t)v139;
    }
    *(uint128_t *)v2 = v4;
    return a1;
}

void *sub_14565271f(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v17;
    uint64_t v14, v15;
    uint8_t v16;
    uint128_t local_d8;

    v1 = (void *)a8;
    v2 = *(uint128_t *)a6;
    v3 = v_lshr64x2(v2, 63);
    v4 = (v_ashr32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), 31) & *(uint128_t *)&g_146842360) ^ (v_shl64x2(v2, 1) | v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v5 = *(uint128_t *)a1 ^ insert128(insert128(xmm0, (uint64_t)a4 << 3, 0, 64), (uint64_t)a5 << 3, 64, 64);
    v6 = pclmulqdq(v5, v4, 17);
    v7 = pclmulqdq(v5, v4, 0);
    v8 = pclmulqdq(v_shuffle32x4(v4, v4, 2, 3, 0, 1) ^ v4, v_shuffle32x4(v5, v5, 2, 3, 0, 1) ^ v5, 0) ^ v7 ^ v6;
    v9 = v7 ^ v_shuffle8x16(v8, v8, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v10 = v_shl32x4(v9, 31) ^ v_shl32x4(v9, 30) ^ v_shl32x4(v9, 25);
    v11 = v9 ^ v_shuffle8x16(v10, v10, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
    v12 = *(uint128_t *)a7 ^ pshufb(v6 ^ v_shuffle8x16(v8, v8, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_lshr32x4(v11, 1) ^ v_lshr32x4(v11, 2) ^ v_lshr32x4(v11, 7) ^ v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v11), *(uint128_t *)&g_146842340);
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
