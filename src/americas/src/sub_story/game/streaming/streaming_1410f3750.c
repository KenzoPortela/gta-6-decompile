#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87b70.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/system/system_1454f6270.h"
#include "americas/src/sub_story/game/system/system_1454f6500.h"

void sub_1410f3750(void *a1, struct s_1410f3770_0 *a2, uint64_t a3, uint32_t a4)
{
    sub_1410f3770(a2, a1 + 1712, a3, a4); return;
}

void sub_1410f3770(struct s_1410f3770_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v111, v129, v185;
    uint8_t v3, v4, v7, v22, v24, v26, v42, v44, v60, v62, v90, v92, v108, v127, v130, v132, v148, v150,
        v166, v168, v202, v203, v205, v273, v275, v292, v308, v310, v326, v328;
    uint32_t v5, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v23, v25, v27, v28, v29, v30, v31, v34,
        v35, v38, v39, v40, v41, v43, v45, v46, v47, v48, v49, v52, v53, v56, v57, v58, v59, v61, v63,
        v64, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v86, v87, v88,
        v89, v91, v93, v94, v95, v96, v97, v100, v101, v104, v105, v106, v107, v109, v112, v113, v114,
        v115, v116, v119, v120, v123, v124, v125, v126, v128, v131, v134, v135, v136, v137, v138, v140,
        v141, v144, v145, v146, v147, v149, v152, v153, v154, v155, v156, v158, v159, v162, v163, v164,
        v165, v167, v170, v171, v172, v173, v174, v176, v177, v180, v181, v182, v183, v184, v186, v187,
        v188, v189, v190, v193, v194, v197, v198, v199, v200, v204, v206, v207, v208, v209, v210, v213,
        v214, v217, v218, v219, v220, v221, v222, v223, v224, v226, v227, v230, v231, v232, v233, v234,
        v235, v236, v237, v239, v240, v243, v244, v245, v246, v247, v248, v249, v250, v252, v253, v256,
        v257, v258, v259, v260, v261, v262, v263, v265, v266, v269, v270, v271, v272, v274, v276, v277,
        v278, v279, v280, v283, v284, v287, v288, v289, v290, v291, v293, v294, v295, v296, v297, v300,
        v301, v304, v305, v306, v307, v309, v311, v312, v313, v314, v315, v318, v319, v322, v323, v324,
        v325, v327, v329, v330, v331, v332, v333, v336, v337, v340, v341, v342, v343;
    void *v13, *v17, *v32, *v36, *v50, *v54, *v71, *v84, *v98, *v102, *v110, *v117, *v121, *v133, *v142,
        *v151, *v160, *v169, *v178, *v191, *v195, *v201, *v211, *v215, *v228, *v241, *v254, *v267, *v281,
        *v285, *v298, *v302, *v316, *v320, *v334, *v338;
    uint128_t v14, v18, v33, v37, v51, v55, v68, v72, v81, v85, v99, v103, v118, v122, v139, v143, v157,
        v161, v175, v179, v192, v196, v212, v216, v225, v229, v238, v242, v251, v255, v264, v268, v282,
        v286, v299, v303, v317, v321, v335, v339;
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
        v8 = v5 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)a1->f0x28_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = v13 + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) == v9) {
                        v22 = v3 & 8;
                        v7 = (v21 | (v16 << 4)) == -1 ? (uint32_t)v22 : 8;
                        v6 = v22;
                        goto L_b9;
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v6 = v9;
                break;
            }
            v15 = v16 + 1;
        }
        v7 = v3 & 8;
    }
