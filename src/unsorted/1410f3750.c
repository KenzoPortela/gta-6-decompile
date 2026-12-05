#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410f3750.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404570c0.h"
#include "unsorted/140494860.h"
#include "unsorted/14086c3a0.h"
#include "unsorted/140b87b70.h"
#include "unsorted/140c078a0.h"
#include "unsorted/140f698a0.h"
#include "unsorted/1454f6270.h"
#include "unsorted/1454f6500.h"

void sub_1410f3750(void *a1, struct s_1410f3770_0 *a2, uint64_t a3, uint32_t a4)
{
    sub_1410f3770(a2, a1 + 1712, a3, a4); return;
}

void sub_1410f3770(struct s_1410f3770_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v110, v127, v183;
    uint8_t v3, v4, v7, v21, v23, v25, v41, v43, v59, v61, v89, v91, v107, v125, v128, v130, v146, v148,
        v164, v166, v199, v200, v202, v270, v272, v289, v305, v307, v323, v325;
    uint32_t v5, v8, v9, v10, v11, v14, v15, v18, v19, v20, v22, v24, v26, v27, v28, v29, v30, v33, v34,
        v37, v38, v39, v40, v42, v44, v45, v46, v47, v48, v51, v52, v55, v56, v57, v58, v60, v62, v63,
        v64, v65, v66, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v81, v82, v85, v86, v87, v88,
        v90, v92, v93, v94, v95, v96, v99, v100, v103, v104, v105, v106, v108, v111, v112, v113, v114,
        v117, v118, v121, v122, v123, v124, v126, v129, v132, v133, v134, v135, v136, v138, v139, v142,
        v143, v144, v145, v147, v150, v151, v152, v153, v154, v156, v157, v160, v161, v162, v163, v165,
        v168, v169, v170, v171, v172, v174, v175, v178, v179, v180, v181, v182, v184, v185, v186, v187,
        v190, v191, v194, v195, v196, v197, v201, v203, v204, v205, v206, v207, v210, v211, v214, v215,
        v216, v217, v218, v219, v220, v221, v223, v224, v227, v228, v229, v230, v231, v232, v233, v234,
        v236, v237, v240, v241, v242, v243, v244, v245, v246, v247, v249, v250, v253, v254, v255, v256,
        v257, v258, v259, v260, v262, v263, v266, v267, v268, v269, v271, v273, v274, v275, v276, v277,
        v280, v281, v284, v285, v286, v287, v288, v290, v291, v292, v293, v294, v297, v298, v301, v302,
        v303, v304, v306, v308, v309, v310, v311, v312, v315, v316, v319, v320, v321, v322, v324, v326,
        v327, v328, v329, v332, v333, v336, v337, v338, v339;
    void *v12, *v16, *v31, *v35, *v49, *v53, *v70, *v83, *v97, *v101, *v109, *v115, *v119, *v131, *v140,
        *v149, *v158, *v167, *v176, *v188, *v192, *v198, *v208, *v212, *v225, *v238, *v251, *v264, *v278,
        *v282, *v295, *v299, *v313, *v317, *v330, *v334;
    uint128_t v13, v17, v32, v36, v50, v54, v67, v71, v80, v84, v98, v102, v116, v120, v137, v141, v155,
        v159, v173, v177, v189, v193, v209, v213, v222, v226, v235, v239, v248, v252, v261, v265, v279,
        v283, v296, v300, v314, v318, v331, v335;
    uint8_t local_39;

    local_39 = 0;
    v1 = sub_1454f6270(a1, a3, a4, &local_39);
    v2 = sub_1454f6500(a1, a3, a4);
    v3 = *(uint8_t *)a2;
    v4 = (v3 & 0xfb) | (uint8_t)((uint8_t)v2 == 0 ? (uint32_t)(v3 & 4) : 4);
    *(uint8_t *)a2 = v4;
    v5 = a1->f0x20_32;
    if (v5 == 0) {
        v6 = __clobbered_r8;
        v7 = v3 & 8;
    } else {
        v8 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
        v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (void *)a1->f0x28_64;
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & (v5 - 1);
            v16 = v12 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) == v8) {
                        v21 = v3 & 8;
                        v7 = (v20 | (v15 << 4)) == -1 ? (uint32_t)v21 : 8;
                        v6 = v21;
                        goto L_b9;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v6 = v8;
                break;
            }
            v14 = v15 + 1;
        }
        v7 = v3 & 8;
    }
