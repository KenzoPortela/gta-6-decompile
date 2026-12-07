#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14565968e.h"

void sub_14565968e(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v6, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v136, *v138, *v140, *v142,
        *v144, *v146, *v148, *v150, *v152, *v162, *v176, *v177, *v253, *v254, *v255, *v256, *v257, *v258,
        *v259, *v260, *v261, *v263;
    int32_t v2, v3, v4, v7, v41, v52, v54, v77, v88, v90, v104, v229, v251, v268, v280, v289;
    uint32_t v5, v300;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v35, v37, v39, v43, v44, v45, v46, v47, v48, v49, v50, v51, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v139, v141,
        v143, v145, v147, v149, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161, v163, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v230, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v252, v262, v264, v266, v267, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279,
        v281, v282, v283, v284, v285, v290, v291, v292, v293, v294, v295, v296, v297, v298;
    bool v38, v164, v265;
    uint64_t v40, v42, v53, v76, v78, v89, v103, v175, v269, v286, v287, v299;
    uint8_t v288;
    uint8_t local_178[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    if (v4 == 12) {
        v8 = *(uint128_u *)v6;
        v9 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a4, 4, 5, 6, 3);
        v10 = *(uint128_u *)(v6 + 16);
        v11 = *(uint128_u *)(v6 + 32);
        v12 = *(uint128_u *)(v6 + 48);
        v13 = *(uint128_u *)(v6 + 64);
        v14 = *(uint128_u *)(v6 + 80);
        v15 = *(uint128_u *)(v6 + 96);
        v16 = *(uint128_u *)(v6 + 112);
        v17 = *(uint128_u *)(v6 + 128);
        v18 = *(uint128_u *)(v6 + 144);
        v19 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v8, v10), v11), v12), v13), v14), v15), v16), v17), v18);
        v20 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v9 ^ v8, v10), v11), v12), v13), v14), v15), v16), v17), v18);
        v21 = *(uint128_u *)(v6 + 160);
        if (v7 >= 11) {
            v22 = *(uint128_u *)(v6 + 176);
            v19 = aesenc(aesenc(v19, v21), v22);
            v20 = aesenc(aesenc(v20, v21), v22);
            v21 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v23 = *(uint128_u *)(v6 + 208);
                v19 = aesenc(aesenc(v19, v21), v23);
                v20 = aesenc(aesenc(v20, v21), v23);
                v21 = *(uint128_u *)(v6 + 224);
            }
        }
        v24 = pshufb(aesenclast(v19, v21), *(uint128_u *)&g_1468426a0);
        v25 = aesenclast(v20, v21);
    } else {
        v26 = v6 + 16;
        v27 = v6 + 32;
        v28 = v6 + 48;
        v29 = v6 + 64;
        v30 = v6 + 80;
        v31 = v6 + 96;
        v32 = v6 + 112;
        v33 = v6 + 128;
        v34 = v6 + 144;
        v35 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6, *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34);
        v36 = v6 + 160;
        v37 = *(uint128_u *)v36;
        v38 = v7 < 11;
        if (!v38) {
            v35 = aesenc(aesenc(v35, v37), *(uint128_u *)(v6 + 176));
            v37 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v35 = aesenc(aesenc(v35, v37), *(uint128_u *)(v6 + 208));
                v37 = *(uint128_u *)(v6 + 224);
            }
        }
        v24 = pshufb(aesenclast(v35, v37), *(uint128_u *)&g_1468426a0);
        if (v4 == 0) {
            v39 = 0;
        } else {
            if (__builtin_expect(!!(v4 < 16), 1)) {
                v40 = 0;
                v39 = 0;
            } else {
                v41 = (uint32_t)v4 & 0xfffffff0;
                v42 = 0;
                v39 = 0;
                do {
                    v43 = v39 ^ pshufb(*(uint128_u *)(a4 + v42), *(uint128_u *)&g_1468426a0);
                    v44 = pclmulqdq(v24, v43, 16) ^ pclmulqdq(v24, v43, 1);
                    v45 = pclmulqdq(v24, v43, 0) ^ v_shuffle8x16(v44, v44, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v46 = pclmulqdq(v24, v43, 17) ^ v_shuffle8x16(v44, v44, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v47 = v_lshr32x4(v45, 31);
                    v48 = v_lshr32x4(v46, 31);
                    v49 = v_shl32x4(v45, 1) | v_shuffle8x16(v47, v47, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v50 = *(uint128_u *)&g_1468426c0;
                    v51 = v_shuffle32x4(v49, v49, 2, 3, 0, 1) ^ pclmulqdq(v49, v50, 16);
                    v39 = (v_shl32x4(v46, 1) | v_shuffle8x16(v47, v47, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v48, v48, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v51, v51, 2, 3, 0, 1) ^ pclmulqdq(v51, v50, 16));
                    v52 = (uint32_t)v42 + 16;
                    v42 = (uint32_t)v52;
                } while (v52 < v41);
                if (v52 == v4) goto L_b12;
                v40 = (uint32_t)v52;
            }
            *(uint128_u *)local_178 = 0;
            v53 = 0;
            do {
                *(uint8_t *)(local_178 + v53) = *(uint8_t *)(a4 + v40);
                v54 = (uint32_t)v40 + 1;
                v40 = (uint32_t)v54;
                v53 = (uint32_t)v53 + 1;
            } while (v54 < v4);
            v55 = v39 ^ pshufb(*(uint128_u *)local_178, *(uint128_u *)&g_1468426a0);
            v56 = pclmulqdq(v24, v55, 16) ^ pclmulqdq(v24, v55, 1);
            v57 = pclmulqdq(v24, v55, 0) ^ v_shuffle8x16(v56, v56, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v58 = pclmulqdq(v24, v55, 17) ^ v_shuffle8x16(v56, v56, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v59 = v_lshr32x4(v57, 31);
            v60 = v_lshr32x4(v58, 31);
            v61 = v_shl32x4(v57, 1) | v_shuffle8x16(v59, v59, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v62 = *(uint128_u *)&g_1468426c0;
            v63 = v_shuffle32x4(v61, v61, 2, 3, 0, 1) ^ pclmulqdq(v61, v62, 16);
            v39 = (v_shl32x4(v58, 1) | v_shuffle8x16(v59, v59, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v60, v60, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v63, v63, 2, 3, 0, 1) ^ pclmulqdq(v63, v62, 16));
        }
    L_b12:
        v64 = v39 ^ (uint128_t)(uint32_t)(v4 << 3);
        v65 = pclmulqdq(v24, v64, 16) ^ pclmulqdq(v24, v64, 1);
        v66 = pclmulqdq(v24, v64, 0) ^ v_shuffle8x16(v65, v65, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v67 = pclmulqdq(v24, v64, 17) ^ v_shuffle8x16(v65, v65, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v68 = v_lshr32x4(v66, 31);
        v69 = v_lshr32x4(v67, 31);
        v70 = v_shl32x4(v66, 1) | v_shuffle8x16(v68, v68, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v71 = *(uint128_u *)&g_1468426c0;
        v72 = v_shuffle32x4(v70, v70, 2, 3, 0, 1) ^ pclmulqdq(v70, v71, 16);
        v9 = pshufb((v_shl32x4(v67, 1) | v_shuffle8x16(v68, v68, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v69, v69, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v72, v72, 2, 3, 0, 1) ^ pclmulqdq(v72, v71, 16)), *(uint128_u *)&g_1468426a0);
        v73 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6 ^ v9, *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34);
        v74 = *(uint128_u *)v36;
        if (!v38) {
            v73 = aesenc(aesenc(v73, v74), *(uint128_u *)(v6 + 176));
            v74 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v73 = aesenc(aesenc(v73, v74), *(uint128_u *)(v6 + 208));
                v74 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = aesenclast(v73, v74);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v75 = 0;
    } else {
        if (v3 < 16) {
            v76 = 0;
            v75 = 0;
        } else {
            v77 = (uint32_t)v3 & 0xfffffff0;
            v78 = 0;
            v75 = 0;
            do {
                v79 = v75 ^ pshufb(*(uint128_u *)(a3 + v78), *(uint128_u *)&g_1468426a0);
                v80 = pclmulqdq(v24, v79, 16) ^ pclmulqdq(v24, v79, 1);
                v81 = pclmulqdq(v24, v79, 0) ^ v_shuffle8x16(v80, v80, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v82 = pclmulqdq(v24, v79, 17) ^ v_shuffle8x16(v80, v80, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v83 = v_lshr32x4(v81, 31);
                v84 = v_lshr32x4(v82, 31);
                v85 = v_shl32x4(v81, 1) | v_shuffle8x16(v83, v83, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v86 = *(uint128_u *)&g_1468426c0;
                v87 = v_shuffle32x4(v85, v85, 2, 3, 0, 1) ^ pclmulqdq(v85, v86, 16);
                v75 = (v_shl32x4(v82, 1) | v_shuffle8x16(v83, v83, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v84, v84, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v87, v87, 2, 3, 0, 1) ^ pclmulqdq(v87, v86, 16));
                v88 = (uint32_t)v78 + 16;
                v78 = (uint32_t)v88;
            } while (v88 < v77);
            if (v88 == v3) goto L_b28;
            v76 = (uint32_t)v88;
        }
        *(uint128_u *)local_178 = 0;
        v89 = 0;
        do {
            *(uint8_t *)(local_178 + v89) = *(uint8_t *)(a3 + v76);
            v90 = (uint32_t)v76 + 1;
            v76 = (uint32_t)v90;
            v89 = (uint32_t)v89 + 1;
        } while (v90 < v3);
        v91 = v75 ^ pshufb(*(uint128_u *)local_178, *(uint128_u *)&g_1468426a0);
        v92 = pclmulqdq(v24, v91, 16) ^ pclmulqdq(v24, v91, 1);
        v93 = pclmulqdq(v24, v91, 0) ^ v_shuffle8x16(v92, v92, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v94 = pclmulqdq(v24, v91, 17) ^ v_shuffle8x16(v92, v92, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v95 = v_lshr32x4(v93, 31);
        v96 = v_lshr32x4(v94, 31);
        v97 = v_shl32x4(v93, 1) | v_shuffle8x16(v95, v95, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v98 = *(uint128_u *)&g_1468426c0;
        v99 = v_shuffle32x4(v97, v97, 2, 3, 0, 1) ^ pclmulqdq(v97, v98, 16);
        v75 = (v_shl32x4(v94, 1) | v_shuffle8x16(v95, v95, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v96, v96, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v99, v99, 2, 3, 0, 1) ^ pclmulqdq(v99, v98, 16));
    }
L_b28:
    v100 = v_lshr64x2(v24, 63);
    v101 = v_add32x4(pshufb(v9, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    v102 = (v_ashr32x4(v_shuffle32x4(v24, v24, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v24, 1) | v_shuffle8x16(v100, v100, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (v2 < 128) {
        v103 = 0;
    } else {
        v104 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)&local_178[128] = v101;
        *(uint128_u *)&local_178[144] = v25;
        v105 = *(uint128_u *)&g_1468426c0;
        v106 = pclmulqdq(v102, v102, 0);
        v107 = v_shuffle32x4(v106, v106, 2, 3, 0, 1) ^ pclmulqdq(v106, v105, 16);
        v108 = pclmulqdq(v102, v102, 17) ^ (v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ pclmulqdq(v107, v105, 16));
        *(uint128_u *)local_178 = v102;
        *(uint128_u *)&local_178[16] = v108;
        v109 = pclmulqdq(v108, v108, 0);
        v110 = pclmulqdq(v108, v102, 16) ^ pclmulqdq(v108, v102, 1);
        v111 = v_shuffle8x16(v110, v110, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v108, v102, 0);
        v112 = v_shuffle32x4(v111, v111, 2, 3, 0, 1) ^ pclmulqdq(v111, v105, 16);
        v113 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ pclmulqdq(v109, v105, 16);
        v114 = v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ pclmulqdq(v113, v105, 16) ^ pclmulqdq(v108, v108, 17);
        v115 = v_shuffle32x4(v112, v112, 2, 3, 0, 1) ^ (pclmulqdq(v108, v102, 17) ^ v_shuffle8x16(v110, v110, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v112, v105, 16);
        *(uint128_u *)&local_178[32] = v115;
        *(uint128_u *)&local_178[48] = v114;
        v116 = pclmulqdq(v115, v115, 0);
        v117 = pclmulqdq(v115, v108, 16) ^ pclmulqdq(v115, v108, 1);
        v118 = v_shuffle8x16(v117, v117, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v115, v108, 0);
        v119 = v_shuffle32x4(v118, v118, 2, 3, 0, 1) ^ pclmulqdq(v118, v105, 16);
        v120 = v_shuffle32x4(v116, v116, 2, 3, 0, 1) ^ pclmulqdq(v116, v105, 16);
        *(uint128_u *)&local_178[64] = v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ (pclmulqdq(v115, v108, 17) ^ v_shuffle8x16(v117, v117, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v119, v105, 16);
        *(uint128_u *)&local_178[80] = v_shuffle32x4(v120, v120, 2, 3, 0, 1) ^ pclmulqdq(v120, v105, 16) ^ pclmulqdq(v115, v115, 17);
        v121 = pclmulqdq(v114, v114, 0);
        v122 = pclmulqdq(v114, v115, 16) ^ pclmulqdq(v114, v115, 1);
        v123 = v_shuffle8x16(v122, v122, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v114, v115, 0);
        v124 = v_shuffle32x4(v123, v123, 2, 3, 0, 1) ^ pclmulqdq(v123, v105, 16);
        v125 = v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ pclmulqdq(v121, v105, 16);
        *(uint128_u *)&local_178[96] = v_shuffle32x4(v124, v124, 2, 3, 0, 1) ^ (pclmulqdq(v114, v115, 17) ^ v_shuffle8x16(v122, v122, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v124, v105, 16);
        *(uint128_u *)&local_178[112] = v_shuffle32x4(v125, v125, 2, 3, 0, 1) ^ pclmulqdq(v125, v105, 16) ^ pclmulqdq(v114, v114, 17);
        v126 = *(uint128_u *)&local_178[128];
        v127 = *(uint128_u *)&g_146842680;
        v128 = pshufb(v_add32x4(v126, *(uint128_u *)&g_146842560), v127);
        v129 = pshufb(v_add32x4(v126, *(uint128_u *)&g_146842580), v127);
        v130 = pshufb(v_add32x4(v126, *(uint128_u *)&g_1468425a0), v127);
        v131 = pshufb(v_add32x4(v126, *(uint128_u *)&g_1468425c0), v127);
        v132 = pshufb(v_add32x4(v126, *(uint128_u *)&g_1468425e0), v127);
        v133 = pshufb(v_add32x4(v126, *(uint128_u *)&g_146842600), v127);
        v134 = pshufb(v_add32x4(v126, *(uint128_u *)&g_146842620), v127);
        v135 = *(uint128_u *)v6;
        *(uint128_u *)&local_178[128] = v_add32x4(v126, *(uint128_u *)&g_146842640);
        v136 = v6 + 16;
        v137 = *(uint128_u *)v136;
        v138 = v6 + 32;
        v139 = *(uint128_u *)v138;
        v140 = v6 + 48;
        v141 = *(uint128_u *)v140;
        v142 = v6 + 64;
        v143 = *(uint128_u *)v142;
        v144 = v6 + 80;
        v145 = *(uint128_u *)v144;
        v146 = v6 + 96;
        v147 = *(uint128_u *)v146;
        v148 = v6 + 112;
        v149 = *(uint128_u *)v148;
        v150 = v6 + 128;
        v151 = *(uint128_u *)v150;
        v152 = v6 + 144;
        v153 = *(uint128_u *)v152;
        v154 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v126, v127) ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v155 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v128 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v156 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v129 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v130 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v158 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v131 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v159 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v132 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v160 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v133 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v161 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v134 ^ v135, v137), v139), v141), v143), v145), v147), v149), v151), v153);
        v162 = v6 + 160;
        v163 = *(uint128_u *)v162;
        v164 = v7 < 11;
        if (!v164) {
            v165 = *(uint128_u *)(v6 + 176);
            v154 = aesenc(aesenc(v154, v163), v165);
            v155 = aesenc(aesenc(v155, v163), v165);
            v156 = aesenc(aesenc(v156, v163), v165);
            v157 = aesenc(aesenc(v157, v163), v165);
            v158 = aesenc(aesenc(v158, v163), v165);
            v159 = aesenc(aesenc(v159, v163), v165);
            v160 = aesenc(aesenc(v160, v163), v165);
            v161 = aesenc(aesenc(v161, v163), v165);
            v163 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v166 = *(uint128_u *)(v6 + 208);
                v154 = aesenc(aesenc(v154, v163), v166);
                v155 = aesenc(aesenc(v155, v163), v166);
                v156 = aesenc(aesenc(v156, v163), v166);
                v157 = aesenc(aesenc(v157, v163), v166);
                v158 = aesenc(aesenc(v158, v163), v166);
                v159 = aesenc(aesenc(v159, v163), v166);
                v160 = aesenc(aesenc(v160, v163), v166);
                v161 = aesenc(aesenc(v161, v163), v166);
                v163 = *(uint128_u *)(v6 + 224);
            }
        }
        v167 = aesenclast(v154, v163) ^ *(uint128_u *)a1;
        v168 = aesenclast(v155, v163) ^ *(uint128_u *)(a1 + 16);
        v169 = aesenclast(v156, v163) ^ *(uint128_u *)(a1 + 32);
        v170 = aesenclast(v157, v163) ^ *(uint128_u *)(a1 + 48);
        *(uint128_u *)a2 = v167;
        *(uint128_u *)(a2 + 16) = v168;
        *(uint128_u *)(a2 + 32) = v169;
        *(uint128_u *)(a2 + 48) = v170;
        v171 = aesenclast(v158, v163) ^ *(uint128_u *)(a1 + 64);
        v172 = aesenclast(v159, v163) ^ *(uint128_u *)(a1 + 80);
        v173 = aesenclast(v160, v163) ^ *(uint128_u *)(a1 + 96);
        v174 = aesenclast(v161, v163) ^ *(uint128_u *)(a1 + 112);
        *(uint128_u *)(a2 + 64) = v171;
        *(uint128_u *)(a2 + 80) = v172;
        *(uint128_u *)(a2 + 96) = v173;
        *(uint128_u *)(a2 + 112) = v174;
        if (v104 < 129) {
            v103 = 128;
        } else {
            v175 = 128;
            do {
                v176 = a1 + v175;
                v177 = a2 + v175;
                v178 = *(uint128_u *)&local_178[128];
                v179 = *(uint128_u *)&g_146842680;
                v180 = pshufb(v_add32x4(v178, *(uint128_u *)&g_146842560), v179);
                v181 = pshufb(v_add32x4(v178, *(uint128_u *)&g_146842580), v179);
                v182 = pshufb(v_add32x4(v178, *(uint128_u *)&g_1468425a0), v179);
                v183 = pshufb(v_add32x4(v178, *(uint128_u *)&g_1468425c0), v179);
                v184 = pshufb(v_add32x4(v178, *(uint128_u *)&g_1468425e0), v179);
                v185 = pshufb(v_add32x4(v178, *(uint128_u *)&g_146842600), v179);
                v186 = pshufb(v_add32x4(v178, *(uint128_u *)&g_146842620), v179);
                v187 = *(uint128_u *)v6;
                *(uint128_u *)&local_178[128] = v_add32x4(v178, *(uint128_u *)&g_146842640);
                v188 = *(uint128_u *)v136;
                v189 = *(uint128_u *)&local_178[112];
                v190 = pshufb(*(uint128_u *)(v177 - 128), *(uint128_u *)&g_1468426a0) ^ v75;
                v191 = *(uint128_u *)&local_178[96];
                v192 = pshufb(*(uint128_u *)(v177 - 112), *(uint128_u *)&g_1468426a0);
                v193 = *(uint128_u *)v138;
                v194 = *(uint128_u *)&local_178[80];
                v195 = pshufb(*(uint128_u *)(v177 - 96), *(uint128_u *)&g_1468426a0);
                v196 = *(uint128_u *)v140;
                v197 = *(uint128_u *)&local_178[64];
                v198 = pshufb(*(uint128_u *)(v177 - 80), *(uint128_u *)&g_1468426a0);
                v199 = *(uint128_u *)v142;
                v200 = *(uint128_u *)&local_178[48];
                v201 = pshufb(*(uint128_u *)(v177 - 64), *(uint128_u *)&g_1468426a0);
                v202 = *(uint128_u *)v144;
                v203 = *(uint128_u *)&local_178[32];
                v204 = pshufb(*(uint128_u *)(v177 - 48), *(uint128_u *)&g_1468426a0);
                v205 = *(uint128_u *)v146;
                v206 = *(uint128_u *)&local_178[16];
                v207 = pshufb(*(uint128_u *)(v177 - 32), *(uint128_u *)&g_1468426a0);
                v208 = *(uint128_u *)v148;
                v209 = *(uint128_u *)local_178;
                v210 = pshufb(*(uint128_u *)(v177 - 16), *(uint128_u *)&g_1468426a0);
                v211 = pclmulqdq(v190, v189, 16) ^ pclmulqdq(v190, v189, 1) ^ pclmulqdq(v192, v191, 16) ^ pclmulqdq(v192, v191, 1) ^ pclmulqdq(v195, v194, 16) ^ pclmulqdq(v195, v194, 1) ^ pclmulqdq(v198, v197, 16) ^ pclmulqdq(v198, v197, 1) ^ pclmulqdq(v201, v200, 16) ^ pclmulqdq(v201, v200, 1) ^ pclmulqdq(v204, v203, 16) ^ pclmulqdq(v204, v203, 1) ^ pclmulqdq(v207, v206, 16);
                v212 = *(uint128_u *)v150;
                v213 = v211 ^ pclmulqdq(v207, v206, 1) ^ pclmulqdq(v210, v209, 16) ^ pclmulqdq(v210, v209, 1);
                v214 = *(uint128_u *)v152;
                v215 = *(uint128_u *)&g_1468426c0;
                v216 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v178, v179) ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v217 = pclmulqdq(v190, v189, 0) ^ pclmulqdq(v192, v191, 0) ^ pclmulqdq(v195, v194, 0) ^ pclmulqdq(v198, v197, 0) ^ pclmulqdq(v201, v200, 0) ^ pclmulqdq(v204, v203, 0) ^ pclmulqdq(v207, v206, 0) ^ pclmulqdq(v210, v209, 0) ^ v_shuffle8x16(v213, v213, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v218 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v180 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v219 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v181 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v220 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v182 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v221 = v_shuffle32x4(v217, v217, 2, 3, 0, 1) ^ pclmulqdq(v217, v215, 16);
                v222 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v183 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v223 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v184 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v224 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v185 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v75 = v_shuffle32x4(v221, v221, 2, 3, 0, 1) ^ pclmulqdq(v221, v215, 16) ^ (pclmulqdq(v190, v189, 17) ^ pclmulqdq(v192, v191, 17) ^ pclmulqdq(v195, v194, 17) ^ pclmulqdq(v198, v197, 17) ^ pclmulqdq(v201, v200, 17) ^ pclmulqdq(v204, v203, 17) ^ pclmulqdq(v207, v206, 17) ^ pclmulqdq(v210, v209, 17) ^ v_shuffle8x16(v213, v213, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v225 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v186 ^ v187, v188), v193), v196), v199), v202), v205), v208), v212), v214);
                v226 = *(uint128_u *)v162;
                if (v164) goto continue_b36;
                v227 = *(uint128_u *)(v6 + 176);
                v216 = aesenc(aesenc(v216, v226), v227);
                v218 = aesenc(aesenc(v218, v226), v227);
                v219 = aesenc(aesenc(v219, v226), v227);
                v220 = aesenc(aesenc(v220, v226), v227);
                v222 = aesenc(aesenc(v222, v226), v227);
                v223 = aesenc(aesenc(v223, v226), v227);
                v224 = aesenc(aesenc(v224, v226), v227);
                v225 = aesenc(aesenc(v225, v226), v227);
                v226 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v228 = *(uint128_u *)(v6 + 208);
                    v216 = aesenc(aesenc(v216, v226), v228);
                    v218 = aesenc(aesenc(v218, v226), v228);
                    v219 = aesenc(aesenc(v219, v226), v228);
                    v220 = aesenc(aesenc(v220, v226), v228);
                    v222 = aesenc(aesenc(v222, v226), v228);
                    v223 = aesenc(aesenc(v223, v226), v228);
                    v224 = aesenc(aesenc(v224, v226), v228);
                    v225 = aesenc(aesenc(v225, v226), v228);
                    v226 = *(uint128_u *)(v6 + 224);
                }
            continue_b36:
                v167 = aesenclast(v216, v226) ^ *(uint128_u *)v176;
                v168 = aesenclast(v218, v226) ^ *(uint128_u *)(v176 + 16);
                v169 = aesenclast(v219, v226) ^ *(uint128_u *)(v176 + 32);
                v170 = aesenclast(v220, v226) ^ *(uint128_u *)(v176 + 48);
                *(uint128_u *)v177 = v167;
                *(uint128_u *)(v177 + 16) = v168;
                *(uint128_u *)(v177 + 32) = v169;
                *(uint128_u *)(v177 + 48) = v170;
                v171 = aesenclast(v222, v226) ^ *(uint128_u *)(v176 + 64);
                v172 = aesenclast(v223, v226) ^ *(uint128_u *)(v176 + 80);
                v173 = aesenclast(v224, v226) ^ *(uint128_u *)(v176 + 96);
                v174 = aesenclast(v225, v226) ^ *(uint128_u *)(v176 + 112);
                *(uint128_u *)(v177 + 64) = v171;
                *(uint128_u *)(v177 + 80) = v172;
                *(uint128_u *)(v177 + 96) = v173;
                *(uint128_u *)(v177 + 112) = v174;
                v229 = (uint32_t)v175 + 128;
                v175 = (uint32_t)v229;
            } while (v229 < v104);
            v103 = (uint32_t)v229;
        }
        v230 = *(uint128_u *)&g_1468426a0;
        v231 = pshufb(v168, v230);
        v232 = pshufb(v169, v230);
        v233 = pshufb(v170, v230);
        v234 = pshufb(v171, v230);
        v235 = pshufb(v172, v230);
        v236 = pshufb(v173, v230);
        v237 = pshufb(v174, v230);
        v238 = pshufb(v167, v230) ^ v75;
        v239 = *(uint128_u *)local_178;
        v240 = *(uint128_u *)&local_178[16];
        v241 = *(uint128_u *)&local_178[32];
        v242 = *(uint128_u *)&local_178[48];
        v243 = *(uint128_u *)&local_178[64];
        v244 = *(uint128_u *)&local_178[80];
        v245 = *(uint128_u *)&local_178[96];
        v246 = *(uint128_u *)&local_178[112];
        v247 = pclmulqdq(v239, v237, 16) ^ pclmulqdq(v239, v237, 1) ^ (pclmulqdq(v240, v236, 16) ^ pclmulqdq(v240, v236, 1)) ^ (pclmulqdq(v241, v235, 16) ^ pclmulqdq(v241, v235, 1)) ^ (pclmulqdq(v242, v234, 16) ^ pclmulqdq(v242, v234, 1)) ^ (pclmulqdq(v243, v233, 16) ^ pclmulqdq(v243, v233, 1)) ^ (pclmulqdq(v244, v232, 16) ^ pclmulqdq(v244, v232, 1)) ^ (pclmulqdq(v245, v231, 16) ^ pclmulqdq(v245, v231, 1)) ^ (pclmulqdq(v246, v238, 16) ^ pclmulqdq(v246, v238, 1));
        v248 = pclmulqdq(v239, v237, 0) ^ pclmulqdq(v240, v236, 0) ^ pclmulqdq(v241, v235, 0) ^ pclmulqdq(v242, v234, 0) ^ pclmulqdq(v243, v233, 0) ^ pclmulqdq(v244, v232, 0) ^ pclmulqdq(v245, v231, 0) ^ pclmulqdq(v246, v238, 0) ^ v_shuffle8x16(v247, v247, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v249 = *(uint128_u *)&g_1468426c0;
        v250 = v_shuffle32x4(v248, v248, 2, 3, 0, 1) ^ pclmulqdq(v248, v249, 16);
        v101 = *(uint128_u *)&local_178[128];
        v75 = pclmulqdq(v239, v237, 17) ^ pclmulqdq(v240, v236, 17) ^ pclmulqdq(v241, v235, 17) ^ pclmulqdq(v242, v234, 17) ^ pclmulqdq(v243, v233, 17) ^ pclmulqdq(v244, v232, 17) ^ pclmulqdq(v245, v231, 17) ^ pclmulqdq(v246, v238, 17) ^ v_shuffle8x16(v247, v247, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_shuffle32x4(v250, v250, 2, 3, 0, 1) ^ pclmulqdq(v250, v249, 16));
        v102 = *(uint128_u *)local_178;
        v25 = *(uint128_u *)&local_178[144];
    }
    if ((uint32_t)v103 != (uint32_t)v2) {
        v251 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v103 < v251) {
            v252 = v_add32x4(v101, *(uint128_u *)&g_146842560);
            v253 = v6 + 16;
            v254 = v6 + 32;
            v255 = v6 + 48;
            v256 = v6 + 64;
            v257 = v6 + 80;
            v258 = v6 + 96;
            v259 = v6 + 112;
            v260 = v6 + 128;
            v261 = v6 + 144;
            v262 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v101, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)v253), *(uint128_u *)v254), *(uint128_u *)v255), *(uint128_u *)v256), *(uint128_u *)v257), *(uint128_u *)v258), *(uint128_u *)v259), *(uint128_u *)v260), *(uint128_u *)v261);
            v263 = v6 + 160;
            v264 = *(uint128_u *)v263;
            v265 = v7 < 11;
            if (!v265) {
                v262 = aesenc(aesenc(v262, v264), *(uint128_u *)(v6 + 176));
                v264 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v262 = aesenc(aesenc(v262, v264), *(uint128_u *)(v6 + 208));
                    v264 = *(uint128_u *)(v6 + 224);
                }
            }
            v266 = aesenclast(v262, v264) ^ *(uint128_u *)(a1 + v103);
            *(uint128_u *)(a2 + v103) = v266;
            v267 = v75 ^ pshufb(v266, *(uint128_u *)&g_1468426a0);
            v268 = (uint32_t)v103 + 16;
            if (__builtin_expect(!!(v268 >= v251), 1)) {
                v103 = (uint32_t)v268;
            } else {
                v269 = (uint32_t)v268;
                for (;;) {
                    v270 = *(uint128_u *)(a1 + v269);
                    v271 = v_add32x4(v252, *(uint128_u *)&g_146842560);
                    v272 = pclmulqdq(v267, v102, 16) ^ pclmulqdq(v267, v102, 1);
                    v273 = v_shuffle8x16(v272, v272, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v267, v102, 0);
                    v274 = v_shuffle32x4(v273, v273, 2, 3, 0, 1) ^ pclmulqdq(v273, *(uint128_u *)&g_1468426c0, 16);
                    v275 = pclmulqdq(v274, *(uint128_u *)&g_1468426c0, 16);
                    v276 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v252, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)v253), *(uint128_u *)v254), *(uint128_u *)v255), *(uint128_u *)v256), *(uint128_u *)v257), *(uint128_u *)v258), *(uint128_u *)v259), *(uint128_u *)v260), *(uint128_u *)v261);
                    v277 = v_shuffle32x4(v274, v274, 2, 3, 0, 1) ^ (pclmulqdq(v267, v102, 17) ^ v_shuffle8x16(v272, v272, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                    v278 = *(uint128_u *)v263;
                    if (v265) goto continue_b47;
                    v276 = aesenc(aesenc(v276, v278), *(uint128_u *)(v6 + 176));
                    v278 = *(uint128_u *)(v6 + 192);
                    if (__builtin_expect(!!(v7 >= 13), 1)) {
                        v276 = aesenc(aesenc(v276, v278), *(uint128_u *)(v6 + 208));
                        v278 = *(uint128_u *)(v6 + 224);
                    }
                continue_b47:
                    v279 = aesenclast(v276, v278) ^ v270;
                    *(uint128_u *)(a2 + v269) = v279;
                    v267 = v277 ^ v275 ^ pshufb(v279, *(uint128_u *)&g_1468426a0);
                    v280 = (uint32_t)v269 + 16;
                    if (__builtin_expect(!!(v280 < v251), 0)) {
                        v269 = (uint32_t)v280;
                        v252 = v271;
                    } else {
                        v252 = v271;
                        v103 = (uint32_t)v280;
                        break;
                    }
                }
            }
            v281 = pclmulqdq(v267, v102, 16) ^ pclmulqdq(v267, v102, 1);
            v282 = v_shuffle8x16(v281, v281, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v267, v102, 0);
            v283 = v_shuffle32x4(v282, v282, 2, 3, 0, 1) ^ pclmulqdq(v282, *(uint128_u *)&g_1468426c0, 16);
            v101 = v252;
            v75 = pclmulqdq(v267, v102, 17) ^ v_shuffle8x16(v281, v281, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v283, v283, 2, 3, 0, 1) ^ pclmulqdq(v283, *(uint128_u *)&g_1468426c0, 16);
        }
        if (__builtin_expect(!!(((uint32_t)v2 & 0xf) != 0), 1)) {
            v284 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v101, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v285 = *(uint128_u *)(v6 + 160);
            if (v7 >= 11) {
                v284 = aesenc(aesenc(v284, v285), *(uint128_u *)(v6 + 176));
                v285 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v284 = aesenc(aesenc(v284, v285), *(uint128_u *)(v6 + 208));
                    v285 = *(uint128_u *)(v6 + 224);
                }
            }
            *(uint128_u *)local_178 = aesenclast(v284, v285);
            *(uint128_u *)&local_178[16] = 0;
            v286 = 0;
            do {
                v287 = (uint64_t)local_178 + v286;
                v288 = *(uint8_t *)(a1 + v103) ^ *(uint8_t *)v287;
                *(uint8_t *)(v287 + 16) = v288;
                *(uint8_t *)(a2 + v103) = v288;
                v289 = (uint32_t)v103 + 1;
                v103 = (uint32_t)v289;
                v286 = (uint32_t)v286 + 1;
            } while (v289 < v2);
            v290 = v75 ^ pshufb(*(uint128_u *)&local_178[16], *(uint128_u *)&g_1468426a0);
            v291 = pclmulqdq(v290, v102, 16) ^ pclmulqdq(v290, v102, 1);
            v292 = v_shuffle8x16(v291, v291, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v290, v102, 0);
            v293 = v_shuffle32x4(v292, v292, 2, 3, 0, 1) ^ pclmulqdq(v292, *(uint128_u *)&g_1468426c0, 16);
            v75 = pclmulqdq(v290, v102, 17) ^ v_shuffle8x16(v291, v291, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v293, v293, 2, 3, 0, 1) ^ pclmulqdq(v293, *(uint128_u *)&g_1468426c0, 16);
        }
    }
    v294 = v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2) ^ v75;
    v295 = pclmulqdq(v294, v102, 16) ^ pclmulqdq(v294, v102, 1);
    v296 = v_shuffle8x16(v295, v295, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v294, v102, 0);
    v297 = v_shuffle32x4(v296, v296, 2, 3, 0, 1) ^ pclmulqdq(v296, *(uint128_u *)&g_1468426c0, 16);
    v298 = pshufb(pclmulqdq(v294, v102, 17) ^ v_shuffle8x16(v295, v295, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v297, v297, 2, 3, 0, 1) ^ pclmulqdq(v297, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ v25;
    if (v5 != 16) {
        *(uint128_u *)local_178 = v298;
        v299 = 0;
        for (;;) {
            *(uint8_t *)(v1 + v299) = *(uint8_t *)(local_178 + v299);
            v300 = (uint32_t)v299 + 1;
            if (__builtin_expect(!!(v300 == v5), 1)) {
                return;
            }
            v299 = v300;
        }
    }
    *(uint128_u *)v1 = v298;
    return;
}

void sub_14565afdd(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint64_t a12)
{
    void *v1, *v6, *v8, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v128, *v129, *v143,
        *v147, *v151, *v155, *v159, *v163, *v167;
    int32_t v2, v3, v4, v7, v42, v53, v55, v78, v89, v91, v105, v194, v195, v206, v212;
    uint32_t v5, v222, v226;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v36, v38, v40, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142,
        v144, v145, v146, v148, v149, v150, v152, v153, v154, v156, v157, v158, v160, v161, v162, v164,
        v165, v166, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v207, v208, v213, v214, v215, v216, v217, v218, v219, v220,
        v221;
    bool v39;
    uint64_t v41, v43, v54, v77, v79, v90, v104, v127, v209, v211, v223, v224;
    uint8_t v210, v225;
    uint8_t local_188[160];

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)a10;
    v7 = a11;
    v8 = (void *)a12;
    if (v4 == 12) {
        v9 = *(uint128_u *)v6;
        v10 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a4, 4, 5, 6, 3);
        v11 = *(uint128_u *)(v6 + 16);
        v12 = *(uint128_u *)(v6 + 32);
        v13 = *(uint128_u *)(v6 + 48);
        v14 = *(uint128_u *)(v6 + 64);
        v15 = *(uint128_u *)(v6 + 80);
        v16 = *(uint128_u *)(v6 + 96);
        v17 = *(uint128_u *)(v6 + 112);
        v18 = *(uint128_u *)(v6 + 128);
        v19 = *(uint128_u *)(v6 + 144);
        v20 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v9, v11), v12), v13), v14), v15), v16), v17), v18), v19);
        v21 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v10 ^ v9, v11), v12), v13), v14), v15), v16), v17), v18), v19);
        v22 = *(uint128_u *)(v6 + 160);
        if (v7 >= 11) {
            v23 = *(uint128_u *)(v6 + 176);
            v20 = aesenc(aesenc(v20, v22), v23);
            v21 = aesenc(aesenc(v21, v22), v23);
            v22 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v24 = *(uint128_u *)(v6 + 208);
                v20 = aesenc(aesenc(v20, v22), v24);
                v21 = aesenc(aesenc(v21, v22), v24);
                v22 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = pshufb(aesenclast(v20, v22), *(uint128_u *)&g_1468426a0);
        v26 = aesenclast(v21, v22);
    } else {
        v27 = v6 + 16;
        v28 = v6 + 32;
        v29 = v6 + 48;
        v30 = v6 + 64;
        v31 = v6 + 80;
        v32 = v6 + 96;
        v33 = v6 + 112;
        v34 = v6 + 128;
        v35 = v6 + 144;
        v36 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6, *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34), *(uint128_u *)v35);
        v37 = v6 + 160;
        v38 = *(uint128_u *)v37;
        v39 = v7 < 11;
        if (__builtin_expect(!!(!v39), 0)) {
            v36 = aesenc(aesenc(v36, v38), *(uint128_u *)(v6 + 176));
            v38 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v36 = aesenc(aesenc(v36, v38), *(uint128_u *)(v6 + 208));
                v38 = *(uint128_u *)(v6 + 224);
            }
        }
        v25 = pshufb(aesenclast(v36, v38), *(uint128_u *)&g_1468426a0);
        if (v4 == 0) {
            v40 = 0;
        } else {
            if (__builtin_expect(!!(v4 < 16), 1)) {
                v41 = 0;
                v40 = 0;
            } else {
                v42 = (uint32_t)v4 & 0xfffffff0;
                v43 = 0;
                v40 = 0;
                do {
                    v44 = v40 ^ pshufb(*(uint128_u *)(a4 + v43), *(uint128_u *)&g_1468426a0);
                    v45 = pclmulqdq(v25, v44, 16) ^ pclmulqdq(v25, v44, 1);
                    v46 = pclmulqdq(v25, v44, 0) ^ v_shuffle8x16(v45, v45, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v47 = pclmulqdq(v25, v44, 17) ^ v_shuffle8x16(v45, v45, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v48 = v_lshr32x4(v46, 31);
                    v49 = v_lshr32x4(v47, 31);
                    v50 = v_shl32x4(v46, 1) | v_shuffle8x16(v48, v48, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v51 = *(uint128_u *)&g_1468426c0;
                    v52 = v_shuffle32x4(v50, v50, 2, 3, 0, 1) ^ pclmulqdq(v50, v51, 16);
                    v40 = (v_shl32x4(v47, 1) | v_shuffle8x16(v48, v48, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v49, v49, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v52, v52, 2, 3, 0, 1) ^ pclmulqdq(v52, v51, 16));
                    v53 = (uint32_t)v43 + 16;
                    v43 = (uint32_t)v53;
                } while (v53 < v42);
                if (v53 == v4) goto L_b12;
                v41 = (uint32_t)v53;
            }
            *(uint128_u *)local_188 = 0;
            v54 = 0;
            do {
                *(uint8_t *)(local_188 + v54) = *(uint8_t *)(a4 + v41);
                v55 = (uint32_t)v41 + 1;
                v41 = (uint32_t)v55;
                v54 = (uint32_t)v54 + 1;
            } while (v55 < v4);
            v56 = v40 ^ pshufb(*(uint128_u *)local_188, *(uint128_u *)&g_1468426a0);
            v57 = pclmulqdq(v25, v56, 16) ^ pclmulqdq(v25, v56, 1);
            v58 = pclmulqdq(v25, v56, 0) ^ v_shuffle8x16(v57, v57, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v59 = pclmulqdq(v25, v56, 17) ^ v_shuffle8x16(v57, v57, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v60 = v_lshr32x4(v58, 31);
            v61 = v_lshr32x4(v59, 31);
            v62 = v_shl32x4(v58, 1) | v_shuffle8x16(v60, v60, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v63 = *(uint128_u *)&g_1468426c0;
            v64 = v_shuffle32x4(v62, v62, 2, 3, 0, 1) ^ pclmulqdq(v62, v63, 16);
            v40 = (v_shl32x4(v59, 1) | v_shuffle8x16(v60, v60, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v61, v61, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v64, v64, 2, 3, 0, 1) ^ pclmulqdq(v64, v63, 16));
        }
    L_b12:
        v65 = v40 ^ (uint128_t)(uint32_t)(v4 << 3);
        v66 = pclmulqdq(v25, v65, 16) ^ pclmulqdq(v25, v65, 1);
        v67 = pclmulqdq(v25, v65, 0) ^ v_shuffle8x16(v66, v66, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v68 = pclmulqdq(v25, v65, 17) ^ v_shuffle8x16(v66, v66, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v69 = v_lshr32x4(v67, 31);
        v70 = v_lshr32x4(v68, 31);
        v71 = v_shl32x4(v67, 1) | v_shuffle8x16(v69, v69, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v72 = *(uint128_u *)&g_1468426c0;
        v73 = v_shuffle32x4(v71, v71, 2, 3, 0, 1) ^ pclmulqdq(v71, v72, 16);
        v10 = pshufb((v_shl32x4(v68, 1) | v_shuffle8x16(v69, v69, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v70, v70, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v73, v73, 2, 3, 0, 1) ^ pclmulqdq(v73, v72, 16)), *(uint128_u *)&g_1468426a0);
        v74 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)v6 ^ v10, *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30), *(uint128_u *)v31), *(uint128_u *)v32), *(uint128_u *)v33), *(uint128_u *)v34), *(uint128_u *)v35);
        v75 = *(uint128_u *)v37;
        if (!v39) {
            v74 = aesenc(aesenc(v74, v75), *(uint128_u *)(v6 + 176));
            v75 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v74 = aesenc(aesenc(v74, v75), *(uint128_u *)(v6 + 208));
                v75 = *(uint128_u *)(v6 + 224);
            }
        }
        v26 = aesenclast(v74, v75);
    }
    if (v3 == 0) {
        v76 = 0;
    } else {
        if (v3 < 16) {
            v77 = 0;
            v76 = 0;
        } else {
            v78 = (uint32_t)v3 & 0xfffffff0;
            v79 = 0;
            v76 = 0;
            do {
                v80 = v76 ^ pshufb(*(uint128_u *)(a3 + v79), *(uint128_u *)&g_1468426a0);
                v81 = pclmulqdq(v25, v80, 16) ^ pclmulqdq(v25, v80, 1);
                v82 = pclmulqdq(v25, v80, 0) ^ v_shuffle8x16(v81, v81, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v83 = pclmulqdq(v25, v80, 17) ^ v_shuffle8x16(v81, v81, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                v84 = v_lshr32x4(v82, 31);
                v85 = v_lshr32x4(v83, 31);
                v86 = v_shl32x4(v82, 1) | v_shuffle8x16(v84, v84, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                v87 = *(uint128_u *)&g_1468426c0;
                v88 = v_shuffle32x4(v86, v86, 2, 3, 0, 1) ^ pclmulqdq(v86, v87, 16);
                v76 = (v_shl32x4(v83, 1) | v_shuffle8x16(v84, v84, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v85, v85, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v88, v88, 2, 3, 0, 1) ^ pclmulqdq(v88, v87, 16));
                v89 = (uint32_t)v79 + 16;
                v79 = (uint32_t)v89;
            } while (v89 < v78);
            if (v89 == v3) goto L_b28;
            v77 = (uint32_t)v89;
        }
        *(uint128_u *)local_188 = 0;
        v90 = 0;
        do {
            *(uint8_t *)(local_188 + v90) = *(uint8_t *)(a3 + v77);
            v91 = (uint32_t)v77 + 1;
            v77 = (uint32_t)v91;
            v90 = (uint32_t)v90 + 1;
        } while (v91 < v3);
        v92 = v76 ^ pshufb(*(uint128_u *)local_188, *(uint128_u *)&g_1468426a0);
        v93 = pclmulqdq(v25, v92, 16) ^ pclmulqdq(v25, v92, 1);
        v94 = pclmulqdq(v25, v92, 0) ^ v_shuffle8x16(v93, v93, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v95 = pclmulqdq(v25, v92, 17) ^ v_shuffle8x16(v93, v93, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v96 = v_lshr32x4(v94, 31);
        v97 = v_lshr32x4(v95, 31);
        v98 = v_shl32x4(v94, 1) | v_shuffle8x16(v96, v96, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v99 = *(uint128_u *)&g_1468426c0;
        v100 = v_shuffle32x4(v98, v98, 2, 3, 0, 1) ^ pclmulqdq(v98, v99, 16);
        v76 = (v_shl32x4(v95, 1) | v_shuffle8x16(v96, v96, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v97, v97, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v100, v100, 2, 3, 0, 1) ^ pclmulqdq(v100, v99, 16));
    }
L_b28:
    v101 = v_lshr64x2(v25, 63);
    v102 = v_add32x4(pshufb(v10, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    v103 = (v_ashr32x4(v_shuffle32x4(v25, v25, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v25, 1) | v_shuffle8x16(v101, v101, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v2 < 128), 0)) {
        v104 = 0;
    } else {
        v105 = (uint32_t)v2 & 0xffffff80;
        *(uint128_u *)&local_188[128] = v102;
        *(uint128_u *)&local_188[144] = v26;
        v106 = *(uint128_u *)&g_1468426c0;
        v107 = pclmulqdq(v103, v103, 0);
        v108 = v_shuffle32x4(v107, v107, 2, 3, 0, 1) ^ pclmulqdq(v107, v106, 16);
        v109 = pclmulqdq(v103, v103, 17) ^ (v_shuffle32x4(v108, v108, 2, 3, 0, 1) ^ pclmulqdq(v108, v106, 16));
        *(uint128_u *)local_188 = v103;
        *(uint128_u *)&local_188[16] = v109;
        v110 = pclmulqdq(v109, v109, 0);
        v111 = pclmulqdq(v109, v103, 16) ^ pclmulqdq(v109, v103, 1);
        v112 = v_shuffle8x16(v111, v111, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v109, v103, 0);
        v113 = v_shuffle32x4(v112, v112, 2, 3, 0, 1) ^ pclmulqdq(v112, v106, 16);
        v114 = v_shuffle32x4(v110, v110, 2, 3, 0, 1) ^ pclmulqdq(v110, v106, 16);
        v115 = v_shuffle32x4(v114, v114, 2, 3, 0, 1) ^ pclmulqdq(v114, v106, 16) ^ pclmulqdq(v109, v109, 17);
        v116 = v_shuffle32x4(v113, v113, 2, 3, 0, 1) ^ (pclmulqdq(v109, v103, 17) ^ v_shuffle8x16(v111, v111, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v113, v106, 16);
        *(uint128_u *)&local_188[32] = v116;
        *(uint128_u *)&local_188[48] = v115;
        v117 = pclmulqdq(v116, v116, 0);
        v118 = pclmulqdq(v116, v109, 16) ^ pclmulqdq(v116, v109, 1);
        v119 = v_shuffle8x16(v118, v118, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v116, v109, 0);
        v120 = v_shuffle32x4(v119, v119, 2, 3, 0, 1) ^ pclmulqdq(v119, v106, 16);
        v121 = v_shuffle32x4(v117, v117, 2, 3, 0, 1) ^ pclmulqdq(v117, v106, 16);
        *(uint128_u *)&local_188[64] = v_shuffle32x4(v120, v120, 2, 3, 0, 1) ^ (pclmulqdq(v116, v109, 17) ^ v_shuffle8x16(v118, v118, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v120, v106, 16);
        *(uint128_u *)&local_188[80] = v_shuffle32x4(v121, v121, 2, 3, 0, 1) ^ pclmulqdq(v121, v106, 16) ^ pclmulqdq(v116, v116, 17);
        v122 = pclmulqdq(v115, v115, 0);
        v123 = pclmulqdq(v115, v116, 16) ^ pclmulqdq(v115, v116, 1);
        v124 = v_shuffle8x16(v123, v123, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v115, v116, 0);
        v125 = v_shuffle32x4(v124, v124, 2, 3, 0, 1) ^ pclmulqdq(v124, v106, 16);
        v126 = v_shuffle32x4(v122, v122, 2, 3, 0, 1) ^ pclmulqdq(v122, v106, 16);
        *(uint128_u *)&local_188[96] = v_shuffle32x4(v125, v125, 2, 3, 0, 1) ^ (pclmulqdq(v115, v116, 17) ^ v_shuffle8x16(v123, v123, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v125, v106, 16);
        *(uint128_u *)&local_188[112] = v_shuffle32x4(v126, v126, 2, 3, 0, 1) ^ pclmulqdq(v126, v106, 16) ^ pclmulqdq(v115, v115, 17);
        v127 = 0;
        do {
            v128 = a1 + v127;
            v129 = a2 + v127;
            v130 = *(uint128_u *)&local_188[128];
            v131 = *(uint128_u *)&g_146842680;
            v132 = pshufb(v_add32x4(v130, *(uint128_u *)&g_146842560), v131);
            v133 = pshufb(v_add32x4(v130, *(uint128_u *)&g_146842580), v131);
            v134 = pshufb(v_add32x4(v130, *(uint128_u *)&g_1468425a0), v131);
            v135 = pshufb(v_add32x4(v130, *(uint128_u *)&g_1468425c0), v131);
            v136 = pshufb(v_add32x4(v130, *(uint128_u *)&g_1468425e0), v131);
            v137 = pshufb(v_add32x4(v130, *(uint128_u *)&g_146842600), v131);
            v138 = pshufb(v_add32x4(v130, *(uint128_u *)&g_146842620), v131);
            v139 = *(uint128_u *)v6;
            *(uint128_u *)&local_188[128] = v_add32x4(v130, *(uint128_u *)&g_146842640);
            v140 = *(uint128_u *)(v6 + 16);
            v141 = *(uint128_u *)&local_188[112];
            v142 = pshufb(*(uint128_u *)v128, *(uint128_u *)&g_1468426a0) ^ v76;
            v143 = v128 + 16;
            v144 = *(uint128_u *)&local_188[96];
            v145 = pshufb(*(uint128_u *)v143, *(uint128_u *)&g_1468426a0);
            v146 = *(uint128_u *)(v6 + 32);
            v147 = v128 + 32;
            v148 = *(uint128_u *)&local_188[80];
            v149 = pshufb(*(uint128_u *)v147, *(uint128_u *)&g_1468426a0);
            v150 = *(uint128_u *)(v6 + 48);
            v151 = v128 + 48;
            v152 = *(uint128_u *)&local_188[64];
            v153 = pshufb(*(uint128_u *)v151, *(uint128_u *)&g_1468426a0);
            v154 = *(uint128_u *)(v6 + 64);
            v155 = v128 + 64;
            v156 = *(uint128_u *)&local_188[48];
            v157 = pshufb(*(uint128_u *)v155, *(uint128_u *)&g_1468426a0);
            v158 = *(uint128_u *)(v6 + 80);
            v159 = v128 + 80;
            v160 = *(uint128_u *)&local_188[32];
            v161 = pshufb(*(uint128_u *)v159, *(uint128_u *)&g_1468426a0);
            v162 = *(uint128_u *)(v6 + 96);
            v163 = v128 + 96;
            v164 = *(uint128_u *)&local_188[16];
            v165 = pshufb(*(uint128_u *)v163, *(uint128_u *)&g_1468426a0);
            v166 = *(uint128_u *)(v6 + 112);
            v167 = v128 + 112;
            v168 = *(uint128_u *)local_188;
            v169 = pshufb(*(uint128_u *)v167, *(uint128_u *)&g_1468426a0);
            v170 = pclmulqdq(v142, v141, 16) ^ pclmulqdq(v142, v141, 1) ^ pclmulqdq(v145, v144, 16) ^ pclmulqdq(v145, v144, 1) ^ pclmulqdq(v149, v148, 16) ^ pclmulqdq(v149, v148, 1) ^ pclmulqdq(v153, v152, 16) ^ pclmulqdq(v153, v152, 1) ^ pclmulqdq(v157, v156, 16) ^ pclmulqdq(v157, v156, 1) ^ pclmulqdq(v161, v160, 16) ^ pclmulqdq(v161, v160, 1) ^ pclmulqdq(v165, v164, 16);
            v171 = *(uint128_u *)(v6 + 128);
            v172 = v170 ^ pclmulqdq(v165, v164, 1) ^ pclmulqdq(v169, v168, 16) ^ pclmulqdq(v169, v168, 1);
            v173 = *(uint128_u *)(v6 + 144);
            v174 = *(uint128_u *)&g_1468426c0;
            v175 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v130, v131) ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v176 = pclmulqdq(v142, v141, 0) ^ pclmulqdq(v145, v144, 0) ^ pclmulqdq(v149, v148, 0) ^ pclmulqdq(v153, v152, 0) ^ pclmulqdq(v157, v156, 0) ^ pclmulqdq(v161, v160, 0) ^ pclmulqdq(v165, v164, 0) ^ pclmulqdq(v169, v168, 0) ^ v_shuffle8x16(v172, v172, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v177 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v132 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v178 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v133 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v179 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v134 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v180 = v_shuffle32x4(v176, v176, 2, 3, 0, 1) ^ pclmulqdq(v176, v174, 16);
            v181 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v135 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v182 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v136 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v183 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v137 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v76 = v_shuffle32x4(v180, v180, 2, 3, 0, 1) ^ pclmulqdq(v180, v174, 16) ^ (pclmulqdq(v142, v141, 17) ^ pclmulqdq(v145, v144, 17) ^ pclmulqdq(v149, v148, 17) ^ pclmulqdq(v153, v152, 17) ^ pclmulqdq(v157, v156, 17) ^ pclmulqdq(v161, v160, 17) ^ pclmulqdq(v165, v164, 17) ^ pclmulqdq(v169, v168, 17) ^ v_shuffle8x16(v172, v172, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v184 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v138 ^ v139, v140), v146), v150), v154), v158), v162), v166), v171), v173);
            v185 = *(uint128_u *)(v6 + 160);
            if (v7 < 11) goto continue_b33;
            v186 = *(uint128_u *)(v6 + 176);
            v175 = aesenc(aesenc(v175, v185), v186);
            v177 = aesenc(aesenc(v177, v185), v186);
            v178 = aesenc(aesenc(v178, v185), v186);
            v179 = aesenc(aesenc(v179, v185), v186);
            v181 = aesenc(aesenc(v181, v185), v186);
            v182 = aesenc(aesenc(v182, v185), v186);
            v183 = aesenc(aesenc(v183, v185), v186);
            v184 = aesenc(aesenc(v184, v185), v186);
            v185 = *(uint128_u *)(v6 + 192);
            if (v7 >= 13) {
                v187 = *(uint128_u *)(v6 + 208);
                v175 = aesenc(aesenc(v175, v185), v187);
                v177 = aesenc(aesenc(v177, v185), v187);
                v178 = aesenc(aesenc(v178, v185), v187);
                v179 = aesenc(aesenc(v179, v185), v187);
                v181 = aesenc(aesenc(v181, v185), v187);
                v182 = aesenc(aesenc(v182, v185), v187);
                v183 = aesenc(aesenc(v183, v185), v187);
                v184 = aesenc(aesenc(v184, v185), v187);
                v185 = *(uint128_u *)(v6 + 224);
            }
        continue_b33:
            v188 = aesenclast(v177, v185) ^ *(uint128_u *)v143;
            v189 = aesenclast(v178, v185) ^ *(uint128_u *)v147;
            v190 = aesenclast(v179, v185) ^ *(uint128_u *)v151;
            *(uint128_u *)v129 = aesenclast(v175, v185) ^ *(uint128_u *)v128;
            *(uint128_u *)(v129 + 16) = v188;
            *(uint128_u *)(v129 + 32) = v189;
            *(uint128_u *)(v129 + 48) = v190;
            v191 = aesenclast(v182, v185) ^ *(uint128_u *)v159;
            v192 = aesenclast(v183, v185) ^ *(uint128_u *)v163;
            v193 = aesenclast(v184, v185) ^ *(uint128_u *)v167;
            *(uint128_u *)(v129 + 64) = aesenclast(v181, v185) ^ *(uint128_u *)v155;
            *(uint128_u *)(v129 + 80) = v191;
            *(uint128_u *)(v129 + 96) = v192;
            *(uint128_u *)(v129 + 112) = v193;
            v194 = (uint32_t)v127 + 128;
            v127 = (uint32_t)v194;
        } while (v194 < v105);
        v104 = (uint32_t)v194;
        v102 = *(uint128_u *)&local_188[128];
        v103 = *(uint128_u *)local_188;
        v26 = *(uint128_u *)&local_188[144];
    }
    if (__builtin_expect(!!((int32_t)v104 < v2), 1)) {
        v195 = (uint32_t)v2 & 0xfffffff0;
        if ((int32_t)v104 < v195) {
            for (;;) {
                v196 = *(uint128_u *)(a1 + v104);
                v197 = v_add32x4(v102, *(uint128_u *)&g_146842560);
                v198 = pshufb(v196, *(uint128_u *)&g_1468426a0) ^ v76;
                v199 = pclmulqdq(v198, v103, 16) ^ pclmulqdq(v198, v103, 1);
                v200 = v_shuffle8x16(v199, v199, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v198, v103, 0);
                v201 = v_shuffle32x4(v200, v200, 2, 3, 0, 1) ^ pclmulqdq(v200, *(uint128_u *)&g_1468426c0, 16);
                v202 = pclmulqdq(v201, *(uint128_u *)&g_1468426c0, 16);
                v203 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v102, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
                v204 = v_shuffle32x4(v201, v201, 2, 3, 0, 1) ^ (pclmulqdq(v198, v103, 17) ^ v_shuffle8x16(v199, v199, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v205 = *(uint128_u *)(v6 + 160);
                if (v7 < 11) goto continue_b40;
                v203 = aesenc(aesenc(v203, v205), *(uint128_u *)(v6 + 176));
                v205 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v203 = aesenc(aesenc(v203, v205), *(uint128_u *)(v6 + 208));
                    v205 = *(uint128_u *)(v6 + 224);
                }
            continue_b40:
                v76 = v204 ^ v202;
                *(uint128_u *)(a2 + v104) = aesenclast(v203, v205) ^ v196;
                v206 = (uint32_t)v104 + 16;
                if (v206 < v195) {
                    v104 = (uint32_t)v206;
                    v102 = v197;
                } else {
                    v102 = v197;
                    v104 = (uint32_t)v206;
                    break;
                }
            }
        }
        if (((uint32_t)v2 & 0xf) != 0) {
            v207 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v102, *(uint128_u *)&g_146842680) ^ *(uint128_u *)v6, *(uint128_u *)(v6 + 16)), *(uint128_u *)(v6 + 32)), *(uint128_u *)(v6 + 48)), *(uint128_u *)(v6 + 64)), *(uint128_u *)(v6 + 80)), *(uint128_u *)(v6 + 96)), *(uint128_u *)(v6 + 112)), *(uint128_u *)(v6 + 128)), *(uint128_u *)(v6 + 144));
            v208 = *(uint128_u *)(v6 + 160);
            if (v7 >= 11) {
                v207 = aesenc(aesenc(v207, v208), *(uint128_u *)(v6 + 176));
                v208 = *(uint128_u *)(v6 + 192);
                if (v7 >= 13) {
                    v207 = aesenc(aesenc(v207, v208), *(uint128_u *)(v6 + 208));
                    v208 = *(uint128_u *)(v6 + 224);
                }
            }
            *(uint128_u *)local_188 = aesenclast(v207, v208);
            *(uint128_u *)&local_188[16] = 0;
            v209 = 0;
            do {
                v210 = *(uint8_t *)(a1 + v104);
                v211 = (uint64_t)local_188 + v209;
                *(uint8_t *)(v211 + 16) = v210;
                *(uint8_t *)(a2 + v104) = v210 ^ *(uint8_t *)v211;
                v212 = (uint32_t)v104 + 1;
                v104 = (uint32_t)v212;
                v209 = (uint32_t)v209 + 1;
            } while (v212 < v2);
            v213 = v76 ^ pshufb(*(uint128_u *)&local_188[16], *(uint128_u *)&g_1468426a0);
            v214 = pclmulqdq(v213, v103, 16) ^ pclmulqdq(v213, v103, 1);
            v215 = v_shuffle8x16(v214, v214, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v213, v103, 0);
            v216 = v_shuffle32x4(v215, v215, 2, 3, 0, 1) ^ pclmulqdq(v215, *(uint128_u *)&g_1468426c0, 16);
            v76 = pclmulqdq(v213, v103, 17) ^ v_shuffle8x16(v214, v214, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v216, v216, 2, 3, 0, 1) ^ pclmulqdq(v216, *(uint128_u *)&g_1468426c0, 16);
        }
    }
    v217 = v_shuffle64x2((uint128_t)((uint64_t)(uint32_t)v2 << 3), (uint128_t)((uint64_t)(uint32_t)v3 << 3), 0, 2) ^ v76;
    v218 = pclmulqdq(v217, v103, 16) ^ pclmulqdq(v217, v103, 1);
    v219 = v_shuffle8x16(v218, v218, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v217, v103, 0);
    v220 = v_shuffle32x4(v219, v219, 2, 3, 0, 1) ^ pclmulqdq(v219, *(uint128_u *)&g_1468426c0, 16);
    v221 = pshufb(pclmulqdq(v217, v103, 17) ^ v_shuffle8x16(v218, v218, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v220, v220, 2, 3, 0, 1) ^ pclmulqdq(v220, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ v26;
    if (v5 == 16) {
        v222 = movemask8x16(v_eq8x16(v221, *(uint128_u *)v1)) == 0xffff;
    } else {
        *(uint128_u *)local_188 = v221;
        v223 = 0;
        v224 = 0;
        for (;;) {
            v225 = (uint8_t)v224 | (*(uint8_t *)(local_188 + v223) ^ *(uint8_t *)(v1 + v223));
            v226 = (uint32_t)v223 + 1;
            if (v226 != v5) {
                v223 = v226;
                v224 = (v224 & 0xffffffffffffff00) | v225;
            } else {
                break;
            }
        }
        v222 = (v224 & 0xffffffffffffff00) | (uint8_t)(v225 == 0);
    }
    *(uint32_u *)v8 = v222;
    return;
}

void *sub_14565c269(void *a1, int32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v32;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v31,
        v33, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    bool v34;
    uint64_t v36, v38, v49;
    int32_t v37, v48, v50;
    uint128_t local_50;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a4 == 12) {
        v4 = *(uint128_u *)a1;
        v5 = v_shuffle32x4(*(uint128_u *)&g_146842660, *(uint128_u *)a3, 4, 5, 6, 3);
        v6 = *(uint128_u *)(a1 + 16);
        v7 = *(uint128_u *)(a1 + 32);
        v8 = *(uint128_u *)(a1 + 48);
        v9 = *(uint128_u *)(a1 + 64);
        v10 = *(uint128_u *)(a1 + 80);
        v11 = *(uint128_u *)(a1 + 96);
        v12 = *(uint128_u *)(a1 + 112);
        v13 = *(uint128_u *)(a1 + 128);
        v14 = *(uint128_u *)(a1 + 144);
        v15 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v4, v6), v7), v8), v9), v10), v11), v12), v13), v14);
        v16 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v5 ^ v4, v6), v7), v8), v9), v10), v11), v12), v13), v14);
        v17 = *(uint128_u *)(a1 + 160);
        if (a2 >= 11) {
            v18 = *(uint128_u *)(a1 + 176);
            v15 = aesenc(aesenc(v15, v17), v18);
            v16 = aesenc(aesenc(v16, v17), v18);
            v17 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v19 = *(uint128_u *)(a1 + 208);
                v15 = aesenc(aesenc(v15, v17), v19);
                v16 = aesenc(aesenc(v16, v17), v19);
                v17 = *(uint128_u *)(a1 + 224);
            }
        }
        v20 = aesenclast(v16, v17);
        v21 = pshufb(aesenclast(v15, v17), *(uint128_u *)&g_1468426a0);
    } else {
        v22 = a1 + 16;
        v23 = a1 + 32;
        v24 = a1 + 48;
        v25 = a1 + 64;
        v26 = a1 + 80;
        v27 = a1 + 96;
        v28 = a1 + 112;
        v29 = a1 + 128;
        v30 = a1 + 144;
        v31 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1, *(uint128_u *)v22), *(uint128_u *)v23), *(uint128_u *)v24), *(uint128_u *)v25), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30);
        v32 = a1 + 160;
        v33 = *(uint128_u *)v32;
        v34 = a2 < 11;
        if (__builtin_expect(!!(!v34), 0)) {
            v31 = aesenc(aesenc(v31, v33), *(uint128_u *)(a1 + 176));
            v33 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v31 = aesenc(aesenc(v31, v33), *(uint128_u *)(a1 + 208));
                v33 = *(uint128_u *)(a1 + 224);
            }
        }
        v21 = pshufb(aesenclast(v31, v33), *(uint128_u *)&g_1468426a0);
        if (a4 == 0) {
            v35 = 0;
        } else {
            if (a4 < 16) {
                v36 = 0;
                v35 = 0;
            } else {
                v37 = (uint32_t)a4 & 0xfffffff0;
                v38 = 0;
                v35 = 0;
                do {
                    v39 = v35 ^ pshufb(*(uint128_u *)(a3 + v38), *(uint128_u *)&g_1468426a0);
                    v40 = pclmulqdq(v21, v39, 16) ^ pclmulqdq(v21, v39, 1);
                    v41 = pclmulqdq(v21, v39, 0) ^ v_shuffle8x16(v40, v40, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                    v42 = pclmulqdq(v21, v39, 17) ^ v_shuffle8x16(v40, v40, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
                    v43 = v_lshr32x4(v41, 31);
                    v44 = v_lshr32x4(v42, 31);
                    v45 = v_shl32x4(v41, 1) | v_shuffle8x16(v43, v43, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
                    v46 = *(uint128_u *)&g_1468426c0;
                    v47 = v_shuffle32x4(v45, v45, 2, 3, 0, 1) ^ pclmulqdq(v45, v46, 16);
                    v35 = (v_shl32x4(v42, 1) | v_shuffle8x16(v43, v43, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v44, v44, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v47, v47, 2, 3, 0, 1) ^ pclmulqdq(v47, v46, 16));
                    v48 = (uint32_t)v38 + 16;
                    v38 = (uint32_t)v48;
                } while (v48 < v37);
                if (v48 == a4) goto L_b12;
                v36 = (uint32_t)v48;
            }
            local_50 = 0;
            v49 = 0;
            do {
                *(uint8_t *)((void *)&local_50 + v49) = *(uint8_t *)(a3 + v36);
                v50 = (uint32_t)v36 + 1;
                v36 = (uint32_t)v50;
                v49 = (uint32_t)v49 + 1;
            } while (v50 < a4);
            v51 = v35 ^ pshufb(local_50, *(uint128_u *)&g_1468426a0);
            v52 = pclmulqdq(v21, v51, 16) ^ pclmulqdq(v21, v51, 1);
            v53 = pclmulqdq(v21, v51, 0) ^ v_shuffle8x16(v52, v52, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v54 = pclmulqdq(v21, v51, 17) ^ v_shuffle8x16(v52, v52, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v55 = v_lshr32x4(v53, 31);
            v56 = v_lshr32x4(v54, 31);
            v57 = v_shl32x4(v53, 1) | v_shuffle8x16(v55, v55, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
            v58 = *(uint128_u *)&g_1468426c0;
            v59 = v_shuffle32x4(v57, v57, 2, 3, 0, 1) ^ pclmulqdq(v57, v58, 16);
            v35 = (v_shl32x4(v54, 1) | v_shuffle8x16(v55, v55, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v56, v56, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v59, v59, 2, 3, 0, 1) ^ pclmulqdq(v59, v58, 16));
        }
    L_b12:
        v60 = v35 ^ (uint128_t)(uint32_t)(a4 << 3);
        v61 = pclmulqdq(v21, v60, 16) ^ pclmulqdq(v21, v60, 1);
        v62 = pclmulqdq(v21, v60, 0) ^ v_shuffle8x16(v61, v61, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v63 = pclmulqdq(v21, v60, 17) ^ v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v64 = v_lshr32x4(v62, 31);
        v65 = v_lshr32x4(v63, 31);
        v66 = v_shl32x4(v62, 1) | v_shuffle8x16(v64, v64, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v67 = *(uint128_u *)&g_1468426c0;
        v68 = v_shuffle32x4(v66, v66, 2, 3, 0, 1) ^ pclmulqdq(v66, v67, 16);
        v5 = pshufb((v_shl32x4(v63, 1) | v_shuffle8x16(v64, v64, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v65, v65, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v68, v68, 2, 3, 0, 1) ^ pclmulqdq(v68, v67, 16)), *(uint128_u *)&g_1468426a0);
        v69 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(*(uint128_u *)a1 ^ v5, *(uint128_u *)v22), *(uint128_u *)v23), *(uint128_u *)v24), *(uint128_u *)v25), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28), *(uint128_u *)v29), *(uint128_u *)v30);
        v70 = *(uint128_u *)v32;
        if (!v34) {
            v69 = aesenc(aesenc(v69, v70), *(uint128_u *)(a1 + 176));
            v70 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v69 = aesenc(aesenc(v69, v70), *(uint128_u *)(a1 + 208));
                v70 = *(uint128_u *)(a1 + 224);
            }
        }
        v20 = aesenclast(v69, v70);
    }
    *(uint128_u *)v3 = v20;
    v71 = v_add32x4(pshufb(v5, *(uint128_u *)&g_146842680), *(uint128_u *)&g_146842560);
    *(uint128_u *)v1 = v21;
    *(uint128_u *)v2 = v71;
    return v1;
}