L_b9:
    v24 = (v4 & 0xf7) | v7;
    *(uint8_t *)a2 = v24;
    v25 = a1->f0x20_32;
    if (v25 == 0) {
        v26 = v3 & 0x10;
    } else {
        v27 = v25 - 1;
        v28 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (void *)a1->f0x28_64;
        v33 = (uint8_t)v31 & 0x7f;
        v34 = v31 >> 7;
        for (;;) {
            v35 = v34 & v27;
            v36 = v32 + (uint64_t)v35 * 144;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = (uint16_t)v38;
                do {
                    v40 = ctz32(v39);
                    if (*(uint32_u *)(v36 + ((uint64_t)v40 << 3) + 16) != v28) goto continue_1410f3925;
                    if ((v40 | (v35 << 4)) != -1) {
                        v26 = 16;
                        v6 = v28;
                        goto L_b18;
                    }
                    v6 = v28;
                    v26 = v3 & 0x10;
                    goto L_b18;
                continue_1410f3925:
                    v41 = (v39 - 1) & v39;
                    v39 = v41;
                } while (v39 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                v6 = v28;
                break;
            }
            v34 = v35 + 1;
        }
        v26 = v3 & 0x10;
    }
L_b18:
    v42 = (v24 & 0xef) | v26;
    *(uint8_t *)a2 = v42;
    v43 = a1->f0x20_32;
    if (v43 == 0) {
        v44 = v3 & 0x20;
    } else {
        v45 = v43 - 1;
        v46 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
        v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
        v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
        v49 = (v48 >> 16) ^ v48;
        v50 = (void *)a1->f0x28_64;
        v51 = (uint8_t)v49 & 0x7f;
        v52 = v49 >> 7;
        for (;;) {
            v53 = v52 & v45;
            v54 = v50 + (uint64_t)v53 * 144;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = (uint16_t)v56;
                do {
                    v58 = ctz32(v57);
                    if (*(uint32_u *)(v54 + ((uint64_t)v58 << 3) + 16) != v46) goto continue_1410f39e6;
                    if ((v58 | (v53 << 4)) != -1) {
                        v44 = 32;
                        v6 = v46;
                        goto L_b27;
                    }
                    v6 = v46;
                    v44 = v3 & 0x20;
                    goto L_b27;
                continue_1410f39e6:
                    v59 = (v57 - 1) & v57;
                    v57 = v59;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) {
                v6 = v46;
                break;
            }
            v52 = v53 + 1;
        }
        v44 = v3 & 0x20;
    }
L_b27:
    v60 = (v42 & 0xdf) | v44;
    *(uint8_t *)a2 = v60;
    v61 = a1->f0x20_32;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v63 = v61 - 1;
        v64 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v65 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
        v66 = ((v65 >> 13) ^ v65) * 0xc2b2ae35;
        v67 = (v66 >> 16) ^ v66;
        v6 = a1->f0x28_64;
        v68 = (uint8_t)v67 & 0x7f;
        v69 = v67 >> 7;
        for (;;) {
            v70 = v69 & v63;
            v71 = (void *)(v6 + (uint64_t)v70 * 144);
            v72 = *(uint128_t *)v71;
            v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v73 != 0) {
                v74 = (uint16_t)v73;
                do {
                    v75 = ctz32(v74);
                    if (*(uint32_u *)(v71 + ((uint64_t)v75 << 3) + 16) != v64) goto continue_1410f3aa7;
                    if ((v75 | (v70 << 4)) == -1) goto break_1410f3ad2;
                    v62 = 64;
                    goto L_b45;
                continue_1410f3aa7:
                    v76 = (v74 - 1) & v74;
                    v74 = v76;
                } while (v74 != 0);
            }
            if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
            v69 = v70 + 1;
        }
    break_1410f3ad2:
        v77 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v78 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
        v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
        v80 = (v79 >> 16) ^ v79;
        v81 = (uint8_t)v80 & 0x7f;
        v82 = v80 >> 7;
        for (;;) {
            v83 = v82 & v63;
            v84 = (void *)(v6 + (uint64_t)v83 * 144);
            v85 = *(uint128_t *)v84;
            v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v86 != 0) {
                v87 = (uint16_t)v86;
                do {
                    v88 = ctz32(v87);
                    if (*(uint32_u *)(v84 + ((uint64_t)v88 << 3) + 16) != v77) goto continue_1410f3b4d;
                    if ((v88 | (v83 << 4)) != -1) {
                        v62 = 64;
                        goto L_b45;
                    }
                    v62 = 0;
                    goto L_b45;
                continue_1410f3b4d:
                    v89 = (v87 - 1) & v87;
                    v87 = v89;
                } while (v87 != 0);
            }
            if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
            v82 = v83 + 1;
        }
        v62 = 0;
    }