L_b9:
    v23 = (v4 & 0xf7) | v7;
    *(uint8_t *)a2 = v23;
    v24 = a1->f0x20_32;
    if (v24 == 0) {
        v25 = v3 & 0x10;
    } else {
        v26 = v24 - 1;
        v27 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = (void *)a1->f0x28_64;
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v30 >> 7;
        for (;;) {
            v34 = v33 & v26;
            v35 = v31 + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v27) goto continue_1410f3925;
                    if ((v39 | (v34 << 4)) != -1) {
                        v25 = 16;
                        v6 = v27;
                        goto L_b18;
                    }
                    v6 = v27;
                    v25 = v3 & 0x10;
                    goto L_b18;
                continue_1410f3925:
                    v40 = (v38 - 1) & v38;
                    v38 = v40;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                v6 = v27;
                break;
            }
            v33 = v34 + 1;
        }
        v25 = v3 & 0x10;
    }
L_b18:
    v41 = (v23 & 0xef) | v25;
    *(uint8_t *)a2 = v41;
    v42 = a1->f0x20_32;
    if (v42 == 0) {
        v43 = v3 & 0x20;
    } else {
        v44 = v42 - 1;
        v45 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
        v48 = (v47 >> 16) ^ v47;
        v49 = (void *)a1->f0x28_64;
        v50 = (uint8_t)v48 & 0x7f;
        v51 = v48 >> 7;
        for (;;) {
            v52 = v51 & v44;
            v53 = v49 + (uint64_t)v52 * 144;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = (uint16_t)v55;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(v53 + ((uint64_t)v57 << 3) + 16) != v45) goto continue_1410f39e6;
                    if ((v57 | (v52 << 4)) != -1) {
                        v43 = 32;
                        v6 = v45;
                        goto L_b27;
                    }
                    v6 = v45;
                    v43 = v3 & 0x20;
                    goto L_b27;
                continue_1410f39e6:
                    v58 = (v56 - 1) & v56;
                    v56 = v58;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                v6 = v45;
                break;
            }
            v51 = v52 + 1;
        }
        v43 = v3 & 0x20;
    }
L_b27:
    v59 = (v41 & 0xdf) | v43;
    *(uint8_t *)a2 = v59;
    v60 = a1->f0x20_32;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v62 = v60 - 1;
        v63 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v64 = ((v63 >> 16) ^ v63) * 0x85ebca6b;
        v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
        v66 = (v65 >> 16) ^ v65;
        v6 = a1->f0x28_64;
        v67 = (uint8_t)v66 & 0x7f;
        v68 = v66 >> 7;
        for (;;) {
            v69 = v68 & v62;
            v70 = (void *)(v6 + (uint64_t)v69 * 144);
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = (uint16_t)v72;
                do {
                    v74 = ctz32(v73);
                    if (*(uint32_u *)(v70 + ((uint64_t)v74 << 3) + 16) != v63) goto continue_1410f3aa7;
                    if ((v74 | (v69 << 4)) == -1) goto break_1410f3ad2;
                    v61 = 64;
                    goto L_b45;
                continue_1410f3aa7:
                    v75 = (v73 - 1) & v73;
                    v73 = v75;
                } while (v73 != 0);
            }
            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
            v68 = v69 + 1;
        }
    break_1410f3ad2:
        v76 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v77 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
        v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
        v79 = (v78 >> 16) ^ v78;
        v80 = (uint8_t)v79 & 0x7f;
        v81 = v79 >> 7;
        for (;;) {
            v82 = v81 & v62;
            v83 = (void *)(v6 + (uint64_t)v82 * 144);
            v84 = *(uint128_t *)v83;
            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v85 != 0) {
                v86 = (uint16_t)v85;
                do {
                    v87 = ctz32(v86);
                    if (*(uint32_u *)(v83 + ((uint64_t)v87 << 3) + 16) != v76) goto continue_1410f3b4d;
                    if ((v87 | (v82 << 4)) != -1) {
                        v61 = 64;
                        goto L_b45;
                    }
                    v61 = 0;
                    goto L_b45;
                continue_1410f3b4d:
                    v88 = (v86 - 1) & v86;
                    v86 = v88;
                } while (v86 != 0);
            }
            if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
            v81 = v82 + 1;
        }
        v61 = 0;
    }