uint64_t sub_14565c72a(uint64_t a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;
    int32_t v13;

    v1 = *(uint128_u *)a4;
    v2 = 0;
    v3 = *(uint128_u *)a3;
    do {
        v4 = v3 ^ pshufb(*(uint128_u *)(a1 + v2), *(uint128_u *)&g_1468426a0);
        v5 = pclmulqdq(v1, v4, 16) ^ pclmulqdq(v1, v4, 1);
        v6 = pclmulqdq(v1, v4, 0) ^ v_shuffle8x16(v5, v5, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v7 = pclmulqdq(v1, v4, 17) ^ v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v8 = v_lshr32x4(v6, 31);
        v9 = v_lshr32x4(v7, 31);
        v10 = v_shl32x4(v6, 1) | v_shuffle8x16(v8, v8, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
        v11 = *(uint128_u *)&g_1468426c0;
        v12 = v_shuffle32x4(v10, v10, 2, 3, 0, 1) ^ pclmulqdq(v10, v11, 16);
        v3 = (v_shl32x4(v7, 1) | v_shuffle8x16(v8, v8, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v9, v9, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v11, 16));
        v13 = (uint32_t)v2 + 16;
        v2 = (uint32_t)v13;
    } while (v13 < a2);
    *(uint128_u *)a3 = v3;
    return a1;
}

void *sub_14565c7f8(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (void *)a5;
    v2 = *(uint128_u *)v1;
    v3 = v_add32x4(v2, *(uint128_u *)&g_146842560);
    v4 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v2, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
    v5 = *(uint128_u *)(a1 + 160);
    if (a2 >= 11) {
        v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 176));
        v5 = *(uint128_u *)(a1 + 192);
        if (a2 >= 13) {
            v4 = aesenc(aesenc(v4, v5), *(uint128_u *)(a1 + 208));
            v5 = *(uint128_u *)(a1 + 224);
        }
    }
    *(uint128_u *)a3 = aesenclast(v4, v5) ^ *(uint128_u *)a4;
    *(uint128_u *)v1 = v3;
    return v1;
}