L_b45:
    v90 = v62 | v60;
    *(uint8_t *)a2 = v90;
    v91 = a1->f0x20_32;
    if (v91 == 0) {
        v92 = v3 & 0x80;
    } else {
        v93 = v91 - 1;
        v94 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v95 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
        v96 = ((v95 >> 13) ^ v95) * 0xc2b2ae35;
        v97 = (v96 >> 16) ^ v96;
        v98 = (void *)a1->f0x28_64;
        v99 = (uint8_t)v97 & 0x7f;
        v100 = v97 >> 7;
        for (;;) {
            v101 = v100 & v93;
            v102 = v98 + (uint64_t)v101 * 144;
            v103 = *(uint128_t *)v102;
            v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v104 != 0) {
                v105 = (uint16_t)v104;
                do {
                    v106 = ctz32(v105);
                    if (*(uint32_u *)(v102 + ((uint64_t)v106 << 3) + 16) != v94) goto continue_1410f3c08;
                    if ((v106 | (v101 << 4)) != -1) {
                        v92 = 128;
                        v6 = v94;
                        goto L_b54;
                    }
                    v6 = v94;
                    v92 = v3 & 0x80;
                    goto L_b54;
                continue_1410f3c08:
                    v107 = (v105 - 1) & v105;
                    v105 = v107;
                } while (v105 != 0);
            }
            if (movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0)) != 0) {
                v6 = v94;
                break;
            }
            v100 = v101 + 1;
        }
        v92 = v3 & 0x80;
    }
L_b54:
    v108 = (v90 & 0x7f) | v92;
    *(uint8_t *)a2 = v108;
    v109 = a1->f0x20_32;
    if (v109 == 0) {
        v110 = a2 + 1;
        v111 = (v6 & 0xffffffffffffff00) | *(uint8_t *)v110;
    } else {
        v112 = v109 - 1;
        v113 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
        v114 = ((v113 >> 16) ^ v113) * 0x85ebca6b;
        v115 = ((v114 >> 13) ^ v114) * 0xc2b2ae35;
        v116 = (v115 >> 16) ^ v115;
        v117 = (void *)a1->f0x28_64;
        v118 = (uint8_t)v116 & 0x7f;
        v119 = v116 >> 7;
        for (;;) {
            v120 = v119 & v112;
            v121 = v117 + (uint64_t)v120 * 144;
            v122 = *(uint128_t *)v121;
            v123 = movemask8x16(v_eq8x16(v122, v_shuffle8x16(v118, v118, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v123 != 0) {
                v124 = (uint16_t)v123;
                do {
                    v125 = ctz32(v124);
                    if (*(uint32_u *)(v121 + ((uint64_t)v125 << 3) + 16) != v113) goto continue_1410f3cc9;
                    v110 = a2 + 1;
                    v111 = ((uint64_t)v113 & 0xffffffffffffff00) | *(uint8_t *)v110;
                    v126 = v120 << 4;
                    if ((v125 | v126) != -1) {
                        v127 = 2;
                        goto L_b64;
                    }
                    v127 = (uint8_t)v111 & 2;
                    goto L_b64;
                continue_1410f3cc9:
                    v128 = (v124 - 1) & v124;
                    v124 = v128;
                } while (v124 != 0);
            }
            if (movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0)) != 0) {
                v129 = v113;
                break;
            }
            v119 = v120 + 1;
        }
        v110 = a2 + 1;
        v111 = (v129 & 0xffffffffffffff00) | *(uint8_t *)v110;
    }
    v127 = (uint8_t)v111 & 2;