L_b45:
    v89 = v61 | v59;
    *(uint8_t *)a2 = v89;
    v90 = a1->f0x20_32;
    if (v90 == 0) {
        v91 = v3 & 0x80;
    } else {
        v92 = v90 - 1;
        v93 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v94 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
        v95 = ((v94 >> 13) ^ v94) * 0xc2b2ae35;
        v96 = (v95 >> 16) ^ v95;
        v97 = (void *)a1->f0x28_64;
        v98 = (uint8_t)v96 & 0x7f;
        v99 = v96 >> 7;
        for (;;) {
            v100 = v99 & v92;
            v101 = v97 + (uint64_t)v100 * 144;
            v102 = *(uint128_t *)v101;
            v103 = movemask8x16(v_eq8x16(v102, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v103 != 0) {
                v104 = (uint16_t)v103;
                do {
                    v105 = ctz32(v104);
                    if (*(uint32_u *)(v101 + ((uint64_t)v105 << 3) + 16) != v93) goto continue_1410f3c08;
                    if ((v105 | (v100 << 4)) != -1) {
                        v91 = 128;
                        v6 = v93;
                        goto L_b54;
                    }
                    v6 = v93;
                    v91 = v3 & 0x80;
                    goto L_b54;
                continue_1410f3c08:
                    v106 = (v104 - 1) & v104;
                    v104 = v106;
                } while (v104 != 0);
            }
            if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) {
                v6 = v93;
                break;
            }
            v99 = v100 + 1;
        }
        v91 = v3 & 0x80;
    }
L_b54:
    v107 = (v89 & 0x7f) | v91;
    *(uint8_t *)a2 = v107;
    v108 = a1->f0x20_32;
    if (v108 == 0) {
        v109 = a2 + 1;
        v110 = (v6 & 0xffffffffffffff00) | *(uint8_t *)v109;
    } else {
        v111 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
        v112 = ((v111 >> 16) ^ v111) * 0x85ebca6b;
        v113 = ((v112 >> 13) ^ v112) * 0xc2b2ae35;
        v114 = (v113 >> 16) ^ v113;
        v115 = (void *)a1->f0x28_64;
        v116 = (uint8_t)v114 & 0x7f;
        v117 = v114 >> 7;
        for (;;) {
            v118 = v117 & (v108 - 1);
            v119 = v115 + (uint64_t)v118 * 144;
            v120 = *(uint128_t *)v119;
            v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16(v116, v116, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v121 != 0) {
                v122 = (uint16_t)v121;
                do {
                    v123 = ctz32(v122);
                    if (*(uint32_u *)(v119 + ((uint64_t)v123 << 3) + 16) != v111) goto continue_1410f3cc9;
                    v109 = a2 + 1;
                    v110 = ((uint64_t)v111 & 0xffffffffffffff00) | *(uint8_t *)v109;
                    v124 = v118 << 4;
                    if ((v123 | v124) != -1) {
                        v125 = 2;
                        goto L_b64;
                    }
                    v125 = (uint8_t)v110 & 2;
                    goto L_b64;
                continue_1410f3cc9:
                    v126 = (v122 - 1) & v122;
                    v122 = v126;
                } while (v122 != 0);
            }
            if (movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0)) != 0) {
                v127 = v111;
                break;
            }
            v117 = v118 + 1;
        }
        v109 = a2 + 1;
        v110 = (v127 & 0xffffffffffffff00) | *(uint8_t *)v109;
    }
    v125 = (uint8_t)v110 & 2;