uint128_t sub_14565c8f3(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)a2 ^ pshufb(*(uint128_u *)a1, *(uint128_u *)&g_1468426a0);
    v3 = pclmulqdq(v1, v2, 16) ^ pclmulqdq(v1, v2, 1);
    v4 = pclmulqdq(v1, v2, 0) ^ v_shuffle8x16(v3, v3, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v5 = pclmulqdq(v1, v2, 17) ^ v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v6 = v_lshr32x4(v4, 31);
    v7 = v_lshr32x4(v5, 31);
    v8 = v_shl32x4(v4, 1) | v_shuffle8x16(v6, v6, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11);
    v9 = *(uint128_u *)&g_1468426c0;
    v10 = v_shuffle32x4(v8, v8, 2, 3, 0, 1) ^ pclmulqdq(v8, v9, 16);
    v11 = pclmulqdq(v10, v9, 16);
    *(uint128_u *)a2 = (v_shl32x4(v5, 1) | v_shuffle8x16(v6, v6, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11)) ^ (v_shuffle32x4(v10, v10, 2, 3, 0, 1) ^ v11);
    return v11;
}

void *sub_14565c9ae(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v39, *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v65, *v79, *v80, *v133, *v134,
        *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v143;
    int32_t v3, v10, v117, v131, v149;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v44, v46, v48,
        v50, v52, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v132, v142, v144, v146, v148, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163;
    uint64_t v9, v78, v150;
    bool v67, v145;
    uint32_t v147;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_u *)v2;
    v5 = *(uint128_u *)a7;
    v6 = *(uint128_u *)v1;
    v7 = v_lshr64x2(v5, 63);
    v8 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v3 < 128), 0)) {
        v9 = 0;
    } else {
        v10 = (uint32_t)v3 & 0xffffff80;
        v11 = *(uint128_u *)&g_1468426c0;
        v12 = pclmulqdq(v8, v8, 0);
        v13 = v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v11, 16);
        v14 = pclmulqdq(v8, v8, 17) ^ (v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ pclmulqdq(v13, v11, 16));
        v15 = pclmulqdq(v14, v14, 0);
        v16 = pclmulqdq(v14, v8, 16) ^ pclmulqdq(v14, v8, 1);
        v17 = v_shuffle8x16(v16, v16, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v14, v8, 0);
        v18 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ pclmulqdq(v17, v11, 16);
        v19 = v_shuffle32x4(v15, v15, 2, 3, 0, 1) ^ pclmulqdq(v15, v11, 16);
        v20 = v_shuffle32x4(v19, v19, 2, 3, 0, 1) ^ pclmulqdq(v19, v11, 16) ^ pclmulqdq(v14, v14, 17);
        v21 = v_shuffle32x4(v18, v18, 2, 3, 0, 1) ^ (pclmulqdq(v14, v8, 17) ^ v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v18, v11, 16);
        v22 = pclmulqdq(v21, v21, 0);
        v23 = pclmulqdq(v21, v14, 16) ^ pclmulqdq(v21, v14, 1);
        v24 = v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v21, v14, 0);
        v25 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ pclmulqdq(v24, v11, 16);
        v26 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ pclmulqdq(v22, v11, 16);
        v27 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ pclmulqdq(v26, v11, 16) ^ pclmulqdq(v21, v21, 17);
        v28 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ (pclmulqdq(v21, v14, 17) ^ v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v25, v11, 16);
        v29 = pclmulqdq(v20, v20, 0);
        v30 = pclmulqdq(v20, v21, 16) ^ pclmulqdq(v20, v21, 1);
        v31 = v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v20, v21, 0);
        v32 = v_shuffle32x4(v31, v31, 2, 3, 0, 1) ^ pclmulqdq(v31, v11, 16);
        v33 = v_shuffle32x4(v29, v29, 2, 3, 0, 1) ^ pclmulqdq(v29, v11, 16);
        v34 = v_shuffle32x4(v33, v33, 2, 3, 0, 1) ^ pclmulqdq(v33, v11, 16) ^ pclmulqdq(v20, v20, 17);
        v35 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ (pclmulqdq(v20, v21, 17) ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v32, v11, 16);
        v36 = *(uint128_u *)&g_146842680;
        v37 = v_add32x4(v6, *(uint128_u *)&g_146842640);
        v38 = *(uint128_u *)a1;
        v39 = a1 + 16;
        v40 = *(uint128_u *)v39;
        v41 = a1 + 32;
        v42 = *(uint128_u *)v41;
        v43 = a1 + 48;
        v44 = *(uint128_u *)v43;
        v45 = a1 + 64;
        v46 = *(uint128_u *)v45;
        v47 = a1 + 80;
        v48 = *(uint128_u *)v47;
        v49 = a1 + 96;
        v50 = *(uint128_u *)v49;
        v51 = a1 + 112;
        v52 = *(uint128_u *)v51;
        v53 = a1 + 128;
        v54 = *(uint128_u *)v53;
        v55 = a1 + 144;
        v56 = *(uint128_u *)v55;
        v57 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v58 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842560), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v59 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842580), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v60 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425a0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v61 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425c0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v62 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425e0), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v63 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842600), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v64 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842620), v36) ^ v38, v40), v42), v44), v46), v48), v50), v52), v54), v56);
        v65 = a1 + 160;
        v67 = a2 < 11;
        v66 = *(uint128_u *)v65;
        if (!v67) {
            v68 = *(uint128_u *)(a1 + 176);
            v57 = aesenc(aesenc(v57, v66), v68);
            v58 = aesenc(aesenc(v58, v66), v68);
            v59 = aesenc(aesenc(v59, v66), v68);
            v60 = aesenc(aesenc(v60, v66), v68);
            v61 = aesenc(aesenc(v61, v66), v68);
            v62 = aesenc(aesenc(v62, v66), v68);
            v63 = aesenc(aesenc(v63, v66), v68);
            v64 = aesenc(aesenc(v64, v66), v68);
            v66 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v69 = *(uint128_u *)(a1 + 208);
                v57 = aesenc(aesenc(v57, v66), v69);
                v58 = aesenc(aesenc(v58, v66), v69);
                v59 = aesenc(aesenc(v59, v66), v69);
                v60 = aesenc(aesenc(v60, v66), v69);
                v61 = aesenc(aesenc(v61, v66), v69);
                v62 = aesenc(aesenc(v62, v66), v69);
                v63 = aesenc(aesenc(v63, v66), v69);
                v64 = aesenc(aesenc(v64, v66), v69);
                v66 = *(uint128_u *)(a1 + 224);
            }
        }
        v70 = aesenclast(v57, v66) ^ *(uint128_u *)a4;
        v71 = aesenclast(v58, v66) ^ *(uint128_u *)(a4 + 16);
        v72 = aesenclast(v59, v66) ^ *(uint128_u *)(a4 + 32);
        v73 = aesenclast(v60, v66) ^ *(uint128_u *)(a4 + 48);
        *(uint128_u *)a3 = v70;
        *(uint128_u *)(a3 + 16) = v71;
        *(uint128_u *)(a3 + 32) = v72;
        *(uint128_u *)(a3 + 48) = v73;
        v74 = aesenclast(v61, v66) ^ *(uint128_u *)(a4 + 64);
        v75 = aesenclast(v62, v66) ^ *(uint128_u *)(a4 + 80);
        v76 = aesenclast(v63, v66) ^ *(uint128_u *)(a4 + 96);
        v77 = aesenclast(v64, v66) ^ *(uint128_u *)(a4 + 112);
        *(uint128_u *)(a3 + 64) = v74;
        *(uint128_u *)(a3 + 80) = v75;
        *(uint128_u *)(a3 + 96) = v76;
        *(uint128_u *)(a3 + 112) = v77;
        if (__builtin_expect(!!(v10 < 129), 1)) {
            v9 = 128;
        } else {
            v78 = 128;
            for (;;) {
                v79 = a4 + v78;
                v80 = a3 + v78;
                v81 = *(uint128_u *)&g_146842680;
                v82 = v_add32x4(v37, *(uint128_u *)&g_146842640);
                v83 = *(uint128_u *)a1;
                v84 = *(uint128_u *)v39;
                v85 = pshufb(*(uint128_u *)(v80 - 128), *(uint128_u *)&g_1468426a0) ^ v4;
                v86 = pshufb(*(uint128_u *)(v80 - 112), *(uint128_u *)&g_1468426a0);
                v87 = *(uint128_u *)v41;
                v88 = pshufb(*(uint128_u *)(v80 - 96), *(uint128_u *)&g_1468426a0);
                v89 = *(uint128_u *)v43;
                v90 = pshufb(*(uint128_u *)(v80 - 80), *(uint128_u *)&g_1468426a0);
                v91 = *(uint128_u *)v45;
                v92 = pshufb(*(uint128_u *)(v80 - 64), *(uint128_u *)&g_1468426a0);
                v93 = *(uint128_u *)v47;
                v94 = pshufb(*(uint128_u *)(v80 - 48), *(uint128_u *)&g_1468426a0);
                v95 = *(uint128_u *)v49;
                v96 = pshufb(*(uint128_u *)(v80 - 32), *(uint128_u *)&g_1468426a0);
                v97 = *(uint128_u *)v51;
                v98 = pshufb(*(uint128_u *)(v80 - 16), *(uint128_u *)&g_1468426a0);
                v99 = pclmulqdq(v85, v34, 16) ^ pclmulqdq(v85, v34, 1) ^ pclmulqdq(v86, v35, 16) ^ pclmulqdq(v86, v35, 1) ^ pclmulqdq(v88, v27, 16) ^ pclmulqdq(v88, v27, 1) ^ pclmulqdq(v90, v28, 16) ^ pclmulqdq(v90, v28, 1) ^ pclmulqdq(v92, v20, 16) ^ pclmulqdq(v92, v20, 1) ^ pclmulqdq(v94, v21, 16) ^ pclmulqdq(v94, v21, 1) ^ pclmulqdq(v96, v14, 16);
                v100 = *(uint128_u *)v53;
                v101 = v99 ^ pclmulqdq(v96, v14, 1) ^ pclmulqdq(v98, v8, 16) ^ pclmulqdq(v98, v8, 1);
                v102 = *(uint128_u *)v55;
                v103 = *(uint128_u *)&g_1468426c0;
                v104 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v37, v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v105 = pclmulqdq(v85, v34, 0) ^ pclmulqdq(v86, v35, 0) ^ pclmulqdq(v88, v27, 0) ^ pclmulqdq(v90, v28, 0) ^ pclmulqdq(v92, v20, 0) ^ pclmulqdq(v94, v21, 0) ^ pclmulqdq(v96, v14, 0) ^ pclmulqdq(v98, v8, 0) ^ v_shuffle8x16(v101, v101, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
                v106 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842560), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v107 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842580), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v108 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425a0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v109 = v_shuffle32x4(v105, v105, 2, 3, 0, 1) ^ pclmulqdq(v105, v103, 16);
                v110 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425c0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v111 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_1468425e0), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v112 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842600), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v4 = v_shuffle32x4(v109, v109, 2, 3, 0, 1) ^ pclmulqdq(v109, v103, 16) ^ (pclmulqdq(v85, v34, 17) ^ pclmulqdq(v86, v35, 17) ^ pclmulqdq(v88, v27, 17) ^ pclmulqdq(v90, v28, 17) ^ pclmulqdq(v92, v20, 17) ^ pclmulqdq(v94, v21, 17) ^ pclmulqdq(v96, v14, 17) ^ pclmulqdq(v98, v8, 17) ^ v_shuffle8x16(v101, v101, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v113 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v37, *(uint128_u *)&g_146842620), v81) ^ v83, v84), v87), v89), v91), v93), v95), v97), v100), v102);
                v114 = *(uint128_u *)v65;
                if (v67) goto continue_b8;
                v115 = *(uint128_u *)(a1 + 176);
                v104 = aesenc(aesenc(v104, v114), v115);
                v106 = aesenc(aesenc(v106, v114), v115);
                v107 = aesenc(aesenc(v107, v114), v115);
                v108 = aesenc(aesenc(v108, v114), v115);
                v110 = aesenc(aesenc(v110, v114), v115);
                v111 = aesenc(aesenc(v111, v114), v115);
                v112 = aesenc(aesenc(v112, v114), v115);
                v113 = aesenc(aesenc(v113, v114), v115);
                v114 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v116 = *(uint128_u *)(a1 + 208);
                    v104 = aesenc(aesenc(v104, v114), v116);
                    v106 = aesenc(aesenc(v106, v114), v116);
                    v107 = aesenc(aesenc(v107, v114), v116);
                    v108 = aesenc(aesenc(v108, v114), v116);
                    v110 = aesenc(aesenc(v110, v114), v116);
                    v111 = aesenc(aesenc(v111, v114), v116);
                    v112 = aesenc(aesenc(v112, v114), v116);
                    v113 = aesenc(aesenc(v113, v114), v116);
                    v114 = *(uint128_u *)(a1 + 224);
                }
            continue_b8:
                v70 = aesenclast(v104, v114) ^ *(uint128_u *)v79;
                v71 = aesenclast(v106, v114) ^ *(uint128_u *)(v79 + 16);
                v72 = aesenclast(v107, v114) ^ *(uint128_u *)(v79 + 32);
                v73 = aesenclast(v108, v114) ^ *(uint128_u *)(v79 + 48);
                *(uint128_u *)v80 = v70;
                *(uint128_u *)(v80 + 16) = v71;
                *(uint128_u *)(v80 + 32) = v72;
                *(uint128_u *)(v80 + 48) = v73;
                v74 = aesenclast(v110, v114) ^ *(uint128_u *)(v79 + 64);
                v75 = aesenclast(v111, v114) ^ *(uint128_u *)(v79 + 80);
                v76 = aesenclast(v112, v114) ^ *(uint128_u *)(v79 + 96);
                v77 = aesenclast(v113, v114) ^ *(uint128_u *)(v79 + 112);
                *(uint128_u *)(v80 + 64) = v74;
                *(uint128_u *)(v80 + 80) = v75;
                *(uint128_u *)(v80 + 96) = v76;
                *(uint128_u *)(v80 + 112) = v77;
                v117 = (uint32_t)v78 + 128;
                if (v117 < v10) {
                    v78 = (uint32_t)v117;
                    v37 = v82;
                } else {
                    v9 = (uint32_t)v117;
                    v37 = v82;
                    break;
                }
            }
        }
        v118 = *(uint128_u *)&g_1468426a0;
        v119 = pshufb(v71, v118);
        v120 = pshufb(v72, v118);
        v121 = pshufb(v73, v118);
        v122 = pshufb(v74, v118);
        v123 = pshufb(v75, v118);
        v124 = pshufb(v76, v118);
        v125 = pshufb(v77, v118);
        v126 = pshufb(v70, v118) ^ v4;
        v127 = pclmulqdq(v8, v125, 16) ^ pclmulqdq(v8, v125, 1) ^ (pclmulqdq(v14, v124, 16) ^ pclmulqdq(v14, v124, 1)) ^ (pclmulqdq(v21, v123, 16) ^ pclmulqdq(v21, v123, 1)) ^ (pclmulqdq(v20, v122, 16) ^ pclmulqdq(v20, v122, 1)) ^ (pclmulqdq(v28, v121, 16) ^ pclmulqdq(v28, v121, 1)) ^ (pclmulqdq(v27, v120, 16) ^ pclmulqdq(v27, v120, 1)) ^ (pclmulqdq(v35, v119, 16) ^ pclmulqdq(v35, v119, 1)) ^ (pclmulqdq(v34, v126, 16) ^ pclmulqdq(v34, v126, 1));
        v128 = pclmulqdq(v8, v125, 0) ^ pclmulqdq(v14, v124, 0) ^ pclmulqdq(v21, v123, 0) ^ pclmulqdq(v20, v122, 0) ^ pclmulqdq(v28, v121, 0) ^ pclmulqdq(v27, v120, 0) ^ pclmulqdq(v35, v119, 0) ^ pclmulqdq(v34, v126, 0) ^ v_shuffle8x16(v127, v127, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        v129 = *(uint128_u *)&g_1468426c0;
        v130 = v_shuffle32x4(v128, v128, 2, 3, 0, 1) ^ pclmulqdq(v128, v129, 16);
        v6 = v37;
        v4 = pclmulqdq(v8, v125, 17) ^ pclmulqdq(v14, v124, 17) ^ pclmulqdq(v21, v123, 17) ^ pclmulqdq(v20, v122, 17) ^ pclmulqdq(v28, v121, 17) ^ pclmulqdq(v27, v120, 17) ^ pclmulqdq(v35, v119, 17) ^ pclmulqdq(v34, v126, 17) ^ v_shuffle8x16(v127, v127, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ (v_shuffle32x4(v130, v130, 2, 3, 0, 1) ^ pclmulqdq(v130, v129, 16));
    }
    if ((uint32_t)v9 != (uint32_t)v3) {
        v131 = (uint32_t)v3 & 0xfffffff0;
        if ((int32_t)v9 < v131) {
            v132 = v_add32x4(v6, *(uint128_u *)&g_146842560);
            v133 = a1 + 16;
            v134 = a1 + 32;
            v135 = a1 + 48;
            v136 = a1 + 64;
            v137 = a1 + 80;
            v138 = a1 + 96;
            v139 = a1 + 112;
            v140 = a1 + 128;
            v141 = a1 + 144;
            v142 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)v133), *(uint128_u *)v134), *(uint128_u *)v135), *(uint128_u *)v136), *(uint128_u *)v137), *(uint128_u *)v138), *(uint128_u *)v139), *(uint128_u *)v140), *(uint128_u *)v141);
            v143 = a1 + 160;
            v144 = *(uint128_u *)v143;
            v145 = a2 < 11;
            if (!v145) {
                v142 = aesenc(aesenc(v142, v144), *(uint128_u *)(a1 + 176));
                v144 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v142 = aesenc(aesenc(v142, v144), *(uint128_u *)(a1 + 208));
                    v144 = *(uint128_u *)(a1 + 224);
                }
            }
            v146 = aesenclast(v142, v144) ^ *(uint128_u *)(a4 + v9);
            *(uint128_u *)(a3 + v9) = v146;
            v147 = v9;
            v148 = v4 ^ pshufb(v146, *(uint128_u *)&g_1468426a0);
            for (;;) {
                v149 = v147 + 16;
                if (v149 >= v131) break;
                v150 = (uint32_t)v149;
                v151 = v132;
                v152 = *(uint128_u *)(a4 + v150);
                v132 = v_add32x4(v151, *(uint128_u *)&g_146842560);
                v153 = pclmulqdq(v148, v8, 16) ^ pclmulqdq(v148, v8, 1);
                v154 = v_shuffle8x16(v153, v153, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v148, v8, 0);
                v155 = v_shuffle32x4(v154, v154, 2, 3, 0, 1) ^ pclmulqdq(v154, *(uint128_u *)&g_1468426c0, 16);
                v156 = pclmulqdq(v155, *(uint128_u *)&g_1468426c0, 16);
                v157 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v151, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)v133), *(uint128_u *)v134), *(uint128_u *)v135), *(uint128_u *)v136), *(uint128_u *)v137), *(uint128_u *)v138), *(uint128_u *)v139), *(uint128_u *)v140), *(uint128_u *)v141);
                v158 = v_shuffle32x4(v155, v155, 2, 3, 0, 1) ^ (pclmulqdq(v148, v8, 17) ^ v_shuffle8x16(v153, v153, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v159 = *(uint128_u *)v143;
                if (v145) goto continue_b19;
                v157 = aesenc(aesenc(v157, v159), *(uint128_u *)(a1 + 176));
                v159 = *(uint128_u *)(a1 + 192);
                if (a2 >= 13) {
                    v157 = aesenc(aesenc(v157, v159), *(uint128_u *)(a1 + 208));
                    v159 = *(uint128_u *)(a1 + 224);
                }
            continue_b19:
                v160 = aesenclast(v157, v159) ^ v152;
                *(uint128_u *)(a3 + v150) = v160;
                v147 = v150;
                v148 = v158 ^ v156 ^ pshufb(v160, *(uint128_u *)&g_1468426a0);
            }
            v161 = pclmulqdq(v148, v8, 16) ^ pclmulqdq(v148, v8, 1);
            v162 = v_shuffle8x16(v161, v161, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v148, v8, 0);
            v163 = v_shuffle32x4(v162, v162, 2, 3, 0, 1) ^ pclmulqdq(v162, *(uint128_u *)&g_1468426c0, 16);
            v4 = pclmulqdq(v148, v8, 17) ^ v_shuffle8x16(v161, v161, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v163, v163, 2, 3, 0, 1) ^ pclmulqdq(v163, *(uint128_u *)&g_1468426c0, 16);
            v6 = v132;
        }
    }
    *(uint128_u *)v2 = v4;
    *(uint128_u *)v1 = v6;
    return a1;
}