L_b64:
    v130 = (uint8_t)((uint8_t)v1 == 0 ? (uint32_t)((uint8_t)v111 & 8) : 8) | ((uint8_t)v111 & 4) | (((uint8_t)v111 & 0xf1) | v127) | (local_39 << 2);
    *(uint8_t *)v110 = v130;
    v131 = a1->f0x20_32;
    if (v131 == 0) {
        v132 = (uint8_t)v111 & 0x10;
    } else {
        v133 = (void *)a1->f0x28_64;
        v134 = v131 - 1;
        v135 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
        v136 = ((v135 >> 16) ^ v135) * 0x85ebca6b;
        v137 = ((v136 >> 13) ^ v136) * 0xc2b2ae35;
        v138 = (v137 >> 16) ^ v137;
        v139 = (uint8_t)v138 & 0x7f;
        v140 = v138 >> 7;
        for (;;) {
            v141 = v140 & v134;
            v142 = v133 + (uint64_t)v141 * 144;
            v143 = *(uint128_t *)v142;
            v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v144 != 0) {
                v145 = (uint16_t)v144;
                do {
                    v146 = ctz32(v145);
                    if (*(uint32_u *)(v142 + ((uint64_t)v146 << 3) + 16) != v135) goto continue_1410f3dcb;
                    if ((v146 | (v141 << 4)) != -1) {
                        v132 = 16;
                        goto L_b73;
                    }
                    v132 = (uint8_t)v111 & 0x10;
                    goto L_b73;
                continue_1410f3dcb:
                    v147 = (v145 - 1) & v145;
                    v145 = v147;
                } while (v145 != 0);
            }
            if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
            v140 = v141 + 1;
        }
        v132 = (uint8_t)v111 & 0x10;
    }
L_b73:
    v148 = (v130 & 0xef) | v132;
    *(uint8_t *)v110 = v148;
    v149 = a1->f0x20_32;
    if (v149 == 0) {
        v150 = (uint8_t)v111 & 0x20;
    } else {
        v151 = (void *)a1->f0x28_64;
        v152 = v149 - 1;
        v153 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v154 = ((v153 >> 16) ^ v153) * 0x85ebca6b;
        v155 = ((v154 >> 13) ^ v154) * 0xc2b2ae35;
        v156 = (v155 >> 16) ^ v155;
        v157 = (uint8_t)v156 & 0x7f;
        v158 = v156 >> 7;
        for (;;) {
            v159 = v158 & v152;
            v160 = v151 + (uint64_t)v159 * 144;
            v161 = *(uint128_t *)v160;
            v162 = movemask8x16(v_eq8x16(v161, v_shuffle8x16(v157, v157, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v162 != 0) {
                v163 = (uint16_t)v162;
                do {
                    v164 = ctz32(v163);
                    if (*(uint32_u *)(v160 + ((uint64_t)v164 << 3) + 16) != v153) goto continue_1410f3e88;
                    if ((v164 | (v159 << 4)) != -1) {
                        v150 = 32;
                        goto L_b82;
                    }
                    v150 = (uint8_t)v111 & 0x20;
                    goto L_b82;
                continue_1410f3e88:
                    v165 = (v163 - 1) & v163;
                    v163 = v165;
                } while (v163 != 0);
            }
            if (movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0)) != 0) break;
            v158 = v159 + 1;
        }
        v150 = (uint8_t)v111 & 0x20;
    }
L_b82:
    v166 = (v148 & 0xdf) | v150;
    *(uint8_t *)v110 = v166;
    v167 = a1->f0x20_32;
    if (v167 == 0) {
        v168 = (uint8_t)v111 & 0x80;
    } else {
        v169 = (void *)a1->f0x28_64;
        v170 = v167 - 1;
        v171 = *(uint32_u *)(*(uint64_u *)&g_146c4e598 + 104);
        v172 = ((v171 >> 16) ^ v171) * 0x85ebca6b;
        v173 = ((v172 >> 13) ^ v172) * 0xc2b2ae35;
        v174 = (v173 >> 16) ^ v173;
        v175 = (uint8_t)v174 & 0x7f;
        v176 = v174 >> 7;
        for (;;) {
            v177 = v176 & v170;
            v178 = v169 + (uint64_t)v177 * 144;
            v179 = *(uint128_t *)v178;
            v180 = movemask8x16(v_eq8x16(v179, v_shuffle8x16(v175, v175, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v180 != 0) {
                v181 = (uint16_t)v180;
                do {
                    v182 = ctz32(v181);
                    if (*(uint32_u *)(v178 + ((uint64_t)v182 << 3) + 16) != v171) goto continue_1410f3f45;
                    if ((v182 | (v177 << 4)) != -1) {
                        v168 = 128;
                        goto L_b91;
                    }
                    v168 = (uint8_t)v111 & 0x80;
                    goto L_b91;
                continue_1410f3f45:
                    v183 = (v181 - 1) & v181;
                    v181 = v183;
                } while (v181 != 0);
            }
            if (movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0)) != 0) break;
            v176 = v177 + 1;
        }
        v168 = (uint8_t)v111 & 0x80;
    }