L_b64:
    v128 = (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)((uint8_t)v110 & 8) : 8) | ((uint8_t)v110 & 4) | (((uint8_t)v110 & 0xf1) | v125) | (local_39 << 2);
    *(uint8_t *)v109 = v128;
    v129 = a1->f0x20_32;
    if (v129 == 0) {
        v130 = (uint8_t)v110 & 0x10;
    } else {
        v131 = (void *)a1->f0x28_64;
        v132 = v129 - 1;
        v133 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v134 = ((v133 >> 16) ^ v133) * 0x85ebca6b;
        v135 = ((v134 >> 13) ^ v134) * 0xc2b2ae35;
        v136 = (v135 >> 16) ^ v135;
        v137 = (uint8_t)v136 & 0x7f;
        v138 = v136 >> 7;
        for (;;) {
            v139 = v138 & v132;
            v140 = v131 + (uint64_t)v139 * 144;
            v141 = *(uint128_t *)v140;
            v142 = movemask8x16(v_eq8x16(v141, v_shuffle8x16(v137, v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v142 != 0) {
                v143 = (uint16_t)v142;
                do {
                    v144 = ctz32(v143);
                    if (*(uint32_u *)(v140 + ((uint64_t)v144 << 3) + 16) != v133) goto continue_1410f3dcb;
                    if ((v144 | (v139 << 4)) != -1) {
                        v130 = 16;
                        goto L_b73;
                    }
                    v130 = (uint8_t)v110 & 0x10;
                    goto L_b73;
                continue_1410f3dcb:
                    v145 = (v143 - 1) & v143;
                    v143 = v145;
                } while (v143 != 0);
            }
            if (movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0)) != 0) break;
            v138 = v139 + 1;
        }
        v130 = (uint8_t)v110 & 0x10;
    }
L_b73:
    v146 = (v128 & 0xef) | v130;
    *(uint8_t *)v109 = v146;
    v147 = a1->f0x20_32;
    if (v147 == 0) {
        v148 = (uint8_t)v110 & 0x20;
    } else {
        v149 = (void *)a1->f0x28_64;
        v150 = v147 - 1;
        v151 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v152 = ((v151 >> 16) ^ v151) * 0x85ebca6b;
        v153 = ((v152 >> 13) ^ v152) * 0xc2b2ae35;
        v154 = (v153 >> 16) ^ v153;
        v155 = (uint8_t)v154 & 0x7f;
        v156 = v154 >> 7;
        for (;;) {
            v157 = v156 & v150;
            v158 = v149 + (uint64_t)v157 * 144;
            v159 = *(uint128_t *)v158;
            v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v155, v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v160 != 0) {
                v161 = (uint16_t)v160;
                do {
                    v162 = ctz32(v161);
                    if (*(uint32_u *)(v158 + ((uint64_t)v162 << 3) + 16) != v151) goto continue_1410f3e88;
                    if ((v162 | (v157 << 4)) != -1) {
                        v148 = 32;
                        goto L_b82;
                    }
                    v148 = (uint8_t)v110 & 0x20;
                    goto L_b82;
                continue_1410f3e88:
                    v163 = (v161 - 1) & v161;
                    v161 = v163;
                } while (v161 != 0);
            }
            if (movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0)) != 0) break;
            v156 = v157 + 1;
        }
        v148 = (uint8_t)v110 & 0x20;
    }