uint64_t sub_14565db2e(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9;
    uint64_t v4, v10;
    uint32_t v11;
    uint128_t local_40;

    v1 = *(uint128_u *)a6;
    v2 = v_lshr64x2(v1, 63);
    v3 = (v_ashr32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v1, 1) | v_shuffle8x16(v2, v2, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    v4 = (uint64_t)a5 << 3;
    v5 = v_shuffle64x2((uint128_t)(a4 << 3), (uint128_t)v4, 0, 2) ^ *(uint128_u *)a1;
    v6 = pclmulqdq(v5, v3, 16) ^ pclmulqdq(v5, v3, 1);
    v7 = v_shuffle8x16(v6, v6, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v5, v3, 0);
    v8 = v_shuffle32x4(v7, v7, 2, 3, 0, 1) ^ pclmulqdq(v7, *(uint128_u *)&g_1468426c0, 16);
    v9 = pshufb(pclmulqdq(v5, v3, 17) ^ v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ v_shuffle32x4(v8, v8, 2, 3, 0, 1) ^ pclmulqdq(v8, *(uint128_u *)&g_1468426c0, 16), *(uint128_u *)&g_1468426a0) ^ *(uint128_u *)a7;
    if (a3 != 16) {
        local_40 = v9;
        v10 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v10) = *(uint8_t *)((void *)&local_40 + v10);
            v11 = (uint32_t)v10 + 1;
            if (v11 == a3) {
                return v4;
            }
            v10 = v11;
        }
    }
    *(uint128_u *)a2 = v9;
    return v4;
}