L_b91:
    *(uint8_t *)v110 = (v166 & 0x7f) | v168;
    v184 = a1->f0x20_32;
    if (v184 == 0) {
        v185 = 0xffffffff;
    } else {
        v186 = v184 - 1;
        v187 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
        v188 = ((v187 >> 16) ^ v187) * 0x85ebca6b;
        v189 = ((v188 >> 13) ^ v188) * 0xc2b2ae35;
        v190 = (v189 >> 16) ^ v189;
        v191 = (void *)a1->f0x28_64;
        v192 = (uint8_t)v190 & 0x7f;
        v193 = v190 >> 7;
        for (;;) {
            v194 = v193 & v186;
            v195 = v191 + (uint64_t)v194 * 144;
            v196 = *(uint128_t *)v195;
            v197 = movemask8x16(v_eq8x16(v196, v_shuffle8x16(v192, v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v197 != 0) {
                v198 = (uint16_t)v197;
                do {
                    v199 = ctz32(v198);
                    if (*(uint32_u *)(v195 + ((uint64_t)v199 << 3) + 16) == v187) {
                        v185 = v199 | (v194 << 4);
                        goto break_b100;
                    }
                    v200 = (v198 - 1) & v198;
                    v198 = v200;
                } while (v198 != 0);
            }
            if (movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0)) != 0) {
                v185 = 0xffffffff;
                break;
            }
            v193 = v194 + 1;
        }
    }