L_b82:
    v164 = (v146 & 0xdf) | v148;
    *(uint8_t *)v109 = v164;
    v165 = a1->f0x20_32;
    if (v165 == 0) {
        v166 = (uint8_t)v110 & 0x80;
    } else {
        v167 = (void *)a1->f0x28_64;
        v168 = v165 - 1;
        v169 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
        v170 = ((v169 >> 16) ^ v169) * 0x85ebca6b;
        v171 = ((v170 >> 13) ^ v170) * 0xc2b2ae35;
        v172 = (v171 >> 16) ^ v171;
        v173 = (uint8_t)v172 & 0x7f;
        v174 = v172 >> 7;
        for (;;) {
            v175 = v174 & v168;
            v176 = v167 + (uint64_t)v175 * 144;
            v177 = *(uint128_t *)v176;
            v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v178 != 0) {
                v179 = (uint16_t)v178;
                do {
                    v180 = ctz32(v179);
                    if (*(uint32_u *)(v176 + ((uint64_t)v180 << 3) + 16) != v169) goto continue_1410f3f45;
                    if ((v180 | (v175 << 4)) != -1) {
                        v166 = 128;
                        goto L_b91;
                    }
                    v166 = (uint8_t)v110 & 0x80;
                    goto L_b91;
                continue_1410f3f45:
                    v181 = (v179 - 1) & v179;
                    v179 = v181;
                } while (v179 != 0);
            }
            if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) break;
            v174 = v175 + 1;
        }
        v166 = (uint8_t)v110 & 0x80;
    }
L_b91:
    *(uint8_t *)v109 = (v164 & 0x7f) | v166;
    v182 = a1->f0x20_32;
    if (v182 == 0) {
        v183 = 0xffffffff;
    } else {
        v184 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
        v185 = ((v184 >> 16) ^ v184) * 0x85ebca6b;
        v186 = ((v185 >> 13) ^ v185) * 0xc2b2ae35;
        v187 = (v186 >> 16) ^ v186;
        v188 = (void *)a1->f0x28_64;
        v189 = (uint8_t)v187 & 0x7f;
        v190 = v187 >> 7;
        for (;;) {
            v191 = v190 & (v182 - 1);
            v192 = v188 + (uint64_t)v191 * 144;
            v193 = *(uint128_t *)v192;
            v194 = movemask8x16(v_eq8x16(v193, v_shuffle8x16(v189, v189, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v194 != 0) {
                v195 = (uint16_t)v194;
                do {
                    v196 = ctz32(v195);
                    if (*(uint32_u *)(v192 + ((uint64_t)v196 << 3) + 16) == v184) {
                        v183 = v196 | (v191 << 4);
                        goto break_b100;
                    }
                    v197 = (v195 - 1) & v195;
                    v195 = v197;
                } while (v195 != 0);
            }
            if (movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0)) != 0) {
                v183 = 0xffffffff;
                break;
            }
            v190 = v191 + 1;
        }
    }