void *sub_14565dc43(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v44, *v47, *v50, *v53, *v56, *v59, *v62;
    int32_t v3, v10, v88, v89, v90;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v45, v46, v48,
        v49, v51, v52, v54, v55, v57, v58, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100;
    uint64_t v9, v36, v37, v38;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = a5;
    v4 = *(uint128_u *)v2;
    v5 = *(uint128_u *)a7;
    v6 = *(uint128_u *)v1;
    v7 = v_lshr64x2(v5, 63);
    v8 = (v_ashr32x4(v_shuffle32x4(v5, v5, 3, 3, 3, 3), 31) & *(uint128_u *)&g_1468426c0) ^ (v_shl64x2(v5, 1) | v_shuffle8x16(v7, v7, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
    if (__builtin_expect(!!(v3 < 128), 0)) {
        v9 = 0;
    } else {
        v10 = (uint32_t)v3 & 0xffffff80;
        v11 = *(uint128_u *)&g_1468426c0;
        v12 = pclmulqdq(v8, v8, 0);
        v13 = v_shuffle32x4(v12, v12, 2, 3, 0, 1) ^ pclmulqdq(v12, v11, 16);
        v14 = pclmulqdq(v8, v8, 17) ^ (v_shuffle32x4(v13, v13, 2, 3, 0, 1) ^ pclmulqdq(v13, v11, 16));
        v15 = pclmulqdq(v14, v14, 0);
        v16 = pclmulqdq(v14, v8, 16) ^ pclmulqdq(v14, v8, 1);
        v17 = v_shuffle8x16(v16, v16, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v14, v8, 0);
        v18 = v_shuffle32x4(v17, v17, 2, 3, 0, 1) ^ pclmulqdq(v17, v11, 16);
        v19 = v_shuffle32x4(v15, v15, 2, 3, 0, 1) ^ pclmulqdq(v15, v11, 16);
        v20 = v_shuffle32x4(v19, v19, 2, 3, 0, 1) ^ pclmulqdq(v19, v11, 16) ^ pclmulqdq(v14, v14, 17);
        v21 = v_shuffle32x4(v18, v18, 2, 3, 0, 1) ^ (pclmulqdq(v14, v8, 17) ^ v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v18, v11, 16);
        v22 = pclmulqdq(v21, v21, 0);
        v23 = pclmulqdq(v21, v14, 16) ^ pclmulqdq(v21, v14, 1);
        v24 = v_shuffle8x16(v23, v23, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v21, v14, 0);
        v25 = v_shuffle32x4(v24, v24, 2, 3, 0, 1) ^ pclmulqdq(v24, v11, 16);
        v26 = v_shuffle32x4(v22, v22, 2, 3, 0, 1) ^ pclmulqdq(v22, v11, 16);
        v27 = v_shuffle32x4(v26, v26, 2, 3, 0, 1) ^ pclmulqdq(v26, v11, 16) ^ pclmulqdq(v21, v21, 17);
        v28 = v_shuffle32x4(v25, v25, 2, 3, 0, 1) ^ (pclmulqdq(v21, v14, 17) ^ v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v25, v11, 16);
        v29 = pclmulqdq(v20, v20, 0);
        v30 = pclmulqdq(v20, v21, 16) ^ pclmulqdq(v20, v21, 1);
        v31 = v_shuffle8x16(v30, v30, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v20, v21, 0);
        v32 = v_shuffle32x4(v31, v31, 2, 3, 0, 1) ^ pclmulqdq(v31, v11, 16);
        v33 = v_shuffle32x4(v29, v29, 2, 3, 0, 1) ^ pclmulqdq(v29, v11, 16);
        v34 = v_shuffle32x4(v33, v33, 2, 3, 0, 1) ^ pclmulqdq(v33, v11, 16) ^ pclmulqdq(v20, v20, 17);
        v35 = v_shuffle32x4(v32, v32, 2, 3, 0, 1) ^ (pclmulqdq(v20, v21, 17) ^ v_shuffle8x16(v30, v30, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) ^ pclmulqdq(v32, v11, 16);
        v36 = 0;
        do {
            v37 = a4 + v36;
            v38 = a3 + v36;
            v39 = *(uint128_u *)&g_146842680;
            v40 = v_add32x4(v6, *(uint128_u *)&g_146842640);
            v41 = *(uint128_u *)a1;
            v42 = *(uint128_u *)(a1 + 16);
            v43 = pshufb(*(uint128_u *)v37, *(uint128_u *)&g_1468426a0) ^ v4;
            v44 = (void *)(v37 + 16);
            v45 = pshufb(*(uint128_u *)v44, *(uint128_u *)&g_1468426a0);
            v46 = *(uint128_u *)(a1 + 32);
            v47 = (void *)(v37 + 32);
            v48 = pshufb(*(uint128_u *)v47, *(uint128_u *)&g_1468426a0);
            v49 = *(uint128_u *)(a1 + 48);
            v50 = (void *)(v37 + 48);
            v51 = pshufb(*(uint128_u *)v50, *(uint128_u *)&g_1468426a0);
            v52 = *(uint128_u *)(a1 + 64);
            v53 = (void *)(v37 + 64);
            v54 = pshufb(*(uint128_u *)v53, *(uint128_u *)&g_1468426a0);
            v55 = *(uint128_u *)(a1 + 80);
            v56 = (void *)(v37 + 80);
            v57 = pshufb(*(uint128_u *)v56, *(uint128_u *)&g_1468426a0);
            v58 = *(uint128_u *)(a1 + 96);
            v59 = (void *)(v37 + 96);
            v60 = pshufb(*(uint128_u *)v59, *(uint128_u *)&g_1468426a0);
            v61 = *(uint128_u *)(a1 + 112);
            v62 = (void *)(v37 + 112);
            v63 = pshufb(*(uint128_u *)v62, *(uint128_u *)&g_1468426a0);
            v64 = pclmulqdq(v43, v34, 16) ^ pclmulqdq(v43, v34, 1) ^ pclmulqdq(v45, v35, 16) ^ pclmulqdq(v45, v35, 1) ^ pclmulqdq(v48, v27, 16) ^ pclmulqdq(v48, v27, 1) ^ pclmulqdq(v51, v28, 16) ^ pclmulqdq(v51, v28, 1) ^ pclmulqdq(v54, v20, 16) ^ pclmulqdq(v54, v20, 1) ^ pclmulqdq(v57, v21, 16) ^ pclmulqdq(v57, v21, 1) ^ pclmulqdq(v60, v14, 16);
            v65 = *(uint128_u *)(a1 + 128);
            v66 = v64 ^ pclmulqdq(v60, v14, 1) ^ pclmulqdq(v63, v8, 16) ^ pclmulqdq(v63, v8, 1);
            v67 = *(uint128_u *)(a1 + 144);
            v68 = *(uint128_u *)&g_1468426c0;
            v69 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v6, v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v70 = pclmulqdq(v43, v34, 0) ^ pclmulqdq(v45, v35, 0) ^ pclmulqdq(v48, v27, 0) ^ pclmulqdq(v51, v28, 0) ^ pclmulqdq(v54, v20, 0) ^ pclmulqdq(v57, v21, 0) ^ pclmulqdq(v60, v14, 0) ^ pclmulqdq(v63, v8, 0) ^ v_shuffle8x16(v66, v66, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
            v71 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842560), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v72 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842580), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v73 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425a0), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v74 = v_shuffle32x4(v70, v70, 2, 3, 0, 1) ^ pclmulqdq(v70, v68, 16);
            v75 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425c0), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v76 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_1468425e0), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v77 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842600), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v4 = v_shuffle32x4(v74, v74, 2, 3, 0, 1) ^ pclmulqdq(v74, v68, 16) ^ (pclmulqdq(v43, v34, 17) ^ pclmulqdq(v45, v35, 17) ^ pclmulqdq(v48, v27, 17) ^ pclmulqdq(v51, v28, 17) ^ pclmulqdq(v54, v20, 17) ^ pclmulqdq(v57, v21, 17) ^ pclmulqdq(v60, v14, 17) ^ pclmulqdq(v63, v8, 17) ^ v_shuffle8x16(v66, v66, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v78 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v_add32x4(v6, *(uint128_u *)&g_146842620), v39) ^ v41, v42), v46), v49), v52), v55), v58), v61), v65), v67);
            v79 = *(uint128_u *)(a1 + 160);
            if (a2 < 11) goto continue_b5;
            v80 = *(uint128_u *)(a1 + 176);
            v69 = aesenc(aesenc(v69, v79), v80);
            v71 = aesenc(aesenc(v71, v79), v80);
            v72 = aesenc(aesenc(v72, v79), v80);
            v73 = aesenc(aesenc(v73, v79), v80);
            v75 = aesenc(aesenc(v75, v79), v80);
            v76 = aesenc(aesenc(v76, v79), v80);
            v77 = aesenc(aesenc(v77, v79), v80);
            v78 = aesenc(aesenc(v78, v79), v80);
            v79 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v81 = *(uint128_u *)(a1 + 208);
                v69 = aesenc(aesenc(v69, v79), v81);
                v71 = aesenc(aesenc(v71, v79), v81);
                v72 = aesenc(aesenc(v72, v79), v81);
                v73 = aesenc(aesenc(v73, v79), v81);
                v75 = aesenc(aesenc(v75, v79), v81);
                v76 = aesenc(aesenc(v76, v79), v81);
                v77 = aesenc(aesenc(v77, v79), v81);
                v78 = aesenc(aesenc(v78, v79), v81);
                v79 = *(uint128_u *)(a1 + 224);
            }
        continue_b5:
            v82 = aesenclast(v71, v79) ^ *(uint128_u *)v44;
            v83 = aesenclast(v72, v79) ^ *(uint128_u *)v47;
            v84 = aesenclast(v73, v79) ^ *(uint128_u *)v50;
            *(uint128_u *)v38 = aesenclast(v69, v79) ^ *(uint128_u *)v37;
            *(uint128_u *)(v38 + 16) = v82;
            *(uint128_u *)(v38 + 32) = v83;
            *(uint128_u *)(v38 + 48) = v84;
            v85 = aesenclast(v76, v79) ^ *(uint128_u *)v56;
            v86 = aesenclast(v77, v79) ^ *(uint128_u *)v59;
            v87 = aesenclast(v78, v79) ^ *(uint128_u *)v62;
            *(uint128_u *)(v38 + 64) = aesenclast(v75, v79) ^ *(uint128_u *)v53;
            *(uint128_u *)(v38 + 80) = v85;
            *(uint128_u *)(v38 + 96) = v86;
            *(uint128_u *)(v38 + 112) = v87;
            v88 = (uint32_t)v36 + 128;
            v36 = (uint32_t)v88;
            v6 = v40;
        } while (v88 < v10);
        v9 = (uint32_t)v88;
        v6 = v40;
    }
    if ((int32_t)v9 < v3) {
        v89 = (uint32_t)v3 & 0xfffffff0;
        v90 = v9;
        while (v90 < v89) {
            v91 = v6;
            v92 = *(uint128_u *)(a4 + v9);
            v6 = v_add32x4(v91, *(uint128_u *)&g_146842560);
            v93 = pshufb(v92, *(uint128_u *)&g_1468426a0) ^ v4;
            v94 = pclmulqdq(v93, v8, 16) ^ pclmulqdq(v93, v8, 1);
            v95 = v_shuffle8x16(v94, v94, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ pclmulqdq(v93, v8, 0);
            v96 = v_shuffle32x4(v95, v95, 2, 3, 0, 1) ^ pclmulqdq(v95, *(uint128_u *)&g_1468426c0, 16);
            v97 = pclmulqdq(v96, *(uint128_u *)&g_1468426c0, 16);
            v98 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(pshufb(v91, *(uint128_u *)&g_146842680) ^ *(uint128_u *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), *(uint128_u *)(a1 + 64)), *(uint128_u *)(a1 + 80)), *(uint128_u *)(a1 + 96)), *(uint128_u *)(a1 + 112)), *(uint128_u *)(a1 + 128)), *(uint128_u *)(a1 + 144));
            v99 = v_shuffle32x4(v96, v96, 2, 3, 0, 1) ^ (pclmulqdq(v93, v8, 17) ^ v_shuffle8x16(v94, v94, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v100 = *(uint128_u *)(a1 + 160);
            if (a2 < 11) goto continue_b12;
            v98 = aesenc(aesenc(v98, v100), *(uint128_u *)(a1 + 176));
            v100 = *(uint128_u *)(a1 + 192);
            if (a2 >= 13) {
                v98 = aesenc(aesenc(v98, v100), *(uint128_u *)(a1 + 208));
                v100 = *(uint128_u *)(a1 + 224);
            }
        continue_b12:
            *(uint128_u *)(a3 + v9) = aesenclast(v98, v100) ^ v92;
            v90 = (uint32_t)v9 + 16;
            v4 = v99 ^ v97;
            v9 = (uint32_t)v90;
        }
    }
    *(uint128_u *)v2 = v4;
    *(uint128_u *)v1 = v6;
    return a1;
}