break_b100:
    v201 = a2 + 2;
    v202 = *(uint8_t *)v201;
    v203 = ((uint32_t)v185 != -1) | v202;
    *(uint8_t *)v201 = v203;
    v204 = a1->f0x20_32;
    if (v204 == 0) {
        v205 = 0;
    } else {
        v206 = v204 - 1;
        v207 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
        v208 = ((v207 >> 16) ^ v207) * 0x85ebca6b;
        v209 = ((v208 >> 13) ^ v208) * 0xc2b2ae35;
        v210 = (v209 >> 16) ^ v209;
        v211 = (void *)a1->f0x28_64;
        v212 = (uint8_t)v210 & 0x7f;
        v213 = v210 >> 7;
        for (;;) {
            v214 = v213 & v206;
            v215 = v211 + (uint64_t)v214 * 144;
            v216 = *(uint128_t *)v215;
            v217 = movemask8x16(v_eq8x16(v216, v_shuffle8x16(v212, v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v217 != 0) {
                v218 = (uint16_t)v217;
                do {
                    v219 = ctz32(v218);
                    if (*(uint32_u *)(v215 + ((uint64_t)v219 << 3) + 16) != v207) goto continue_1410f40cf;
                    if ((v219 | (v214 << 4)) == -1) goto break_1410f40f7;
                    v205 = 2;
                    goto L_b142;
                continue_1410f40cf:
                    v220 = (v218 - 1) & v218;
                    v218 = v220;
                } while (v218 != 0);
            }
            if (movemask8x16(v_select8x16(v216, v_neg8x16(v216), v216) & v_ne8x16(v216, 0)) != 0) break;
            v213 = v214 + 1;
        }
    break_1410f40f7:
        v221 = *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104);
        v222 = ((v221 >> 16) ^ v221) * 0x85ebca6b;
        v223 = ((v222 >> 13) ^ v222) * 0xc2b2ae35;
        v224 = (v223 >> 16) ^ v223;
        v225 = (uint8_t)v224 & 0x7f;
        v226 = v224 >> 7;
        for (;;) {
            v227 = v226 & v206;
            v228 = v211 + (uint64_t)v227 * 144;
            v229 = *(uint128_t *)v228;
            v230 = movemask8x16(v_eq8x16(v229, v_shuffle8x16(v225, v225, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v230 != 0) {
                v231 = (uint16_t)v230;
                do {
                    v232 = ctz32(v231);
                    if (*(uint32_u *)(v228 + ((uint64_t)v232 << 3) + 16) != v221) goto continue_1410f4166;
                    if ((v232 | (v227 << 4)) == -1) goto break_1410f418e;
                    v205 = 2;
                    goto L_b142;
                continue_1410f4166:
                    v233 = (v231 - 1) & v231;
                    v231 = v233;
                } while (v231 != 0);
            }
            if (movemask8x16(v_select8x16(v229, v_neg8x16(v229), v229) & v_ne8x16(v229, 0)) != 0) break;
            v226 = v227 + 1;
        }
    break_1410f418e:
        v234 = *(uint32_u *)(*(uint64_u *)&g_146c42658 + 104);
        v235 = ((v234 >> 16) ^ v234) * 0x85ebca6b;
        v236 = ((v235 >> 13) ^ v235) * 0xc2b2ae35;
        v237 = (v236 >> 16) ^ v236;
        v238 = (uint8_t)v237 & 0x7f;
        v239 = v237 >> 7;
        for (;;) {
            v240 = v239 & v206;
            v241 = v211 + (uint64_t)v240 * 144;
            v242 = *(uint128_t *)v241;
            v243 = movemask8x16(v_eq8x16(v242, v_shuffle8x16(v238, v238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v243 != 0) {
                v244 = (uint16_t)v243;
                do {
                    v245 = ctz32(v244);
                    if (*(uint32_u *)(v241 + ((uint64_t)v245 << 3) + 16) != v234) goto continue_1410f41fd;
                    if ((v245 | (v240 << 4)) == -1) goto break_1410f4225;
                    v205 = 2;
                    goto L_b142;
                continue_1410f41fd:
                    v246 = (v244 - 1) & v244;
                    v244 = v246;
                } while (v244 != 0);
            }
            if (movemask8x16(v_select8x16(v242, v_neg8x16(v242), v242) & v_ne8x16(v242, 0)) != 0) break;
            v239 = v240 + 1;
        }
    break_1410f4225:
        v247 = *(uint32_u *)(*(uint64_u *)&g_146c426d8 + 104);
        v248 = ((v247 >> 16) ^ v247) * 0x85ebca6b;
        v249 = ((v248 >> 13) ^ v248) * 0xc2b2ae35;
        v250 = (v249 >> 16) ^ v249;
        v251 = (uint8_t)v250 & 0x7f;
        v252 = v250 >> 7;
        for (;;) {
            v253 = v252 & v206;
            v254 = v211 + (uint64_t)v253 * 144;
            v255 = *(uint128_t *)v254;
            v256 = movemask8x16(v_eq8x16(v255, v_shuffle8x16(v251, v251, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v256 != 0) {
                v257 = (uint16_t)v256;
                do {
                    v258 = ctz32(v257);
                    if (*(uint32_u *)(v254 + ((uint64_t)v258 << 3) + 16) != v247) goto continue_1410f4294;
                    if ((v258 | (v253 << 4)) == -1) goto break_1410f42bc;
                    v205 = 2;
                    goto L_b142;
                continue_1410f4294:
                    v259 = (v257 - 1) & v257;
                    v257 = v259;
                } while (v257 != 0);
            }
            if (movemask8x16(v_select8x16(v255, v_neg8x16(v255), v255) & v_ne8x16(v255, 0)) != 0) break;
            v252 = v253 + 1;
        }
    break_1410f42bc:
        v260 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
        v261 = ((v260 >> 16) ^ v260) * 0x85ebca6b;
        v262 = ((v261 >> 13) ^ v261) * 0xc2b2ae35;
        v263 = (v262 >> 16) ^ v262;
        v264 = (uint8_t)v263 & 0x7f;
        v265 = v263 >> 7;
        for (;;) {
            v266 = v265 & v206;
            v267 = v211 + (uint64_t)v266 * 144;
            v268 = *(uint128_t *)v267;
            v269 = movemask8x16(v_eq8x16(v268, v_shuffle8x16(v264, v264, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v269 != 0) {
                v270 = (uint16_t)v269;
                do {
                    v271 = ctz32(v270);
                    if (*(uint32_u *)(v267 + ((uint64_t)v271 << 3) + 16) != v260) goto continue_1410f432b;
                    if ((v271 | (v266 << 4)) != -1) {
                        v205 = 2;
                        goto L_b142;
                    }
                    v205 = 0;
                    goto L_b142;
                continue_1410f432b:
                    v272 = (v270 - 1) & v270;
                    v270 = v272;
                } while (v270 != 0);
            }
            if (movemask8x16(v_select8x16(v268, v_neg8x16(v268), v268) & v_ne8x16(v268, 0)) != 0) break;
            v265 = v266 + 1;
        }
        v205 = 0;
    }
L_b142:
    v273 = v205 | v203;
    *(uint8_t *)v201 = v273;
    v274 = a1->f0x20_32;
    if (v274 == 0) {
        v275 = v3 & 2;
    } else {
        v276 = v274 - 1;
        v277 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v278 = ((v277 >> 16) ^ v277) * 0x85ebca6b;
        v279 = ((v278 >> 13) ^ v278) * 0xc2b2ae35;
        v280 = (v279 >> 16) ^ v279;
        v281 = (void *)a1->f0x28_64;
        v282 = (uint8_t)v280 & 0x7f;
        v283 = v280 >> 7;
        for (;;) {
            v284 = v283 & v276;
            v285 = v281 + (uint64_t)v284 * 144;
            v286 = *(uint128_t *)v285;
            v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16(v282, v282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v287 != 0) {
                v288 = (uint16_t)v287;
                do {
                    v289 = ctz32(v288);
                    if (*(uint32_u *)(v285 + ((uint64_t)v289 << 3) + 16) != v277) goto continue_1410f43e8;
                    if ((v289 | (v284 << 4)) != -1) {
                        v275 = 2;
                        goto L_b151;
                    }
                    v275 = v3 & 2;
                    goto L_b151;
                continue_1410f43e8:
                    v290 = (v288 - 1) & v288;
                    v288 = v290;
                } while (v288 != 0);
            }
            if (movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0)) != 0) break;
            v283 = v284 + 1;
        }
        v275 = v3 & 2;
    }
L_b151:
    *(uint8_t *)a2 = (v108 & 0xfd) | v275;
    v291 = a1->f0x20_32;
    if (v291 == 0) {
        v292 = v202 & 4;
    } else {
        v293 = v291 - 1;
        v294 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
        v295 = ((v294 >> 16) ^ v294) * 0x85ebca6b;
        v296 = ((v295 >> 13) ^ v295) * 0xc2b2ae35;
        v297 = (v296 >> 16) ^ v296;
        v298 = (void *)a1->f0x28_64;
        v299 = (uint8_t)v297 & 0x7f;
        v300 = v297 >> 7;
        for (;;) {
            v301 = v300 & v293;
            v302 = v298 + (uint64_t)v301 * 144;
            v303 = *(uint128_t *)v302;
            v304 = movemask8x16(v_eq8x16(v303, v_shuffle8x16(v299, v299, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v304 != 0) {
                v305 = (uint16_t)v304;
                do {
                    v306 = ctz32(v305);
                    if (*(uint32_u *)(v302 + ((uint64_t)v306 << 3) + 16) != v294) goto continue_1410f44aa;
                    if ((v306 | (v301 << 4)) != -1) {
                        v292 = 4;
                        goto L_b160;
                    }
                    v292 = v202 & 4;
                    goto L_b160;
                continue_1410f44aa:
                    v307 = (v305 - 1) & v305;
                    v305 = v307;
                } while (v305 != 0);
            }
            if (movemask8x16(v_select8x16(v303, v_neg8x16(v303), v303) & v_ne8x16(v303, 0)) != 0) break;
            v300 = v301 + 1;
        }
        v292 = v202 & 4;
    }
L_b160:
    v308 = (v273 & 0xfb) | v292;
    *(uint8_t *)v201 = v308;
    v309 = a1->f0x20_32;
    if (v309 == 0) {
        v310 = v202 & 8;
    } else {
        v311 = v309 - 1;
        v312 = *(uint32_u *)(*(uint64_u *)&g_146c481c0 + 104);
        v313 = ((v312 >> 16) ^ v312) * 0x85ebca6b;
        v314 = ((v313 >> 13) ^ v313) * 0xc2b2ae35;
        v315 = (v314 >> 16) ^ v314;
        v316 = (void *)a1->f0x28_64;
        v317 = (uint8_t)v315 & 0x7f;
        v318 = v315 >> 7;
        for (;;) {
            v319 = v318 & v311;
            v320 = v316 + (uint64_t)v319 * 144;
            v321 = *(uint128_t *)v320;
            v322 = movemask8x16(v_eq8x16(v321, v_shuffle8x16(v317, v317, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v322 != 0) {
                v323 = (uint16_t)v322;
                do {
                    v324 = ctz32(v323);
                    if (*(uint32_u *)(v320 + ((uint64_t)v324 << 3) + 16) != v312) goto continue_1410f456e;
                    if ((v324 | (v319 << 4)) != -1) {
                        v310 = 8;
                        goto L_b169;
                    }
                    v310 = v202 & 8;
                    goto L_b169;
                continue_1410f456e:
                    v325 = (v323 - 1) & v323;
                    v323 = v325;
                } while (v323 != 0);
            }
            if (movemask8x16(v_select8x16(v321, v_neg8x16(v321), v321) & v_ne8x16(v321, 0)) != 0) break;
            v318 = v319 + 1;
        }
        v310 = v202 & 8;
    }
L_b169:
    v326 = (v308 & 0xf7) | v310;
    *(uint8_t *)v201 = v326;
    v327 = a1->f0x20_32;
    if (v327 == 0) {
        v328 = v202 & 0x10;
        *(uint8_t *)v201 = (v326 & 0xef) | v328;
        return;
    }
    v329 = v327 - 1;
    v330 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v331 = ((v330 >> 16) ^ v330) * 0x85ebca6b;
    v332 = ((v331 >> 13) ^ v331) * 0xc2b2ae35;
    v333 = (v332 >> 16) ^ v332;
    v334 = (void *)a1->f0x28_64;
    v335 = (uint8_t)v333 & 0x7f;
    v336 = v333 >> 7;
    for (;;) {
        v337 = v336 & v329;
        v338 = v334 + (uint64_t)v337 * 144;
        v339 = *(uint128_t *)v338;
        v340 = movemask8x16(v_eq8x16(v339, v_shuffle8x16(v335, v335, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v340 != 0) {
            v341 = (uint16_t)v340;
            do {
                v342 = ctz32(v341);
                if (*(uint32_u *)(v338 + ((uint64_t)v342 << 3) + 16) == v330) {
                    v328 = (v342 | (v337 << 4)) == -1 ? (uint32_t)(v202 & 0x10) : 16;
                    *(uint8_t *)v201 = (v326 & 0xef) | v328;
                    return;
                }
                v343 = (v341 - 1) & v341;
                v341 = v343;
            } while (v341 != 0);
        }
        if (movemask8x16(v_select8x16(v339, v_neg8x16(v339), v339) & v_ne8x16(v339, 0)) != 0) break;
        v336 = v337 + 1;
    }
    v328 = v202 & 0x10;
    *(uint8_t *)v201 = (v326 & 0xef) | v328;
    return;
}