break_b100:
    v198 = a2 + 2;
    v199 = *(uint8_t *)v198;
    v200 = ((uint32_t)v183 != -1) | v199;
    *(uint8_t *)v198 = v200;
    v201 = a1->f0x20_32;
    if (v201 == 0) {
        v202 = 0;
    } else {
        v203 = v201 - 1;
        v204 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
        v205 = ((v204 >> 16) ^ v204) * 0x85ebca6b;
        v206 = ((v205 >> 13) ^ v205) * 0xc2b2ae35;
        v207 = (v206 >> 16) ^ v206;
        v208 = (void *)a1->f0x28_64;
        v209 = (uint8_t)v207 & 0x7f;
        v210 = v207 >> 7;
        for (;;) {
            v211 = v210 & v203;
            v212 = v208 + (uint64_t)v211 * 144;
            v213 = *(uint128_t *)v212;
            v214 = movemask8x16(v_eq8x16(v213, v_shuffle8x16(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v214 != 0) {
                v215 = (uint16_t)v214;
                do {
                    v216 = ctz32(v215);
                    if (*(uint32_u *)(v212 + ((uint64_t)v216 << 3) + 16) != v204) goto continue_1410f40cf;
                    if ((v216 | (v211 << 4)) == -1) goto break_1410f40f7;
                    v202 = 2;
                    goto L_b142;
                continue_1410f40cf:
                    v217 = (v215 - 1) & v215;
                    v215 = v217;
                } while (v215 != 0);
            }
            if (movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0)) != 0) break;
            v210 = v211 + 1;
        }
    break_1410f40f7:
        v218 = *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104);
        v219 = ((v218 >> 16) ^ v218) * 0x85ebca6b;
        v220 = ((v219 >> 13) ^ v219) * 0xc2b2ae35;
        v221 = (v220 >> 16) ^ v220;
        v222 = (uint8_t)v221 & 0x7f;
        v223 = v221 >> 7;
        for (;;) {
            v224 = v223 & v203;
            v225 = v208 + (uint64_t)v224 * 144;
            v226 = *(uint128_t *)v225;
            v227 = movemask8x16(v_eq8x16(v226, v_shuffle8x16(v222, v222, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v227 != 0) {
                v228 = (uint16_t)v227;
                do {
                    v229 = ctz32(v228);
                    if (*(uint32_u *)(v225 + ((uint64_t)v229 << 3) + 16) != v218) goto continue_1410f4166;
                    if ((v229 | (v224 << 4)) == -1) goto break_1410f418e;
                    v202 = 2;
                    goto L_b142;
                continue_1410f4166:
                    v230 = (v228 - 1) & v228;
                    v228 = v230;
                } while (v228 != 0);
            }
            if (movemask8x16(v_select8x16(v226, v_neg8x16(v226), v226) & v_ne8x16(v226, 0)) != 0) break;
            v223 = v224 + 1;
        }
    break_1410f418e:
        v231 = *(uint32_u *)(*(uint64_u *)&g_146c42658 + 104);
        v232 = ((v231 >> 16) ^ v231) * 0x85ebca6b;
        v233 = ((v232 >> 13) ^ v232) * 0xc2b2ae35;
        v234 = (v233 >> 16) ^ v233;
        v235 = (uint8_t)v234 & 0x7f;
        v236 = v234 >> 7;
        for (;;) {
            v237 = v236 & v203;
            v238 = v208 + (uint64_t)v237 * 144;
            v239 = *(uint128_t *)v238;
            v240 = movemask8x16(v_eq8x16(v239, v_shuffle8x16(v235, v235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v240 != 0) {
                v241 = (uint16_t)v240;
                do {
                    v242 = ctz32(v241);
                    if (*(uint32_u *)(v238 + ((uint64_t)v242 << 3) + 16) != v231) goto continue_1410f41fd;
                    if ((v242 | (v237 << 4)) == -1) goto break_1410f4225;
                    v202 = 2;
                    goto L_b142;
                continue_1410f41fd:
                    v243 = (v241 - 1) & v241;
                    v241 = v243;
                } while (v241 != 0);
            }
            if (movemask8x16(v_select8x16(v239, v_neg8x16(v239), v239) & v_ne8x16(v239, 0)) != 0) break;
            v236 = v237 + 1;
        }
    break_1410f4225:
        v244 = *(uint32_u *)(*(uint64_u *)&g_146c426d8 + 104);
        v245 = ((v244 >> 16) ^ v244) * 0x85ebca6b;
        v246 = ((v245 >> 13) ^ v245) * 0xc2b2ae35;
        v247 = (v246 >> 16) ^ v246;
        v248 = (uint8_t)v247 & 0x7f;
        v249 = v247 >> 7;
        for (;;) {
            v250 = v249 & v203;
            v251 = v208 + (uint64_t)v250 * 144;
            v252 = *(uint128_t *)v251;
            v253 = movemask8x16(v_eq8x16(v252, v_shuffle8x16(v248, v248, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v253 != 0) {
                v254 = (uint16_t)v253;
                do {
                    v255 = ctz32(v254);
                    if (*(uint32_u *)(v251 + ((uint64_t)v255 << 3) + 16) != v244) goto continue_1410f4294;
                    if ((v255 | (v250 << 4)) == -1) goto break_1410f42bc;
                    v202 = 2;
                    goto L_b142;
                continue_1410f4294:
                    v256 = (v254 - 1) & v254;
                    v254 = v256;
                } while (v254 != 0);
            }
            if (movemask8x16(v_select8x16(v252, v_neg8x16(v252), v252) & v_ne8x16(v252, 0)) != 0) break;
            v249 = v250 + 1;
        }
    break_1410f42bc:
        v257 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
        v258 = ((v257 >> 16) ^ v257) * 0x85ebca6b;
        v259 = ((v258 >> 13) ^ v258) * 0xc2b2ae35;
        v260 = (v259 >> 16) ^ v259;
        v261 = (uint8_t)v260 & 0x7f;
        v262 = v260 >> 7;
        for (;;) {
            v263 = v262 & v203;
            v264 = v208 + (uint64_t)v263 * 144;
            v265 = *(uint128_t *)v264;
            v266 = movemask8x16(v_eq8x16(v265, v_shuffle8x16(v261, v261, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v266 != 0) {
                v267 = (uint16_t)v266;
                do {
                    v268 = ctz32(v267);
                    if (*(uint32_u *)(v264 + ((uint64_t)v268 << 3) + 16) != v257) goto continue_1410f432b;
                    if ((v268 | (v263 << 4)) != -1) {
                        v202 = 2;
                        goto L_b142;
                    }
                    v202 = 0;
                    goto L_b142;
                continue_1410f432b:
                    v269 = (v267 - 1) & v267;
                    v267 = v269;
                } while (v267 != 0);
            }
            if (movemask8x16(v_select8x16(v265, v_neg8x16(v265), v265) & v_ne8x16(v265, 0)) != 0) break;
            v262 = v263 + 1;
        }
        v202 = 0;
    }
L_b142:
    v270 = v202 | v200;
    *(uint8_t *)v198 = v270;
    v271 = a1->f0x20_32;
    if (v271 == 0) {
        v272 = v3 & 2;
    } else {
        v273 = v271 - 1;
        v274 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v275 = ((v274 >> 16) ^ v274) * 0x85ebca6b;
        v276 = ((v275 >> 13) ^ v275) * 0xc2b2ae35;
        v277 = (v276 >> 16) ^ v276;
        v278 = (void *)a1->f0x28_64;
        v279 = (uint8_t)v277 & 0x7f;
        v280 = v277 >> 7;
        for (;;) {
            v281 = v280 & v273;
            v282 = v278 + (uint64_t)v281 * 144;
            v283 = *(uint128_t *)v282;
            v284 = movemask8x16(v_eq8x16(v283, v_shuffle8x16(v279, v279, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v284 != 0) {
                v285 = (uint16_t)v284;
                do {
                    v286 = ctz32(v285);
                    if (*(uint32_u *)(v282 + ((uint64_t)v286 << 3) + 16) != v274) goto continue_1410f43e8;
                    if ((v286 | (v281 << 4)) != -1) {
                        v272 = 2;
                        goto L_b151;
                    }
                    v272 = v3 & 2;
                    goto L_b151;
                continue_1410f43e8:
                    v287 = (v285 - 1) & v285;
                    v285 = v287;
                } while (v285 != 0);
            }
            if (movemask8x16(v_select8x16(v283, v_neg8x16(v283), v283) & v_ne8x16(v283, 0)) != 0) break;
            v280 = v281 + 1;
        }
        v272 = v3 & 2;
    }
L_b151:
    *(uint8_t *)a2 = (v107 & 0xfd) | v272;
    v288 = a1->f0x20_32;
    if (v288 == 0) {
        v289 = v199 & 4;
    } else {
        v290 = v288 - 1;
        v291 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
        v292 = ((v291 >> 16) ^ v291) * 0x85ebca6b;
        v293 = ((v292 >> 13) ^ v292) * 0xc2b2ae35;
        v294 = (v293 >> 16) ^ v293;
        v295 = (void *)a1->f0x28_64;
        v296 = (uint8_t)v294 & 0x7f;
        v297 = v294 >> 7;
        for (;;) {
            v298 = v297 & v290;
            v299 = v295 + (uint64_t)v298 * 144;
            v300 = *(uint128_t *)v299;
            v301 = movemask8x16(v_eq8x16(v300, v_shuffle8x16(v296, v296, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v301 != 0) {
                v302 = (uint16_t)v301;
                do {
                    v303 = ctz32(v302);
                    if (*(uint32_u *)(v299 + ((uint64_t)v303 << 3) + 16) != v291) goto continue_1410f44aa;
                    if ((v303 | (v298 << 4)) != -1) {
                        v289 = 4;
                        goto L_b160;
                    }
                    v289 = v199 & 4;
                    goto L_b160;
                continue_1410f44aa:
                    v304 = (v302 - 1) & v302;
                    v302 = v304;
                } while (v302 != 0);
            }
            if (movemask8x16(v_select8x16(v300, v_neg8x16(v300), v300) & v_ne8x16(v300, 0)) != 0) break;
            v297 = v298 + 1;
        }
        v289 = v199 & 4;
    }
L_b160:
    v305 = (v270 & 0xfb) | v289;
    *(uint8_t *)v198 = v305;
    v306 = a1->f0x20_32;
    if (v306 == 0) {
        v307 = v199 & 8;
    } else {
        v308 = v306 - 1;
        v309 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v310 = ((v309 >> 16) ^ v309) * 0x85ebca6b;
        v311 = ((v310 >> 13) ^ v310) * 0xc2b2ae35;
        v312 = (v311 >> 16) ^ v311;
        v313 = (void *)a1->f0x28_64;
        v314 = (uint8_t)v312 & 0x7f;
        v315 = v312 >> 7;
        for (;;) {
            v316 = v315 & v308;
            v317 = v313 + (uint64_t)v316 * 144;
            v318 = *(uint128_t *)v317;
            v319 = movemask8x16(v_eq8x16(v318, v_shuffle8x16(v314, v314, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v319 != 0) {
                v320 = (uint16_t)v319;
                do {
                    v321 = ctz32(v320);
                    if (*(uint32_u *)(v317 + ((uint64_t)v321 << 3) + 16) != v309) goto continue_1410f456e;
                    if ((v321 | (v316 << 4)) != -1) {
                        v307 = 8;
                        goto L_b169;
                    }
                    v307 = v199 & 8;
                    goto L_b169;
                continue_1410f456e:
                    v322 = (v320 - 1) & v320;
                    v320 = v322;
                } while (v320 != 0);
            }
            if (movemask8x16(v_select8x16(v318, v_neg8x16(v318), v318) & v_ne8x16(v318, 0)) != 0) break;
            v315 = v316 + 1;
        }
        v307 = v199 & 8;
    }
L_b169:
    v323 = (v305 & 0xf7) | v307;
    *(uint8_t *)v198 = v323;
    v324 = a1->f0x20_32;
    if (v324 == 0) {
        v325 = v199 & 0x10;
        *(uint8_t *)v198 = (v323 & 0xef) | v325;
        return;
    }
    v326 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v327 = ((v326 >> 16) ^ v326) * 0x85ebca6b;
    v328 = ((v327 >> 13) ^ v327) * 0xc2b2ae35;
    v329 = (v328 >> 16) ^ v328;
    v330 = (void *)a1->f0x28_64;
    v331 = (uint8_t)v329 & 0x7f;
    v332 = v329 >> 7;
    for (;;) {
        v333 = v332 & (v324 - 1);
        v334 = v330 + (uint64_t)v333 * 144;
        v335 = *(uint128_t *)v334;
        v336 = movemask8x16(v_eq8x16(v335, v_shuffle8x16(v331, v331, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v336 != 0) {
            v337 = (uint16_t)v336;
            do {
                v338 = ctz32(v337);
                if (*(uint32_u *)(v334 + ((uint64_t)v338 << 3) + 16) == v326) {
                    v325 = (v338 | (v333 << 4)) == -1 ? (uint32_t)(v199 & 0x10) : 16;
                    *(uint8_t *)v198 = (v323 & 0xef) | v325;
                    return;
                }
                v339 = (v337 - 1) & v337;
                v337 = v339;
            } while (v337 != 0);
        }
        if (movemask8x16(v_select8x16(v335, v_neg8x16(v335), v335) & v_ne8x16(v335, 0)) != 0) break;
        v332 = v333 + 1;
    }
    v325 = v199 & 0x10;
    *(uint8_t *)v198 = (v323 & 0xef) | v325;
    return;
}
