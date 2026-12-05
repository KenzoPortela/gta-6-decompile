#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401c3760.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1406e0920.h"
#include "unsorted/141d83dd0.h"
#include "unsorted/145086050.h"
#include "unsorted/145086330.h"

uint64_t sub_1401c3760(struct s_1401c3760_0 *a1, uint64_t a2, struct s_1401c3760_2 *a3, struct s_1401c3760_3 *a4)
{
    struct s_1401c3760_35 *v1, *v103, *v171, *v195, *v253, *v367;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v14, v15, v20, v21, v23, v26, v27, v28, v30, v36, v42,
        v47, v48, v49, v50, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v70, v73,
        v74, v75, v77, v83, v84, v90, v95, v97, v98, v99, v101, v102, v104, v105, v106, v113, v114, v119,
        v120, v121, v122, v123, v124, v126, v127, v129, v130, v132, v133, v135, v136, v138, v141, v142,
        v143, v145, v151, v152, v158, v163, v165, v166, v167, v169, v170, v172, v173, v174, v181, v182,
        v187, v188, v189, v190, v192, v196, v197, v198, v200, v201, v202, v203, v206, v207, v212, v214,
        v217, v218, v219, v221, v227, v228, v234, v238, v239, v240, v241, v243, v247, v248, v249, v250,
        v252, v255, v256, v257, v258, v261, v262, v267, v269, v272, v273, v274, v276, v282, v283, v289,
        v293, v294, v295, v296, v298, v302, v303, v305, v307, v310, v311, v312, v313, v316, v317, v322,
        v324, v327, v328, v329, v331, v337, v338, v344, v348, v349, v350, v351, v353, v357, v358, v360,
        v362, v363, v364, v366, v368, v369, v370, v371, v374, v375, v381, v382, v384, v387, v388, v389,
        v391, v397, v398, v404, v409, v411, v412, v413, v415, v416, v420, v421, v423;
    void *v4, *v17, *v19, *v24, *v29, *v37, *v46, *v54, *v71, *v76, *v85, *v94, *v109, *v111, *v112, *v117,
        *v131, *v139, *v144, *v153, *v162, *v177, *v179, *v180, *v185, *v193, *v194, *v209, *v211, *v215,
        *v220, *v229, *v237, *v245, *v251, *v264, *v266, *v270, *v275, *v284, *v292, *v300, *v306, *v319,
        *v321, *v325, *v330, *v339, *v347, *v355, *v378, *v380, *v385, *v390, *v399, *v408, *v417, *v419;
    struct s_1401c3760_34 *v7, *v65, *v134, *v199, *v254, *v304, *v309, *v359, *v365, *v422;
    uint32_t v12, v13, v16, v25, v31, v32, v33, v34, v35, v38, v39, v40, v41, v43, v44, v45, v51, v53,
        v72, v78, v79, v80, v81, v82, v86, v87, v88, v89, v91, v92, v93, v96, v100, v107, v108, v115,
        v116, v125, v128, v140, v146, v147, v148, v149, v150, v154, v155, v156, v157, v159, v160, v161,
        v164, v168, v175, v176, v183, v184, v191, v204, v205, v208, v216, v222, v223, v224, v225, v226,
        v230, v231, v232, v233, v235, v236, v242, v244, v259, v260, v263, v271, v277, v278, v279, v280,
        v281, v285, v286, v287, v288, v290, v291, v297, v299, v308, v314, v315, v318, v326, v332, v333,
        v334, v335, v336, v340, v341, v342, v343, v345, v346, v352, v354, v361, v372, v373, v376, v377,
        v386, v392, v393, v394, v395, v396, v400, v401, v402, v403, v405, v406, v407, v410, v414;
    bool v18, v55, v110, v118, v178, v186, v210, v246, v265, v301, v320, v356, v379, v418;
    struct s_1401c3760_36 *v22;
    struct s_1401c3760_39 *v69;
    struct s_1401c3760_42 *v137;
    struct s_1401c3760_41 *v213;
    struct s_1401c3760_40 *v268;
    struct s_1401c3760_37 *v323;
    struct s_1401c3760_38 *v383;
    uint64_t local_70;

    v1 = (struct s_1401c3760_35 *)((uint64_t)((uint32_t)a2 & 7) - 2);
    if ((uint64_t)v1 > 3) {
        return (uint64_t)v1;
    }
    v2 = *(int32_u *)(g_14675b5dc + ((uint64_t)v1 << 2)) + (uint64_t)g_14675b5dc;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (a2 >> 3) & 0xfffffffffffffff;
        if (v3 == 0) {
            return v2;
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
        v5 = 0;
        v1 = (struct s_1401c3760_35 *)v4;
        do {
            v6 = (uint64_t)&a1->f0x8_32 + (v5 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 == NULL) goto continue_b32;
            v1 = *(ptr_u *)&g_14abce178;
            if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v7) & ((uint64_t)v1 <= (uint64_t)v7)) != 1) {
                if ((uint64_t)v1 <= (uint64_t)v7) {
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 > (uint64_t)v7) {
                        v1 = (struct s_1401c3760_35 *)v7->f0x0_64;
                        if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                            v1 = (struct s_1401c3760_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                            *(ptr_u *)v6 = v1;
                            goto continue_b32;
                        }
                        v8 = (uint64_t)v7 - *(uint64_u *)&g_1498c41b0;
                        if (v8 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v8 >> 21 << 2)) >> (((uint32_t)v8 >> 16) & 0x1f)) & 1) {
                            v9 = (uint64_t)v7 - *(uint64_u *)((void *)v7 - 8) + 8;
                            v10 = *(uint64_u *)v9;
                            if (((uint8_t)v10 & 1) != 0) goto continue_b32;
                            *(uint64_u *)v9 = v10 | 1;
                            v11 = v1->f0x8_64;
                            v12 = (uint32_t)v11 & 7;
                            if (v12 != 5) {
                                v13 = v12;
                            } else {
                                if (((uint32_t)v11 & 0xff8) != 0 || (v7->f0x14_8 & 1) != 0) goto L_b74;
                                v13 = (uint32_t)v7->f0x18_64 & 7;
                            }
                            if (v12 != 6 && v13 != 1) goto L_b74;
                            v1 = (struct s_1401c3760_35 *)(uint64_t)v12;
                            goto continue_b32;
                        }
                        v14 = ((uint64_t)v7 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v7 >> 9) & 0x1f) << 3) + 48;
                        v15 = *(uint64_u *)v14;
                        if ((v15 >> ((uint64_t)((uint32_t)(uint64_t)v7 >> 3) & 0x3f)) & 1) goto continue_b32;
                        *(uint64_u *)v14 = v15 | ((uint64_t)1 << ((uint8_t)((uint64_t)v7 >> 3) & 0x3f));
                        v11 = v1->f0x8_64;
                        v16 = (uint32_t)v11 & 7;
                        if (v16 != 5) {
                            v1 = (struct s_1401c3760_35 *)(uint64_t)v16;
                        } else if (((uint32_t)v11 & 0xff8) != 0) {
                            v1 = NULL;
                        } else if ((v7->f0x14_8 & 1) != 0) {
                            v1 = NULL;
                        } else {
                            v1 = (struct s_1401c3760_35 *)(uint64_t)((uint32_t)v7->f0x18_64 & 7);
                        }
                        if ((uint32_t)(uint64_t)v1 == 1) goto continue_b32;
                        v17 = (void *)a3->f0x8_64;
                        v18 = v17 == NULL;
                        if (!v18) {
                            v19 = (void *)a3->f0x0_64;
                            if ((uint64_t)v19 != (uint64_t)v17 + 2048) {
                                v1 = v19 + 16;
                                goto L_b26;
                            }
                        }
                        if (v18) {
                            sub_145086330(a3);
                            v19 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v17 = 127;
                            sub_145086330(a3);
                            v19 = (void *)a3->f0x0_64;
                        }
                        v1 = v19 + 16;
                        goto L_b26;
                    }
                }
                if (a4->f0x18d0_64 > (uint64_t)v7 || a4->f0x18d8_64 <= (uint64_t)v7) goto continue_b32;
                v20 = *(int32_u *)v4;
                v21 = (uint64_t)a4 + (v20 << 3) + 6112;
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    v23 = v22->f0x0_64;
                    if (v23 <= (uint64_t)v7 && v22->f0x8_64 > (uint64_t)v7) goto L_b59;
                }
                local_70 = v20;
                v24 = (void *)a4->f0x1838_64;
                v25 = a4->f0x1834_32;
                if (v25 == 0) {
                    v26 = (uint64_t)v24;
                } else {
                    v27 = v25;
                    v26 = (uint64_t)v24;
                    do {
                        v28 = v27 >> 1;
                        v29 = (void *)(v26 + (v28 << 4));
                        v30 = *(uint64_u *)v29;
                        v27 = v30 > (uint64_t)v7 ? v28 : ~v28 + v27;
                        v26 = v30 <= (uint64_t)v7 ? (uint64_t)v29 + 16 : v26;
                    } while ((int64_t)v27 > 0);
                }
                for (;;) {
                continue_b43:
                    v31 = a4->f0x1820_32;
                    if (v31 != 0) {
                        v32 = *(uint32_u *)((v26 == ((uint64_t)v25 << 4) + (uint64_t)v24 ? ((uint64_t)(v25 - 1) << 4) + (uint64_t)v24 : v26 - 16) + 8);
                        v33 = v31 - 1;
                        v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                        v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                        v1 = (struct s_1401c3760_35 *)a4->f0x1828_64;
                        v36 = ((v35 >> 16) ^ v35) & v33;
                        v37 = (void *)v1 + v36 * 104;
                        v38 = *(uint32_u *)v37;
                        if (v38 != v32) {
                            v39 = v38;
                            for (;;) {
                                if (v39 == 0) {
                                    if (a4->f0x1824_32 == v31 * 75 / 100) {
                                        sub_141d83dd0((void *)a4 + 6176, v31 << 1);
                                        goto continue_b43;
                                    }
                                    *(uint32_u *)v37 = v32;
                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                    v1 = (struct s_1401c3760_35 *)a4->f0x1828_64;
                                    v40 = a4->f0x1820_32;
                                    v41 = (uint32_t)(((uint64_t)v37 - (uint64_t)v1) >> 3) * 0xc4ec4ec5;
                                    if (v40 == v41) {
                                        v42 = v41;
                                    } else {
                                        v42 = v41;
                                        for (;;) {
                                            if (*(uint32_u *)((void *)v1 + (uint64_t)(uint32_t)v42 * 104) != 0) break;
                                            v43 = (uint32_t)v42 + 1;
                                            if (v40 == v43) {
                                                v42 = v40;
                                                break;
                                            }
                                            v42 = v43;
                                        }
                                    }
                                    *(v256_u *)((void *)v1 + (uint64_t)(uint32_t)v42 * 104 + 72) = v256(0, 0, 0, 0);
                                    goto break_b57;
                                }
                                v36 = ((uint32_t)(((uint64_t)v37 - (uint64_t)v1 + 104) >> 3) * 0xc4ec4ec5) & v33;
                                v37 = (void *)v1 + v36 * 104;
                                v44 = *(uint32_u *)v37;
                                if (v44 == v32) break;
                                v39 = v44;
                            }
                        }
                        if (v31 == (uint32_t)v36) {
                            v42 = v31;
                            break;
                        }
                        for (;;) {
                            v42 = (uint32_t)v36;
                            if (*(uint32_u *)((void *)v1 + v42 * 104) != 0) break;
                            v45 = (uint32_t)v36 + 1;
                            if (v31 == v45) {
                                v42 = v31;
                                goto break_b57;
                            }
                            v36 = v45;
                        }
                        break;
                    }
                    sub_141d83dd0((void *)a4 + 6176, v31 << 1);
                }
            break_b57:
                v46 = (void *)v1 + (uint64_t)(uint32_t)v42 * 104;
                v22 = v46 + 8;
                *(ptr_u *)v21 = v22;
                v23 = v22->f0x0_64;
                if (v23 > (uint64_t)v7 || *(uint64_u *)(v46 + 16) <= (uint64_t)v7) goto continue_b32;
            L_b59:
                v47 = v22->f0x18_64;
                v1 = (struct s_1401c3760_35 *)(((uint64_t)v7 - v23) / v47);
                v48 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                if (!((*(uint32_u *)(v22->f0x40_64 + v48) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b32;
                v49 = v22->f0x26_8;
                v50 = v22->f0x24_16;
                if ((uint64_t)v7 != (-v49 & (v49 + (v23 + v50 + (uint32_t)(uint64_t)v1 * v47) - 1)) - v50) goto continue_b32;
                v51 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                v52 = v22->f0x50_64 + v48;
                if ((*(uint32_u *)v52 & v51) != 0) {
                    v1 = (struct s_1401c3760_35 *)(uint64_t)v51;
                    goto continue_b32;
                }
                *(uint32_u *)v52 = *(uint32_u *)v52 | v51;
                v11 = v22->f0x28_64;
                v53 = (uint32_t)v11 & 7;
                if (v53 == 1) {
                    v1 = (struct s_1401c3760_35 *)(uint64_t)v53;
                    goto continue_b32;
                }
            L_b74:
                v54 = (void *)a3->f0x8_64;
                v55 = v54 == NULL;
                if (!v55) {
                    v19 = (void *)a3->f0x0_64;
                    if ((uint64_t)v19 != (uint64_t)v54 + 2048) {
                        v1 = v19 + 16;
                        goto L_b26;
                    }
                }
                if (v55) {
                    sub_145086330(a3);
                    v19 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v54 = 127;
                    sub_145086330(a3);
                    v19 = (void *)a3->f0x0_64;
                }
                v1 = v19 + 16;
            L_b26:
                a3->f0x0_64 = (uint64_t)v1;
                *(ptr_u *)v19 = v7;
                *(uint64_u *)(v19 + 8) = v11;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v7 || a4->f0x48_64 > (uint64_t)v7) goto continue_b32;
                v56 = v7->f0x0_64;
                if (((uint8_t)v56 & 2) == 0) {
                    if (((uint8_t)v56 & 1) != 0) {
                        v57 = v56 & 0xfffffffffffffff8;
                        *(uint64_u *)v6 = v57;
                        v1 = *(ptr_u *)&g_14abce178;
                        if ((((uint64_t)v1 + 0x1fffff >= v57) & ((uint64_t)v1 <= v57)) != 1) goto continue_b32;
                    } else {
                        v58 = sub_145086050(a4, v7, a3);
                        if (v58 != (uint64_t)v7) {
                            *(uint64_u *)v6 = v58;
                            v1 = (struct s_1401c3760_35 *)((uint64_t)1 << ((uint8_t)(v58 >> 3) & 0x3f));
                            v59 = (v58 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v58 >> 9) & 0x1f) << 3) + 48;
                            *(uint64_u *)v59 = *(uint64_u *)v59 | (uint64_t)v1;
                            goto continue_b32;
                        }
                        v1 = *(ptr_u *)&g_14abce178;
                    }
                }
                if ((((uint64_t)v1 <= v6) & ((uint64_t)v1 + 0x1fffff >= v6)) != 0 || (uint64_t)v1 > v6) goto continue_b32;
                v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                if ((uint64_t)v1 > v6) {
                    v1 = *(ptr_u *)&g_14abce1f8;
                    *(uint8_t *)((void *)v1 + (((v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b32:
            v5 = v5 + 1;
        } while (v5 != v3);
        break;
    case 1:
        v60 = 1;
        goto L_b176;
    case 2:
        v61 = ((uint32_t)a2 >> 16) & 0x3ff;
        v62 = (a2 >> 26) & 0x3ff;
        v1 = (struct s_1401c3760_35 *)sub_1406e0920(a2);
        if (v61 > v62) {
            return (uint64_t)v1;
        }
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
        for (;;) {
            if (!((*(uint64_u *)((void *)v1 + (v61 >> 6 << 3)) >> (v61 & 0x3f)) & 1)) goto continue_b291;
            v64 = (uint64_t)&a1->f0x8_32 + (v61 << 3);
            v65 = *(ptr_u *)v64;
            if (v65 == NULL) goto continue_b291;
            v66 = *(uint64_u *)&g_14abce178;
            if (((v66 + 0x1fffff >= (uint64_t)v65) & (v66 <= (uint64_t)v65)) != 1) {
                if (v66 > (uint64_t)v65 || v66 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v65) {
                    if (a4->f0x18d0_64 > (uint64_t)v65 || a4->f0x18d8_64 <= (uint64_t)v65) goto continue_b291;
                    v67 = *(int32_u *)v63;
                    v68 = (uint64_t)a4 + (v67 << 3) + 6112;
                    v69 = *(ptr_u *)v68;
                    if (v69 != NULL) {
                        v70 = v69->f0x0_64;
                        if (v70 <= (uint64_t)v65 && v69->f0x8_64 > (uint64_t)v65) goto L_b318;
                    }
                    local_70 = v67;
                    v71 = (void *)a4->f0x1838_64;
                    v72 = a4->f0x1834_32;
                    if (v72 == 0) {
                        v73 = (uint64_t)v71;
                    } else {
                        v74 = v72;
                        v73 = (uint64_t)v71;
                        do {
                            v75 = v74 >> 1;
                            v76 = (void *)(v73 + (v75 << 4));
                            v77 = *(uint64_u *)v76;
                            v74 = v77 > (uint64_t)v65 ? v75 : ~v75 + v74;
                            v73 = v77 <= (uint64_t)v65 ? (uint64_t)v76 + 16 : v73;
                        } while ((int64_t)v74 > 0);
                    }
                    for (;;) {
                    continue_b302:
                        v78 = a4->f0x1820_32;
                        if (v78 != 0) {
                            v79 = *(uint32_u *)((v73 == ((uint64_t)v72 << 4) + (uint64_t)v71 ? ((uint64_t)(v72 - 1) << 4) + (uint64_t)v71 : v73 - 16) + 8);
                            v80 = v78 - 1;
                            v81 = ((v79 >> 16) ^ v79) * 0x85ebca6b;
                            v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                            v83 = a4->f0x1828_64;
                            v84 = ((v82 >> 16) ^ v82) & v80;
                            v85 = (void *)(v83 + v84 * 104);
                            v86 = *(uint32_u *)v85;
                            if (v86 != v79) {
                                v87 = v86;
                                for (;;) {
                                    if (v87 == 0) {
                                        if (a4->f0x1824_32 == v78 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v78 << 1);
                                            goto continue_b302;
                                        }
                                        *(uint32_u *)v85 = v79;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v83 = a4->f0x1828_64;
                                        v88 = a4->f0x1820_32;
                                        v89 = (uint32_t)(((uint64_t)v85 - v83) >> 3) * 0xc4ec4ec5;
                                        if (v88 == v89) {
                                            v90 = v89;
                                        } else {
                                            v90 = v89;
                                            for (;;) {
                                                if (*(uint32_u *)(v83 + (uint64_t)(uint32_t)v90 * 104) != 0) break;
                                                v91 = (uint32_t)v90 + 1;
                                                if (v88 == v91) {
                                                    v90 = v88;
                                                    break;
                                                }
                                                v90 = v91;
                                            }
                                        }
                                        *(v256_u *)(v83 + (uint64_t)(uint32_t)v90 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b316;
                                    }
                                    v84 = ((uint32_t)(((uint64_t)v85 - v83 + 104) >> 3) * 0xc4ec4ec5) & v80;
                                    v85 = (void *)(v83 + v84 * 104);
                                    v92 = *(uint32_u *)v85;
                                    if (v92 == v79) break;
                                    v87 = v92;
                                }
                            }
                            if (v78 == (uint32_t)v84) {
                                v90 = v78;
                                break;
                            }
                            for (;;) {
                                v90 = (uint32_t)v84;
                                if (*(uint32_u *)(v83 + v90 * 104) != 0) break;
                                v93 = (uint32_t)v84 + 1;
                                if (v78 == v93) {
                                    v90 = v78;
                                    goto break_b316;
                                }
                                v84 = v93;
                            }
                            break;
                        }
                        sub_141d83dd0((void *)a4 + 6176, v78 << 1);
                    }
                break_b316:
                    v94 = (void *)(v83 + (uint64_t)(uint32_t)v90 * 104);
                    v69 = v94 + 8;
                    *(ptr_u *)v68 = v69;
                    v70 = v69->f0x0_64;
                    if (v70 > (uint64_t)v65 || *(uint64_u *)(v94 + 16) <= (uint64_t)v65) goto continue_b291;
                L_b318:
                    v95 = v69->f0x18_64;
                    v96 = ((uint64_t)v65 - v70) / v95;
                    v97 = (uint64_t)(v96 >> 5) << 2;
                    if (!((*(uint32_u *)(v69->f0x40_64 + v97) >> (v96 & 0x1f)) & 1)) goto continue_b291;
                    v98 = v69->f0x26_8;
                    v99 = v69->f0x24_16;
                    if ((uint64_t)v65 != (-v98 & (v98 + (v70 + v99 + v96 * v95) - 1)) - v99) goto continue_b291;
                    v100 = (uint32_t)1 << ((uint8_t)v96 & 0x1f);
                    v101 = v69->f0x50_64 + v97;
                    if ((*(uint32_u *)v101 & v100) != 0) goto continue_b291;
                    *(uint32_u *)v101 = *(uint32_u *)v101 | v100;
                    v102 = v69->f0x28_64;
                    if (((uint32_t)v102 & 7) == 1) goto continue_b291;
                } else {
                    v103 = (struct s_1401c3760_35 *)v65->f0x0_64;
                    if (((uint8_t)(uint64_t)v103 & 1) != 0) {
                        *(uint64_u *)v64 = (uint64_t)v103 & 0xfffffffffffffff8;
                        goto continue_b291;
                    }
                    v104 = (uint64_t)v65 - *(uint64_u *)&g_1498c41b0;
                    if (v104 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v104 >> 21 << 2)) >> (((uint32_t)v104 >> 16) & 0x1f)) & 1)) {
                        v105 = ((uint64_t)v65 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v65 >> 9) & 0x1f) << 3) + 48;
                        v106 = *(uint64_u *)v105;
                        if ((v106 >> ((uint64_t)((uint32_t)(uint64_t)v65 >> 3) & 0x3f)) & 1) goto continue_b291;
                        *(uint64_u *)v105 = v106 | ((uint64_t)1 << ((uint8_t)((uint64_t)v65 >> 3) & 0x3f));
                        v102 = v103->f0x8_64;
                        v107 = (uint32_t)v102 & 7;
                        if (v107 != 5) {
                            v108 = v107;
                        } else if (((uint32_t)v102 & 0xff8) != 0) {
                            v108 = 0;
                        } else if ((v65->f0x14_8 & 1) != 0) {
                            v108 = 0;
                        } else {
                            v108 = (uint32_t)v65->f0x18_64 & 7;
                        }
                        if (v108 == 1) goto continue_b291;
                        v109 = (void *)a3->f0x8_64;
                        v110 = v109 == NULL;
                        if (!v110) {
                            v111 = (void *)a3->f0x0_64;
                            if ((uint64_t)v111 != (uint64_t)v109 + 2048) {
                                v112 = v111 + 16;
                                goto L_b285;
                            }
                        }
                        if (v110) {
                            sub_145086330(a3);
                            v111 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v109 = 127;
                            sub_145086330(a3);
                            v111 = (void *)a3->f0x0_64;
                        }
                        v112 = v111 + 16;
                        goto L_b285;
                    }
                    v113 = (uint64_t)v65 - *(uint64_u *)((void *)v65 - 8) + 8;
                    v114 = *(uint64_u *)v113;
                    if (((uint8_t)v114 & 1) != 0) goto continue_b291;
                    *(uint64_u *)v113 = v114 | 1;
                    v102 = v103->f0x8_64;
                    v115 = (uint32_t)v102 & 7;
                    if (v115 != 5) {
                        v116 = v115;
                    } else {
                        if (((uint32_t)v102 & 0xff8) != 0 || (v65->f0x14_8 & 1) != 0) goto L_b333;
                        v116 = (uint32_t)v65->f0x18_64 & 7;
                    }
                    if (v115 == 6 || v116 == 1) goto continue_b291;
                }
            L_b333:
                v117 = (void *)a3->f0x8_64;
                v118 = v117 == NULL;
                if (!v118) {
                    v111 = (void *)a3->f0x0_64;
                    if ((uint64_t)v111 != (uint64_t)v117 + 2048) {
                        v112 = v111 + 16;
                        goto L_b285;
                    }
                }
                if (v118) {
                    sub_145086330(a3);
                    v111 = (void *)a3->f0x0_64;
                } else {
                    *(uint64_u *)v117 = 127;
                    sub_145086330(a3);
                    v111 = (void *)a3->f0x0_64;
                }
                v112 = v111 + 16;
            L_b285:
                a3->f0x0_64 = (uint64_t)v112;
                *(ptr_u *)v111 = v65;
                *(uint64_u *)(v111 + 8) = v102;
            } else {
                if (a4->f0x50_64 <= (uint64_t)v65 || a4->f0x48_64 > (uint64_t)v65) goto continue_b291;
                v119 = v65->f0x0_64;
                if (((uint8_t)v119 & 2) == 0) {
                    if (((uint8_t)v119 & 1) != 0) {
                        v120 = v119 & 0xfffffffffffffff8;
                        *(uint64_u *)v64 = v120;
                        v66 = *(uint64_u *)&g_14abce178;
                        if (((v66 + 0x1fffff >= v120) & (v66 <= v120)) != 1) goto continue_b291;
                    } else {
                        v121 = sub_145086050(a4, v65, a3);
                        if (v121 != (uint64_t)v65) {
                            *(uint64_u *)v64 = v121;
                            v122 = (v121 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v121 >> 9) & 0x1f) << 3) + 48;
                            *(uint64_u *)v122 = *(uint64_u *)v122 | ((uint64_t)1 << ((uint8_t)(v121 >> 3) & 0x3f));
                            goto continue_b291;
                        }
                        v66 = *(uint64_u *)&g_14abce178;
                    }
                }
                if (((v66 <= v64) & (v66 + 0x1fffff >= v64)) == 0 && v66 <= v64 && v66 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v64) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v64 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b291:
            v123 = v61 + 1;
            if (v61 != v62) {
                v61 = v123;
            } else {
                break;
            }
        }
        v1 = (struct s_1401c3760_35 *)v123;
        break;
    case 3:
        if (((uint32_t)a2 & 0xff8) != 0) {
            v60 = 3;
            goto L_b176;
        }
        if ((a1->f0x14_8 & 1) == 0) {
            v124 = a1->f0x18_64;
            v125 = (uint32_t)v124 & 7;
            if (v125 == 4) {
                v126 = ((uint32_t)v124 >> 3) & 0x1fff;
                v127 = sub_1406e0920(v124);
                v1 = (struct s_1401c3760_35 *)(a1->f0x8_32 * v126);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v128 = ((uint32_t)v124 >> 16) & 0x3ff;
                v129 = (v124 >> 26) & 0x3ff;
                if (v128 > (uint32_t)v129) {
                    return (uint64_t)v1;
                }
                v130 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
                v131 = (void *)a1 + 40;
                do {
                    v132 = v128;
                    for (;;) {
                        if (!((*(uint64_u *)(v127 + (v132 >> 6 << 3)) >> (v132 & 0x3f)) & 1)) goto continue_b553;
                        v133 = (uint64_t)v131 + (v132 << 3);
                        v134 = *(ptr_u *)v133;
                        if (v134 == NULL) goto continue_b553;
                        v135 = *(uint64_u *)&g_14abce178;
                        if (((v135 + 0x1fffff >= (uint64_t)v134) & (v135 <= (uint64_t)v134)) != 1) {
                            if (v135 > (uint64_t)v134 || v135 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v134) {
                                if (a4->f0x18d0_64 > (uint64_t)v134 || a4->f0x18d8_64 <= (uint64_t)v134) goto continue_b553;
                                v136 = (uint64_t)a4 + ((int64_t)*(int32_u *)v130 << 3) + 6112;
                                v137 = *(ptr_u *)v136;
                                if (v137 != NULL) {
                                    v138 = v137->f0x0_64;
                                    if (v138 <= (uint64_t)v134 && v137->f0x8_64 > (uint64_t)v134) goto L_b580;
                                }
                                v139 = (void *)a4->f0x1838_64;
                                v140 = a4->f0x1834_32;
                                if (v140 == 0) {
                                    v141 = (uint64_t)v139;
                                } else {
                                    v142 = v140;
                                    v141 = (uint64_t)v139;
                                    do {
                                        v143 = v142 >> 1;
                                        v144 = (void *)(v141 + (v143 << 4));
                                        v145 = *(uint64_u *)v144;
                                        v142 = v145 > (uint64_t)v134 ? v143 : ~v143 + v142;
                                        v141 = v145 <= (uint64_t)v134 ? (uint64_t)v144 + 16 : v141;
                                    } while ((int64_t)v142 > 0);
                                }
                                for (;;) {
                                continue_b564:
                                    v146 = a4->f0x1820_32;
                                    if (v146 != 0) {
                                        v147 = *(uint32_u *)((v141 == ((uint64_t)v140 << 4) + (uint64_t)v139 ? ((uint64_t)(v140 - 1) << 4) + (uint64_t)v139 : v141 - 16) + 8);
                                        v148 = v146 - 1;
                                        v149 = ((v147 >> 16) ^ v147) * 0x85ebca6b;
                                        v150 = ((v149 >> 13) ^ v149) * 0xc2b2ae35;
                                        v151 = a4->f0x1828_64;
                                        v152 = ((v150 >> 16) ^ v150) & v148;
                                        v153 = (void *)(v151 + v152 * 104);
                                        v154 = *(uint32_u *)v153;
                                        if (v154 != v147) {
                                            v155 = v154;
                                            for (;;) {
                                                if (v155 == 0) {
                                                    if (a4->f0x1824_32 == v146 * 75 / 100) {
                                                        sub_141d83dd0((void *)a4 + 6176, v146 << 1);
                                                        goto continue_b564;
                                                    }
                                                    *(uint32_u *)v153 = v147;
                                                    a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                    v151 = a4->f0x1828_64;
                                                    v156 = a4->f0x1820_32;
                                                    v157 = (uint32_t)(((uint64_t)v153 - v151) >> 3) * 0xc4ec4ec5;
                                                    if (v156 == v157) {
                                                        v158 = v157;
                                                    } else {
                                                        v158 = v157;
                                                        for (;;) {
                                                            if (*(uint32_u *)(v151 + (uint64_t)(uint32_t)v158 * 104) != 0) break;
                                                            v159 = (uint32_t)v158 + 1;
                                                            if (v156 == v159) {
                                                                v158 = v156;
                                                                break;
                                                            }
                                                            v158 = v159;
                                                        }
                                                    }
                                                    *(v256_u *)(v151 + (uint64_t)(uint32_t)v158 * 104 + 72) = v256(0, 0, 0, 0);
                                                    goto break_b578;
                                                }
                                                v152 = ((uint32_t)(((uint64_t)v153 - v151 + 104) >> 3) * 0xc4ec4ec5) & v148;
                                                v153 = (void *)(v151 + v152 * 104);
                                                v160 = *(uint32_u *)v153;
                                                if (v160 == v147) break;
                                                v155 = v160;
                                            }
                                        }
                                        if (v146 == (uint32_t)v152) {
                                            v158 = v146;
                                            break;
                                        }
                                        for (;;) {
                                            v158 = (uint32_t)v152;
                                            if (*(uint32_u *)(v151 + v158 * 104) != 0) break;
                                            v161 = (uint32_t)v152 + 1;
                                            if (v146 == v161) {
                                                v158 = v146;
                                                goto break_b578;
                                            }
                                            v152 = v161;
                                        }
                                        break;
                                    }
                                    sub_141d83dd0((void *)a4 + 6176, v146 << 1);
                                }
                            break_b578:
                                v162 = (void *)(v151 + (uint64_t)(uint32_t)v158 * 104);
                                v137 = v162 + 8;
                                *(ptr_u *)v136 = v137;
                                v138 = v137->f0x0_64;
                                if (v138 > (uint64_t)v134 || *(uint64_u *)(v162 + 16) <= (uint64_t)v134) goto continue_b553;
                            L_b580:
                                v163 = v137->f0x18_64;
                                v164 = ((uint64_t)v134 - v138) / v163;
                                v165 = (uint64_t)(v164 >> 5) << 2;
                                if (!((*(uint32_u *)(v137->f0x40_64 + v165) >> (v164 & 0x1f)) & 1)) goto continue_b553;
                                v166 = v137->f0x26_8;
                                v167 = v137->f0x24_16;
                                if ((uint64_t)v134 != (-v166 & (v166 + (v138 + v167 + v164 * v163) - 1)) - v167) goto continue_b553;
                                v168 = (uint32_t)1 << ((uint8_t)v164 & 0x1f);
                                v169 = v137->f0x50_64 + v165;
                                if ((*(uint32_u *)v169 & v168) != 0) goto continue_b553;
                                *(uint32_u *)v169 = *(uint32_u *)v169 | v168;
                                v170 = v137->f0x28_64;
                                if (((uint32_t)v170 & 7) == 1) goto continue_b553;
                            } else {
                                v171 = (struct s_1401c3760_35 *)v134->f0x0_64;
                                if (((uint8_t)(uint64_t)v171 & 1) != 0) {
                                    *(uint64_u *)v133 = (uint64_t)v171 & 0xfffffffffffffff8;
                                    goto continue_b553;
                                }
                                v172 = (uint64_t)v134 - *(uint64_u *)&g_1498c41b0;
                                if (v172 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v172 >> 21 << 2)) >> (((uint32_t)v172 >> 16) & 0x1f)) & 1)) {
                                    v173 = ((uint64_t)v134 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v134 >> 9) & 0x1f) << 3) + 48;
                                    v174 = *(uint64_u *)v173;
                                    if ((v174 >> ((uint64_t)((uint32_t)(uint64_t)v134 >> 3) & 0x3f)) & 1) goto continue_b553;
                                    *(uint64_u *)v173 = v174 | ((uint64_t)1 << ((uint8_t)((uint64_t)v134 >> 3) & 0x3f));
                                    v170 = v171->f0x8_64;
                                    v175 = (uint32_t)v170 & 7;
                                    if (v175 != 5) {
                                        v176 = v175;
                                    } else if (((uint32_t)v170 & 0xff8) != 0) {
                                        v176 = 0;
                                    } else if ((v134->f0x14_8 & 1) != 0) {
                                        v176 = 0;
                                    } else {
                                        v176 = (uint32_t)v134->f0x18_64 & 7;
                                    }
                                    if (v176 == 1) goto continue_b553;
                                    v177 = (void *)a3->f0x8_64;
                                    v178 = v177 == NULL;
                                    if (!v178) {
                                        v179 = (void *)a3->f0x0_64;
                                        if ((uint64_t)v179 != (uint64_t)v177 + 2048) {
                                            v180 = v179 + 16;
                                            goto L_b547;
                                        }
                                    }
                                    if (v178) {
                                        sub_145086330(a3);
                                        v179 = (void *)a3->f0x0_64;
                                    } else {
                                        *(uint64_u *)v177 = 127;
                                        sub_145086330(a3);
                                        v179 = (void *)a3->f0x0_64;
                                    }
                                    v180 = v179 + 16;
                                    goto L_b547;
                                }
                                v181 = (uint64_t)v134 - *(uint64_u *)((void *)v134 - 8) + 8;
                                v182 = *(uint64_u *)v181;
                                if (((uint8_t)v182 & 1) != 0) goto continue_b553;
                                *(uint64_u *)v181 = v182 | 1;
                                v170 = v171->f0x8_64;
                                v183 = (uint32_t)v170 & 7;
                                if (v183 != 5) {
                                    v184 = v183;
                                } else {
                                    if (((uint32_t)v170 & 0xff8) != 0 || (v134->f0x14_8 & 1) != 0) goto L_b595;
                                    v184 = (uint32_t)v134->f0x18_64 & 7;
                                }
                                if (v183 == 6 || v184 == 1) goto continue_b553;
                            }
                        L_b595:
                            v185 = (void *)a3->f0x8_64;
                            v186 = v185 == NULL;
                            if (!v186) {
                                v179 = (void *)a3->f0x0_64;
                                if ((uint64_t)v179 != (uint64_t)v185 + 2048) {
                                    v180 = v179 + 16;
                                    goto L_b547;
                                }
                            }
                            if (v186) {
                                sub_145086330(a3);
                                v179 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v185 = 127;
                                sub_145086330(a3);
                                v179 = (void *)a3->f0x0_64;
                            }
                            v180 = v179 + 16;
                        L_b547:
                            a3->f0x0_64 = (uint64_t)v180;
                            *(ptr_u *)v179 = v134;
                            *(uint64_u *)(v179 + 8) = v170;
                        } else {
                            if (a4->f0x50_64 <= (uint64_t)v134 || a4->f0x48_64 > (uint64_t)v134) goto continue_b553;
                            v187 = v134->f0x0_64;
                            if (((uint8_t)v187 & 2) == 0) {
                                if (((uint8_t)v187 & 1) != 0) {
                                    v188 = v187 & 0xfffffffffffffff8;
                                    *(uint64_u *)v133 = v188;
                                    v135 = *(uint64_u *)&g_14abce178;
                                    if (((v135 + 0x1fffff >= v188) & (v135 <= v188)) != 1) goto continue_b553;
                                } else {
                                    v189 = sub_145086050(a4, v134, a3);
                                    if (v189 != (uint64_t)v134) {
                                        *(uint64_u *)v133 = v189;
                                        v190 = (v189 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v189 >> 9) & 0x1f) << 3) + 48;
                                        *(uint64_u *)v190 = *(uint64_u *)v190 | ((uint64_t)1 << ((uint8_t)(v189 >> 3) & 0x3f));
                                        goto continue_b553;
                                    }
                                    v135 = *(uint64_u *)&g_14abce178;
                                }
                            }
                            if (((v135 <= v133) & (v135 + 0x1fffff >= v133)) == 0 && v135 <= v133 && v135 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v133) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v133 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b553:
                        if (v132 != v129) {
                            v132 = v132 + 1;
                        } else {
                            break;
                        }
                    }
                    v131 = v131 + (v126 << 3);
                } while ((uint64_t)v131 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = (struct s_1401c3760_35 *)v126;
            } else if (v125 == 3) {
                v191 = ((uint32_t)v124 >> 3) & 0x1ff;
                v1 = (struct s_1401c3760_35 *)(a1->f0x8_32 * (uint64_t)v191);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v192 = (v124 >> 12) & 0x7ffffffffffff;
                if (((v191 == 0) | (v192 == 0)) != 0) {
                    return (uint64_t)v1;
                }
                v193 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v194 = (void *)a1 + 40;
                v195 = (struct s_1401c3760_35 *)v193;
                do {
                    v196 = v192;
                    v197 = 0;
                    do {
                        if (((uint8_t)v196 & 1) != 0) {
                            v198 = (uint64_t)v194 + (v197 << 3);
                            v199 = *(ptr_u *)v198;
                            if (v199 != NULL) {
                                v195 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v195 <= (uint64_t)v199) & ((uint64_t)v195 + 0x1fffff >= (uint64_t)v199)) == 0) {
                                    if ((uint64_t)v195 <= (uint64_t)v199) {
                                        v195 = (void *)v195 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                        if ((uint64_t)v195 > (uint64_t)v199) {
                                            v195 = (struct s_1401c3760_35 *)v199->f0x0_64;
                                            if (((uint8_t)(uint64_t)v195 & 1) != 0) {
                                                v195 = (struct s_1401c3760_35 *)((uint64_t)v195 & 0xfffffffffffffff8);
                                                *(ptr_u *)v198 = v195;
                                                goto L_b466;
                                            }
                                            v200 = (uint64_t)v199 - *(uint64_u *)&g_1498c41b0;
                                            if (v200 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v200 >> 21 << 2)) >> (((uint32_t)v200 >> 16) & 0x1f)) & 1) {
                                                v201 = (uint64_t)v199 - *(uint64_u *)((void *)v199 - 8) + 8;
                                                v202 = *(uint64_u *)v201;
                                                if (((uint8_t)v202 & 1) != 0) goto L_b466;
                                                *(uint64_u *)v201 = v202 | 1;
                                                v203 = v195->f0x8_64;
                                                v204 = (uint32_t)v203 & 7;
                                                if (v204 != 5) {
                                                    v205 = v204;
                                                } else {
                                                    if (((uint32_t)v203 & 0xff8) != 0 || (v199->f0x14_8 & 1) != 0) goto L_b494;
                                                    v205 = (uint32_t)v199->f0x18_64 & 7;
                                                }
                                                if (v204 != 6 && v205 != 1) goto L_b494;
                                                v195 = (struct s_1401c3760_35 *)(uint64_t)v204;
                                                goto L_b466;
                                            }
                                            v206 = ((uint64_t)v199 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v199 >> 9) & 0x1f) << 3) + 48;
                                            v207 = *(uint64_u *)v206;
                                            if ((v207 >> ((uint64_t)((uint32_t)(uint64_t)v199 >> 3) & 0x3f)) & 1) goto L_b466;
                                            *(uint64_u *)v206 = v207 | ((uint64_t)1 << ((uint8_t)((uint64_t)v199 >> 3) & 0x3f));
                                            v203 = v195->f0x8_64;
                                            v208 = (uint32_t)v203 & 7;
                                            if (v208 != 5) {
                                                v195 = (struct s_1401c3760_35 *)(uint64_t)v208;
                                            } else if (((uint32_t)v203 & 0xff8) != 0) {
                                                v195 = NULL;
                                            } else if ((v199->f0x14_8 & 1) != 0) {
                                                v195 = NULL;
                                            } else {
                                                v195 = (struct s_1401c3760_35 *)(uint64_t)((uint32_t)v199->f0x18_64 & 7);
                                            }
                                            if ((uint32_t)(uint64_t)v195 == 1) goto L_b466;
                                            v209 = (void *)a3->f0x8_64;
                                            v210 = v209 == NULL;
                                            if (!v210) {
                                                v211 = (void *)a3->f0x0_64;
                                                if ((uint64_t)v211 != (uint64_t)v209 + 2048) {
                                                    v195 = v211 + 16;
                                                    goto L_b460;
                                                }
                                            }
                                            if (v210) {
                                                sub_145086330(a3);
                                                v211 = (void *)a3->f0x0_64;
                                            } else {
                                                *(uint64_u *)v209 = 127;
                                                sub_145086330(a3);
                                                v211 = (void *)a3->f0x0_64;
                                            }
                                            v195 = v211 + 16;
                                            goto L_b460;
                                        }
                                    }
                                    if (a4->f0x18d0_64 > (uint64_t)v199 || a4->f0x18d8_64 <= (uint64_t)v199) goto L_b466;
                                    v195 = (struct s_1401c3760_35 *)(uint64_t)*(int32_u *)v193;
                                    v212 = (uint64_t)a4 + ((uint64_t)v195 << 3) + 6112;
                                    v213 = *(ptr_u *)v212;
                                    if (v213 != NULL) {
                                        v214 = v213->f0x0_64;
                                        if (v214 <= (uint64_t)v199 && v213->f0x8_64 > (uint64_t)v199) goto L_b513;
                                    }
                                    v215 = (void *)a4->f0x1838_64;
                                    v216 = a4->f0x1834_32;
                                    if (v216 == 0) {
                                        v217 = (uint64_t)v215;
                                    } else {
                                        v218 = v216;
                                        v217 = (uint64_t)v215;
                                        do {
                                            v219 = v218 >> 1;
                                            v220 = (void *)(v217 + (v219 << 4));
                                            v221 = *(uint64_u *)v220;
                                            v218 = v221 > (uint64_t)v199 ? v219 : ~v219 + v218;
                                            v217 = v221 <= (uint64_t)v199 ? (uint64_t)v220 + 16 : v217;
                                        } while ((int64_t)v218 > 0);
                                    }
                                    for (;;) {
                                    continue_b476:
                                        v222 = a4->f0x1820_32;
                                        if (v222 == 0) {
                                            sub_141d83dd0((void *)a4 + 6176, v222 << 1);
                                        } else {
                                            v223 = *(uint32_u *)((v217 == ((uint64_t)v216 << 4) + (uint64_t)v215 ? ((uint64_t)(v216 - 1) << 4) + (uint64_t)v215 : v217 - 16) + 8);
                                            v224 = v222 - 1;
                                            v225 = ((v223 >> 16) ^ v223) * 0x85ebca6b;
                                            v226 = ((v225 >> 13) ^ v225) * 0xc2b2ae35;
                                            v227 = a4->f0x1828_64;
                                            v228 = ((v226 >> 16) ^ v226) & v224;
                                            v229 = (void *)(v227 + v228 * 104);
                                            v230 = *(uint32_u *)v229;
                                            if (v230 != v223) {
                                                v231 = v230;
                                                for (;;) {
                                                    if (v231 == 0) {
                                                        if (a4->f0x1824_32 == v222 * 75 / 100) {
                                                            sub_141d83dd0((void *)a4 + 6176, v222 << 1);
                                                            goto continue_b476;
                                                        }
                                                        *(uint32_u *)v229 = v223;
                                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                                        v227 = a4->f0x1828_64;
                                                        v232 = a4->f0x1820_32;
                                                        v233 = (uint32_t)(((uint64_t)v229 - v227) >> 3) * 0xc4ec4ec5;
                                                        if (v232 == v233) {
                                                            v234 = v233;
                                                        } else {
                                                            v234 = v233;
                                                            for (;;) {
                                                                if (*(uint32_u *)(v227 + (uint64_t)(uint32_t)v234 * 104) != 0) break;
                                                                v235 = (uint32_t)v234 + 1;
                                                                if (v232 == v235) {
                                                                    v234 = v232;
                                                                    break;
                                                                }
                                                                v234 = v235;
                                                            }
                                                        }
                                                        *(v256_u *)(v227 + (uint64_t)(uint32_t)v234 * 104 + 72) = v256(0, 0, 0, 0);
                                                        goto break_b511;
                                                    }
                                                    v228 = ((uint32_t)(((uint64_t)v229 - v227 + 104) >> 3) * 0xc4ec4ec5) & v224;
                                                    v229 = (void *)(v227 + v228 * 104);
                                                    v236 = *(uint32_u *)v229;
                                                    if (v236 == v223) break;
                                                    v231 = v236;
                                                }
                                            }
                                            for (;;) {
                                                if (v222 == (uint32_t)v228) {
                                                    v234 = v222;
                                                    goto break_b511;
                                                }
                                                v234 = (uint32_t)v228;
                                                if (*(uint32_u *)(v227 + v234 * 104) != 0) goto break_b511;
                                                v228 = (uint32_t)v228 + 1;
                                            }
                                        }
                                    }
                                break_b511:
                                    v237 = (void *)(v227 + (uint64_t)(uint32_t)v234 * 104);
                                    v213 = v237 + 8;
                                    *(ptr_u *)v212 = v213;
                                    v214 = v213->f0x0_64;
                                    if (v214 > (uint64_t)v199 || *(uint64_u *)(v237 + 16) <= (uint64_t)v199) goto L_b466;
                                L_b513:
                                    v238 = v213->f0x18_64;
                                    v195 = (struct s_1401c3760_35 *)(((uint64_t)v199 - v214) / v238);
                                    v239 = (uint64_t)((uint32_t)(uint64_t)v195 >> 5) << 2;
                                    if (!((*(uint32_u *)(v213->f0x40_64 + v239) >> ((uint32_t)(uint64_t)v195 & 0x1f)) & 1)) goto L_b466;
                                    v240 = v213->f0x26_8;
                                    v241 = v213->f0x24_16;
                                    if ((uint64_t)v199 != (-v240 & (v240 + (v214 + v241 + (uint32_t)(uint64_t)v195 * v238) - 1)) - v241) goto L_b466;
                                    v242 = (uint32_t)1 << ((uint8_t)(uint64_t)v195 & 0x1f);
                                    v243 = v213->f0x50_64 + v239;
                                    if ((*(uint32_u *)v243 & v242) != 0) {
                                        v195 = (struct s_1401c3760_35 *)(uint64_t)v242;
                                        goto L_b466;
                                    }
                                    *(uint32_u *)v243 = *(uint32_u *)v243 | v242;
                                    v203 = v213->f0x28_64;
                                    v244 = (uint32_t)v203 & 7;
                                    if (v244 == 1) {
                                        v195 = (struct s_1401c3760_35 *)(uint64_t)v244;
                                        goto L_b466;
                                    }
                                L_b494:
                                    v245 = (void *)a3->f0x8_64;
                                    v246 = v245 == NULL;
                                    if (!v246) {
                                        v211 = (void *)a3->f0x0_64;
                                        if ((uint64_t)v211 != (uint64_t)v245 + 2048) {
                                            v195 = v211 + 16;
                                            goto L_b460;
                                        }
                                    }
                                    if (v246) {
                                        sub_145086330(a3);
                                        v211 = (void *)a3->f0x0_64;
                                    } else {
                                        *(uint64_u *)v245 = 127;
                                        sub_145086330(a3);
                                        v211 = (void *)a3->f0x0_64;
                                    }
                                    v195 = v211 + 16;
                                L_b460:
                                    a3->f0x0_64 = (uint64_t)v195;
                                    *(ptr_u *)v211 = v199;
                                    *(uint64_u *)(v211 + 8) = v203;
                                } else if (a4->f0x50_64 > (uint64_t)v199 && a4->f0x48_64 <= (uint64_t)v199) {
                                    v247 = v199->f0x0_64;
                                    if (((uint8_t)v247 & 2) == 0) {
                                        if (((uint8_t)v247 & 1) != 0) {
                                            v248 = v247 & 0xfffffffffffffff8;
                                            *(uint64_u *)v198 = v248;
                                            v195 = *(ptr_u *)&g_14abce178;
                                            if ((((uint64_t)v195 <= v248) & ((uint64_t)v195 + 0x1fffff >= v248)) == 0) goto L_b466;
                                        } else {
                                            v249 = sub_145086050(a4, v199, a3);
                                            if (v249 != (uint64_t)v199) {
                                                *(uint64_u *)v198 = v249;
                                                v195 = (struct s_1401c3760_35 *)((uint64_t)1 << ((uint8_t)(v249 >> 3) & 0x3f));
                                                v250 = (v249 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)v249 >> 9) & 0x1f) << 3) + 48;
                                                *(uint64_u *)v250 = *(uint64_u *)v250 | (uint64_t)v195;
                                                goto L_b466;
                                            }
                                            v195 = *(ptr_u *)&g_14abce178;
                                        }
                                    }
                                    if ((((uint64_t)v195 <= v198) & ((uint64_t)v195 + 0x1fffff >= v198)) == 0 && (uint64_t)v195 <= v198) {
                                        v195 = (void *)v195 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                                        if ((uint64_t)v195 > v198) {
                                            v195 = *(ptr_u *)&g_14abce1f8;
                                            *(uint8_t *)((void *)v195 + (((v198 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b466:
                        if (v196 < 2) break;
                        v197 = v197 + 1;
                        v196 = v196 >> 1;
                    } while (v197 < v191);
                    v194 = v194 + ((uint64_t)v191 << 3);
                } while ((uint64_t)v194 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = v195;
            } else {
                if (v125 != 2) {
                    return v125;
                }
                v1 = (struct s_1401c3760_35 *)(((v124 >> 3) & 0xfffffffffffffff) * a1->f0x8_32);
                if (v1 == NULL) {
                    return (uint64_t)v1;
                }
                v251 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v252 = (uint64_t)a1 + 40;
                v253 = (struct s_1401c3760_35 *)v251;
                do {
                    v254 = *(ptr_u *)v252;
                    if (v254 == NULL) goto continue_b380;
                    v253 = *(ptr_u *)&g_14abce178;
                    if ((((uint64_t)v253 + 0x1fffff >= (uint64_t)v254) & ((uint64_t)v253 <= (uint64_t)v254)) != 1) {
                        if ((uint64_t)v253 <= (uint64_t)v254) {
                            v253 = (void *)v253 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                            if ((uint64_t)v253 > (uint64_t)v254) {
                                v253 = (struct s_1401c3760_35 *)v254->f0x0_64;
                                if (((uint8_t)(uint64_t)v253 & 1) != 0) {
                                    v253 = (struct s_1401c3760_35 *)((uint64_t)v253 & 0xfffffffffffffff8);
                                    *(ptr_u *)v252 = v253;
                                    goto continue_b380;
                                }
                                v255 = (uint64_t)v254 - *(uint64_u *)&g_1498c41b0;
                                if (v255 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v255 >> 21 << 2)) >> (((uint32_t)v255 >> 16) & 0x1f)) & 1) {
                                    v256 = (uint64_t)v254 - *(uint64_u *)((void *)v254 - 8) + 8;
                                    v257 = *(uint64_u *)v256;
                                    if (((uint8_t)v257 & 1) != 0) goto continue_b380;
                                    *(uint64_u *)v256 = v257 | 1;
                                    v258 = v253->f0x8_64;
                                    v259 = (uint32_t)v258 & 7;
                                    if (v259 != 5) {
                                        v260 = v259;
                                    } else {
                                        if (((uint32_t)v258 & 0xff8) != 0 || (v254->f0x14_8 & 1) != 0) goto L_b409;
                                        v260 = (uint32_t)v254->f0x18_64 & 7;
                                    }
                                    if (v259 != 6 && v260 != 1) goto L_b409;
                                    v253 = (struct s_1401c3760_35 *)(uint64_t)v259;
                                    goto continue_b380;
                                }
                                v261 = ((uint64_t)v254 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v254 >> 9) & 0x1f) << 3) + 48;
                                v262 = *(uint64_u *)v261;
                                if ((v262 >> ((uint64_t)((uint32_t)(uint64_t)v254 >> 3) & 0x3f)) & 1) goto continue_b380;
                                *(uint64_u *)v261 = v262 | ((uint64_t)1 << ((uint8_t)((uint64_t)v254 >> 3) & 0x3f));
                                v258 = v253->f0x8_64;
                                v263 = (uint32_t)v258 & 7;
                                if (v263 != 5) {
                                    v253 = (struct s_1401c3760_35 *)(uint64_t)v263;
                                } else if (((uint32_t)v258 & 0xff8) != 0) {
                                    v253 = NULL;
                                } else if ((v254->f0x14_8 & 1) != 0) {
                                    v253 = NULL;
                                } else {
                                    v253 = (struct s_1401c3760_35 *)(uint64_t)((uint32_t)v254->f0x18_64 & 7);
                                }
                                if ((uint32_t)(uint64_t)v253 == 1) goto continue_b380;
                                v264 = (void *)a3->f0x8_64;
                                v265 = v264 == NULL;
                                if (!v265) {
                                    v266 = (void *)a3->f0x0_64;
                                    if ((uint64_t)v266 != (uint64_t)v264 + 2048) {
                                        v253 = v266 + 16;
                                        goto L_b374;
                                    }
                                }
                                if (v265) {
                                    sub_145086330(a3);
                                    v266 = (void *)a3->f0x0_64;
                                } else {
                                    *(uint64_u *)v264 = 127;
                                    sub_145086330(a3);
                                    v266 = (void *)a3->f0x0_64;
                                }
                                v253 = v266 + 16;
                                goto L_b374;
                            }
                        }
                        if (a4->f0x18d0_64 > (uint64_t)v254 || a4->f0x18d8_64 <= (uint64_t)v254) goto continue_b380;
                        v253 = (struct s_1401c3760_35 *)(uint64_t)*(int32_u *)v251;
                        v267 = (uint64_t)a4 + ((uint64_t)v253 << 3) + 6112;
                        v268 = *(ptr_u *)v267;
                        local_70 = (uint64_t)v253;
                        if (v268 != NULL) {
                            v269 = v268->f0x0_64;
                            if (v269 <= (uint64_t)v254 && v268->f0x8_64 > (uint64_t)v254) goto L_b428;
                        }
                        v270 = (void *)a4->f0x1838_64;
                        v271 = a4->f0x1834_32;
                        if (v271 == 0) {
                            v272 = (uint64_t)v270;
                        } else {
                            v273 = v271;
                            v272 = (uint64_t)v270;
                            do {
                                v274 = v273 >> 1;
                                v275 = (void *)(v272 + (v274 << 4));
                                v276 = *(uint64_u *)v275;
                                v273 = v276 > (uint64_t)v254 ? v274 : ~v274 + v273;
                                v272 = v276 <= (uint64_t)v254 ? (uint64_t)v275 + 16 : v272;
                            } while ((int64_t)v273 > 0);
                        }
                        for (;;) {
                        continue_b391:
                            v277 = a4->f0x1820_32;
                            if (v277 == 0) {
                                sub_141d83dd0((void *)a4 + 6176, v277 << 1);
                            } else {
                                v278 = *(uint32_u *)((v272 == ((uint64_t)v271 << 4) + (uint64_t)v270 ? ((uint64_t)(v271 - 1) << 4) + (uint64_t)v270 : v272 - 16) + 8);
                                v279 = v277 - 1;
                                v280 = ((v278 >> 16) ^ v278) * 0x85ebca6b;
                                v281 = ((v280 >> 13) ^ v280) * 0xc2b2ae35;
                                v282 = a4->f0x1828_64;
                                v283 = ((v281 >> 16) ^ v281) & v279;
                                v284 = (void *)(v282 + v283 * 104);
                                v285 = *(uint32_u *)v284;
                                if (v285 != v278) {
                                    v286 = v285;
                                    for (;;) {
                                        if (v286 == 0) {
                                            if (a4->f0x1824_32 == v277 * 75 / 100) {
                                                sub_141d83dd0((void *)a4 + 6176, v277 << 1);
                                                goto continue_b391;
                                            }
                                            *(uint32_u *)v284 = v278;
                                            a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                            v282 = a4->f0x1828_64;
                                            v287 = a4->f0x1820_32;
                                            v288 = (uint32_t)(((uint64_t)v284 - v282) >> 3) * 0xc4ec4ec5;
                                            if (v287 == v288) {
                                                v289 = v288;
                                            } else {
                                                v289 = v288;
                                                for (;;) {
                                                    if (*(uint32_u *)(v282 + (uint64_t)(uint32_t)v289 * 104) != 0) break;
                                                    v290 = (uint32_t)v289 + 1;
                                                    if (v287 == v290) {
                                                        v289 = v287;
                                                        break;
                                                    }
                                                    v289 = v290;
                                                }
                                            }
                                            *(v256_u *)(v282 + (uint64_t)(uint32_t)v289 * 104 + 72) = v256(0, 0, 0, 0);
                                            goto break_b426;
                                        }
                                        v283 = ((uint32_t)(((uint64_t)v284 - v282 + 104) >> 3) * 0xc4ec4ec5) & v279;
                                        v284 = (void *)(v282 + v283 * 104);
                                        v291 = *(uint32_u *)v284;
                                        if (v291 == v278) break;
                                        v286 = v291;
                                    }
                                }
                                for (;;) {
                                    if (v277 == (uint32_t)v283) {
                                        v289 = v277;
                                        goto break_b426;
                                    }
                                    v289 = (uint32_t)v283;
                                    if (*(uint32_u *)(v282 + v289 * 104) != 0) goto break_b426;
                                    v283 = (uint32_t)v283 + 1;
                                }
                            }
                        }
                    break_b426:
                        v292 = (void *)(v282 + (uint64_t)(uint32_t)v289 * 104);
                        v268 = v292 + 8;
                        *(ptr_u *)v267 = v268;
                        v269 = v268->f0x0_64;
                        if (v269 > (uint64_t)v254 || *(uint64_u *)(v292 + 16) <= (uint64_t)v254) goto continue_b380;
                    L_b428:
                        v293 = v268->f0x18_64;
                        v253 = (struct s_1401c3760_35 *)(((uint64_t)v254 - v269) / v293);
                        v294 = (uint64_t)((uint32_t)(uint64_t)v253 >> 5) << 2;
                        if (!((*(uint32_u *)(v268->f0x40_64 + v294) >> ((uint32_t)(uint64_t)v253 & 0x1f)) & 1)) goto continue_b380;
                        v295 = v268->f0x26_8;
                        v296 = v268->f0x24_16;
                        if ((uint64_t)v254 != (-v295 & (v295 + (v269 + v296 + (uint32_t)(uint64_t)v253 * v293) - 1)) - v296) goto continue_b380;
                        v297 = (uint32_t)1 << ((uint8_t)(uint64_t)v253 & 0x1f);
                        v298 = v268->f0x50_64 + v294;
                        if ((*(uint32_u *)v298 & v297) != 0) {
                            v253 = (struct s_1401c3760_35 *)(uint64_t)v297;
                            goto continue_b380;
                        }
                        *(uint32_u *)v298 = *(uint32_u *)v298 | v297;
                        v258 = v268->f0x28_64;
                        v299 = (uint32_t)v258 & 7;
                        if (v299 == 1) {
                            v253 = (struct s_1401c3760_35 *)(uint64_t)v299;
                            goto continue_b380;
                        }
                    L_b409:
                        v300 = (void *)a3->f0x8_64;
                        v301 = v300 == NULL;
                        if (!v301) {
                            v266 = (void *)a3->f0x0_64;
                            if ((uint64_t)v266 != (uint64_t)v300 + 2048) {
                                v253 = v266 + 16;
                                goto L_b374;
                            }
                        }
                        if (v301) {
                            sub_145086330(a3);
                            v266 = (void *)a3->f0x0_64;
                        } else {
                            *(uint64_u *)v300 = 127;
                            sub_145086330(a3);
                            v266 = (void *)a3->f0x0_64;
                        }
                        v253 = v266 + 16;
                    L_b374:
                        a3->f0x0_64 = (uint64_t)v253;
                        *(ptr_u *)v266 = v254;
                        *(uint64_u *)(v266 + 8) = v258;
                    } else {
                        if (a4->f0x50_64 <= (uint64_t)v254 || a4->f0x48_64 > (uint64_t)v254) goto continue_b380;
                        v302 = v254->f0x0_64;
                        if (((uint8_t)v302 & 2) == 0) {
                            if (((uint8_t)v302 & 1) != 0) {
                                v303 = v302 & 0xfffffffffffffff8;
                                *(uint64_u *)v252 = v303;
                                v253 = *(ptr_u *)&g_14abce178;
                                if ((((uint64_t)v253 + 0x1fffff >= v303) & ((uint64_t)v253 <= v303)) != 1) goto continue_b380;
                            } else {
                                v304 = (struct s_1401c3760_34 *)sub_145086050(a4, v254, a3);
                                if (v304 != v254) {
                                    *(ptr_u *)v252 = v304;
                                    v253 = (struct s_1401c3760_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v304 >> 3) & 0x3f));
                                    v305 = ((uint64_t)v304 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v304 >> 9) & 0x1f) << 3) + 48;
                                    *(uint64_u *)v305 = *(uint64_u *)v305 | (uint64_t)v253;
                                    goto continue_b380;
                                }
                                v253 = *(ptr_u *)&g_14abce178;
                            }
                        }
                        if ((((uint64_t)v253 <= v252) & ((uint64_t)v253 + 0x1fffff >= v252)) != 0 || (uint64_t)v253 > v252) goto continue_b380;
                        v253 = (void *)v253 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v253 > v252) {
                            v253 = (struct s_1401c3760_35 *)(((v252 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                            *(uint8_t *)((void *)v253 + *(uint64_u *)&g_14abce1f8) = 1;
                        }
                    }
                continue_b380:
                    v252 = v252 + 8;
                } while (v252 != (uint64_t)a1 + ((uint64_t)v1 << 3) + 40);
                v1 = v253;
            }
        } else {
            if (a1->f0x8_32 == 0) {
                return 3;
            }
            v306 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
            v307 = (uint64_t)a1 + 40;
            v308 = 0;
            v1 = (struct s_1401c3760_35 *)v306;
            do {
                v309 = *(ptr_u *)v307;
                if (v309 == NULL) goto continue_b122;
                v1 = *(ptr_u *)&g_14abce178;
                if ((((uint64_t)v1 + 0x1fffff >= (uint64_t)v309) & ((uint64_t)v1 <= (uint64_t)v309)) != 1) {
                    if ((uint64_t)v1 <= (uint64_t)v309) {
                        v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                        if ((uint64_t)v1 > (uint64_t)v309) {
                            v1 = (struct s_1401c3760_35 *)v309->f0x0_64;
                            if (((uint8_t)(uint64_t)v1 & 1) != 0) {
                                v1 = (struct s_1401c3760_35 *)((uint64_t)v1 & 0xfffffffffffffff8);
                                *(ptr_u *)v307 = v1;
                                goto continue_b122;
                            }
                            v310 = (uint64_t)v309 - *(uint64_u *)&g_1498c41b0;
                            if (v310 <= 0xffffff && (*(uint32_u *)(g_1498c41b8 + (v310 >> 21 << 2)) >> (((uint32_t)v310 >> 16) & 0x1f)) & 1) {
                                v311 = (uint64_t)v309 - *(uint64_u *)((void *)v309 - 8) + 8;
                                v312 = *(uint64_u *)v311;
                                if (((uint8_t)v312 & 1) != 0) goto continue_b122;
                                *(uint64_u *)v311 = v312 | 1;
                                v313 = v1->f0x8_64;
                                v314 = (uint32_t)v313 & 7;
                                if (v314 != 5) {
                                    v315 = v314;
                                } else {
                                    if (((uint32_t)v313 & 0xff8) != 0 || (v309->f0x14_8 & 1) != 0) goto L_b151;
                                    v315 = (uint32_t)v309->f0x18_64 & 7;
                                }
                                if (v314 != 6 && v315 != 1) goto L_b151;
                                v1 = (struct s_1401c3760_35 *)(uint64_t)v314;
                                goto continue_b122;
                            }
                            v316 = ((uint64_t)v309 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v309 >> 9) & 0x1f) << 3) + 48;
                            v317 = *(uint64_u *)v316;
                            if ((v317 >> ((uint64_t)((uint32_t)(uint64_t)v309 >> 3) & 0x3f)) & 1) goto continue_b122;
                            *(uint64_u *)v316 = v317 | ((uint64_t)1 << ((uint8_t)((uint64_t)v309 >> 3) & 0x3f));
                            v313 = v1->f0x8_64;
                            v318 = (uint32_t)v313 & 7;
                            if (v318 != 5) {
                                v1 = (struct s_1401c3760_35 *)(uint64_t)v318;
                            } else if (((uint32_t)v313 & 0xff8) != 0) {
                                v1 = NULL;
                            } else if ((v309->f0x14_8 & 1) != 0) {
                                v1 = NULL;
                            } else {
                                v1 = (struct s_1401c3760_35 *)(uint64_t)((uint32_t)v309->f0x18_64 & 7);
                            }
                            if ((uint32_t)(uint64_t)v1 == 1) goto continue_b122;
                            v319 = (void *)a3->f0x8_64;
                            v320 = v319 == NULL;
                            if (!v320) {
                                v321 = (void *)a3->f0x0_64;
                                if ((uint64_t)v321 != (uint64_t)v319 + 2048) {
                                    v1 = v321 + 16;
                                    goto L_b116;
                                }
                            }
                            if (v320) {
                                sub_145086330(a3);
                                v321 = (void *)a3->f0x0_64;
                            } else {
                                *(uint64_u *)v319 = 127;
                                sub_145086330(a3);
                                v321 = (void *)a3->f0x0_64;
                            }
                            v1 = v321 + 16;
                            goto L_b116;
                        }
                    }
                    if (a4->f0x18d0_64 > (uint64_t)v309 || a4->f0x18d8_64 <= (uint64_t)v309) goto continue_b122;
                    v1 = (struct s_1401c3760_35 *)(uint64_t)*(int32_u *)v306;
                    v322 = (uint64_t)a4 + ((uint64_t)v1 << 3) + 6112;
                    v323 = *(ptr_u *)v322;
                    local_70 = (uint64_t)v1;
                    if (v323 != NULL) {
                        v324 = v323->f0x0_64;
                        if (v324 <= (uint64_t)v309 && v323->f0x8_64 > (uint64_t)v309) goto L_b170;
                    }
                    v325 = (void *)a4->f0x1838_64;
                    v326 = a4->f0x1834_32;
                    if (v326 == 0) {
                        v327 = (uint64_t)v325;
                    } else {
                        v328 = v326;
                        v327 = (uint64_t)v325;
                        do {
                            v329 = v328 >> 1;
                            v330 = (void *)(v327 + (v329 << 4));
                            v331 = *(uint64_u *)v330;
                            v328 = v331 > (uint64_t)v309 ? v329 : ~v329 + v328;
                            v327 = v331 <= (uint64_t)v309 ? (uint64_t)v330 + 16 : v327;
                        } while ((int64_t)v328 > 0);
                    }
                    for (;;) {
                    continue_b133:
                        v332 = a4->f0x1820_32;
                        if (v332 == 0) {
                            sub_141d83dd0((void *)a4 + 6176, v332 << 1);
                        } else {
                            v333 = *(uint32_u *)((v327 == ((uint64_t)v326 << 4) + (uint64_t)v325 ? ((uint64_t)(v326 - 1) << 4) + (uint64_t)v325 : v327 - 16) + 8);
                            v334 = v332 - 1;
                            v335 = ((v333 >> 16) ^ v333) * 0x85ebca6b;
                            v336 = ((v335 >> 13) ^ v335) * 0xc2b2ae35;
                            v337 = a4->f0x1828_64;
                            v338 = ((v336 >> 16) ^ v336) & v334;
                            v339 = (void *)(v337 + v338 * 104);
                            v340 = *(uint32_u *)v339;
                            if (v340 != v333) {
                                v341 = v340;
                                for (;;) {
                                    if (v341 == 0) {
                                        if (a4->f0x1824_32 == v332 * 75 / 100) {
                                            sub_141d83dd0((void *)a4 + 6176, v332 << 1);
                                            goto continue_b133;
                                        }
                                        *(uint32_u *)v339 = v333;
                                        a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                        v337 = a4->f0x1828_64;
                                        v342 = a4->f0x1820_32;
                                        v343 = (uint32_t)(((uint64_t)v339 - v337) >> 3) * 0xc4ec4ec5;
                                        if (v342 == v343) {
                                            v344 = v343;
                                        } else {
                                            v344 = v343;
                                            for (;;) {
                                                if (*(uint32_u *)(v337 + (uint64_t)(uint32_t)v344 * 104) != 0) break;
                                                v345 = (uint32_t)v344 + 1;
                                                if (v342 == v345) {
                                                    v344 = v342;
                                                    break;
                                                }
                                                v344 = v345;
                                            }
                                        }
                                        *(v256_u *)(v337 + (uint64_t)(uint32_t)v344 * 104 + 72) = v256(0, 0, 0, 0);
                                        goto break_b168;
                                    }
                                    v338 = ((uint32_t)(((uint64_t)v339 - v337 + 104) >> 3) * 0xc4ec4ec5) & v334;
                                    v339 = (void *)(v337 + v338 * 104);
                                    v346 = *(uint32_u *)v339;
                                    if (v346 == v333) break;
                                    v341 = v346;
                                }
                            }
                            for (;;) {
                                if (v332 == (uint32_t)v338) {
                                    v344 = v332;
                                    goto break_b168;
                                }
                                v344 = (uint32_t)v338;
                                if (*(uint32_u *)(v337 + v344 * 104) != 0) goto break_b168;
                                v338 = (uint32_t)v338 + 1;
                            }
                        }
                    }
                break_b168:
                    v347 = (void *)(v337 + (uint64_t)(uint32_t)v344 * 104);
                    v323 = v347 + 8;
                    *(ptr_u *)v322 = v323;
                    v324 = v323->f0x0_64;
                    if (v324 > (uint64_t)v309 || *(uint64_u *)(v347 + 16) <= (uint64_t)v309) goto continue_b122;
                L_b170:
                    v348 = v323->f0x18_64;
                    v1 = (struct s_1401c3760_35 *)(((uint64_t)v309 - v324) / v348);
                    v349 = (uint64_t)((uint32_t)(uint64_t)v1 >> 5) << 2;
                    if (!((*(uint32_u *)(v323->f0x40_64 + v349) >> ((uint32_t)(uint64_t)v1 & 0x1f)) & 1)) goto continue_b122;
                    v350 = v323->f0x26_8;
                    v351 = v323->f0x24_16;
                    if ((uint64_t)v309 != (-v350 & (v350 + (v324 + v351 + (uint32_t)(uint64_t)v1 * v348) - 1)) - v351) goto continue_b122;
                    v352 = (uint32_t)1 << ((uint8_t)(uint64_t)v1 & 0x1f);
                    v353 = v323->f0x50_64 + v349;
                    if ((*(uint32_u *)v353 & v352) != 0) {
                        v1 = (struct s_1401c3760_35 *)(uint64_t)v352;
                        goto continue_b122;
                    }
                    *(uint32_u *)v353 = *(uint32_u *)v353 | v352;
                    v313 = v323->f0x28_64;
                    v354 = (uint32_t)v313 & 7;
                    if (v354 == 1) {
                        v1 = (struct s_1401c3760_35 *)(uint64_t)v354;
                        goto continue_b122;
                    }
                L_b151:
                    v355 = (void *)a3->f0x8_64;
                    v356 = v355 == NULL;
                    if (!v356) {
                        v321 = (void *)a3->f0x0_64;
                        if ((uint64_t)v321 != (uint64_t)v355 + 2048) {
                            v1 = v321 + 16;
                            goto L_b116;
                        }
                    }
                    if (v356) {
                        sub_145086330(a3);
                        v321 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v355 = 127;
                        sub_145086330(a3);
                        v321 = (void *)a3->f0x0_64;
                    }
                    v1 = v321 + 16;
                L_b116:
                    a3->f0x0_64 = (uint64_t)v1;
                    *(ptr_u *)v321 = v309;
                    *(uint64_u *)(v321 + 8) = v313;
                } else {
                    if (a4->f0x50_64 <= (uint64_t)v309 || a4->f0x48_64 > (uint64_t)v309) goto continue_b122;
                    v357 = v309->f0x0_64;
                    if (((uint8_t)v357 & 2) == 0) {
                        if (((uint8_t)v357 & 1) != 0) {
                            v358 = v357 & 0xfffffffffffffff8;
                            *(uint64_u *)v307 = v358;
                            v1 = *(ptr_u *)&g_14abce178;
                            if ((((uint64_t)v1 + 0x1fffff >= v358) & ((uint64_t)v1 <= v358)) != 1) goto continue_b122;
                        } else {
                            v359 = (struct s_1401c3760_34 *)sub_145086050(a4, v309, a3);
                            if (v359 != v309) {
                                *(ptr_u *)v307 = v359;
                                v1 = (struct s_1401c3760_35 *)((uint64_t)1 << ((uint8_t)((uint64_t)v359 >> 3) & 0x3f));
                                v360 = ((uint64_t)v359 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v359 >> 9) & 0x1f) << 3) + 48;
                                *(uint64_u *)v360 = *(uint64_u *)v360 | (uint64_t)v1;
                                goto continue_b122;
                            }
                            v1 = *(ptr_u *)&g_14abce178;
                        }
                    }
                    if ((((uint64_t)v1 <= v307) & ((uint64_t)v1 + 0x1fffff >= v307)) != 0 || (uint64_t)v1 > v307) goto continue_b122;
                    v1 = (void *)v1 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198;
                    if ((uint64_t)v1 > v307) {
                        v1 = (struct s_1401c3760_35 *)(((v307 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                        *(uint8_t *)((void *)v1 + *(uint64_u *)&g_14abce1f8) = 1;
                    }
                }
            continue_b122:
                v361 = v308 + 1;
                v307 = v307 + 8;
                v308 = v361;
            } while (v308 < a1->f0x8_32);
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b176:
    v362 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    v363 = (a2 >> 12) & 0x7ffffffffffff;
    v364 = (uint64_t)a1 + (v60 << 3);
    for (;;) {
        if (((uint8_t)v363 & 1) == 0) goto continue_b205;
        v365 = *(ptr_u *)v364;
        if (v365 == NULL) goto continue_b205;
        v366 = *(uint64_u *)&g_14abce178;
        if (((v366 + 0x1fffff >= (uint64_t)v365) & (v366 <= (uint64_t)v365)) != 1) {
            if (v366 <= (uint64_t)v365) {
                if (v366 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > (uint64_t)v365) {
                    v367 = (struct s_1401c3760_35 *)v365->f0x0_64;
                    if (((uint8_t)(uint64_t)v367 & 1) != 0) {
                        *(uint64_u *)v364 = (uint64_t)v367 & 0xfffffffffffffff8;
                        goto continue_b205;
                    }
                    v368 = (uint64_t)v365 - *(uint64_u *)&g_1498c41b0;
                    if (v368 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v368 >> 21 << 2)) >> (((uint32_t)v368 >> 16) & 0x1f)) & 1)) {
                        v369 = ((uint64_t)v365 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v365 >> 9) & 0x1f) << 3) + 48;
                        v370 = *(uint64_u *)v369;
                        if ((v370 >> ((uint64_t)((uint32_t)(uint64_t)v365 >> 3) & 0x3f)) & 1) goto continue_b205;
                        *(uint64_u *)v369 = v370 | ((uint64_t)1 << ((uint8_t)((uint64_t)v365 >> 3) & 0x3f));
                        v371 = v367->f0x8_64;
                        v372 = (uint32_t)v371 & 7;
                        if (v372 != 5) {
                            v373 = v372;
                        } else {
                            if (((uint32_t)v371 & 0xff8) != 0 || (v365->f0x14_8 & 1) != 0) goto L_b197;
                            v373 = (uint32_t)v365->f0x18_64 & 7;
                        }
                        if (v373 == 1) goto continue_b205;
                    } else {
                        v374 = (uint64_t)v365 - *(uint64_u *)((void *)v365 - 8) + 8;
                        v375 = *(uint64_u *)v374;
                        if (((uint8_t)v375 & 1) != 0) goto continue_b205;
                        *(uint64_u *)v374 = v375 | 1;
                        v371 = v367->f0x8_64;
                        v376 = (uint32_t)v371 & 7;
                        if (v376 != 5) {
                            v377 = v376;
                        } else {
                            if (((uint32_t)v371 & 0xff8) != 0 || (v365->f0x14_8 & 1) != 0) goto L_b197;
                            v377 = (uint32_t)v365->f0x18_64 & 7;
                        }
                        if (v376 == 6) goto continue_b205;
                        if (v377 == 1) goto continue_b205;
                    }
                L_b197:
                    v378 = (void *)a3->f0x8_64;
                    v379 = v378 == NULL;
                    if (!v379) {
                        v380 = (void *)a3->f0x0_64;
                        if ((uint64_t)v380 != (uint64_t)v378 + 2048) goto L_b199;
                    }
                    if (v379) {
                        sub_145086330(a3);
                        v380 = (void *)a3->f0x0_64;
                    } else {
                        *(uint64_u *)v378 = 127;
                        sub_145086330(a3);
                        v380 = (void *)a3->f0x0_64;
                    }
                L_b199:
                    a3->f0x0_64 = (uint64_t)v380 + 16;
                    *(ptr_u *)v380 = v365;
                    *(uint64_u *)(v380 + 8) = v371;
                    goto continue_b205;
                }
            }
            if (a4->f0x18d0_64 > (uint64_t)v365 || a4->f0x18d8_64 <= (uint64_t)v365) goto continue_b205;
            v381 = *(int32_u *)v362;
            v382 = (uint64_t)a4 + (v381 << 3) + 6112;
            v383 = *(ptr_u *)v382;
            local_70 = v381;
            if (v383 != NULL) {
                v384 = v383->f0x0_64;
                if (v384 <= (uint64_t)v365 && v383->f0x8_64 > (uint64_t)v365) goto L_b232;
            }
            v385 = (void *)a4->f0x1838_64;
            v386 = a4->f0x1834_32;
            if (v386 == 0) {
                v387 = (uint64_t)v385;
            } else {
                v388 = v386;
                v387 = (uint64_t)v385;
                do {
                    v389 = v388 >> 1;
                    v390 = (void *)(v387 + (v389 << 4));
                    v391 = *(uint64_u *)v390;
                    v388 = v391 > (uint64_t)v365 ? v389 : ~v389 + v388;
                    v387 = v391 <= (uint64_t)v365 ? (uint64_t)v390 + 16 : v387;
                } while ((int64_t)v388 > 0);
            }
            for (;;) {
            continue_b216:
                v392 = a4->f0x1820_32;
                if (v392 != 0) {
                    v393 = *(uint32_u *)((v387 == ((uint64_t)v386 << 4) + (uint64_t)v385 ? ((uint64_t)(v386 - 1) << 4) + (uint64_t)v385 : v387 - 16) + 8);
                    v394 = v392 - 1;
                    v395 = ((v393 >> 16) ^ v393) * 0x85ebca6b;
                    v396 = ((v395 >> 13) ^ v395) * 0xc2b2ae35;
                    v397 = a4->f0x1828_64;
                    v398 = ((v396 >> 16) ^ v396) & v394;
                    v399 = (void *)(v397 + v398 * 104);
                    v400 = *(uint32_u *)v399;
                    if (v400 != v393) {
                        v401 = v400;
                        for (;;) {
                            if (v401 == 0) {
                                if (a4->f0x1824_32 == v392 * 75 / 100) {
                                    sub_141d83dd0((void *)a4 + 6176, v392 << 1);
                                    goto continue_b216;
                                }
                                *(uint32_u *)v399 = v393;
                                a4->f0x1824_32 = a4->f0x1824_32 + 1;
                                v397 = a4->f0x1828_64;
                                v402 = a4->f0x1820_32;
                                v403 = (uint32_t)(((uint64_t)v399 - v397) >> 3) * 0xc4ec4ec5;
                                if (v402 == v403) {
                                    v404 = v403;
                                } else {
                                    v404 = v403;
                                    for (;;) {
                                        if (*(uint32_u *)(v397 + (uint64_t)(uint32_t)v404 * 104) != 0) break;
                                        v405 = (uint32_t)v404 + 1;
                                        if (v402 == v405) {
                                            v404 = v402;
                                            break;
                                        }
                                        v404 = v405;
                                    }
                                }
                                *(v256_u *)(v397 + (uint64_t)(uint32_t)v404 * 104 + 72) = v256(0, 0, 0, 0);
                                goto break_b230;
                            }
                            v398 = ((uint32_t)(((uint64_t)v399 - v397 + 104) >> 3) * 0xc4ec4ec5) & v394;
                            v399 = (void *)(v397 + v398 * 104);
                            v406 = *(uint32_u *)v399;
                            if (v406 == v393) break;
                            v401 = v406;
                        }
                    }
                    if (v392 == (uint32_t)v398) {
                        v404 = v392;
                        break;
                    }
                    for (;;) {
                        v404 = (uint32_t)v398;
                        if (*(uint32_u *)(v397 + v404 * 104) != 0) break;
                        v407 = (uint32_t)v398 + 1;
                        if (v392 == v407) {
                            v404 = v392;
                            goto break_b230;
                        }
                        v398 = v407;
                    }
                    break;
                }
                sub_141d83dd0((void *)a4 + 6176, v392 << 1);
            }
        break_b230:
            v408 = (void *)(v397 + (uint64_t)(uint32_t)v404 * 104);
            v383 = v408 + 8;
            *(ptr_u *)v382 = v383;
            v384 = v383->f0x0_64;
            if (v384 > (uint64_t)v365 || *(uint64_u *)(v408 + 16) <= (uint64_t)v365) goto continue_b205;
        L_b232:
            v409 = v383->f0x18_64;
            v410 = ((uint64_t)v365 - v384) / v409;
            v411 = (uint64_t)(v410 >> 5) << 2;
            if (!((*(uint32_u *)(v383->f0x40_64 + v411) >> (v410 & 0x1f)) & 1)) goto continue_b205;
            v412 = v383->f0x26_8;
            v413 = v383->f0x24_16;
            if ((uint64_t)v365 != (-v412 & (v412 + (v384 + v413 + v410 * v409) - 1)) - v413) goto continue_b205;
            v414 = (uint32_t)1 << ((uint8_t)v410 & 0x1f);
            v415 = v383->f0x50_64 + v411;
            if ((*(uint32_u *)v415 & v414) != 0) goto continue_b205;
            *(uint32_u *)v415 = *(uint32_u *)v415 | v414;
            v416 = v383->f0x28_64;
            local_70 = v416;
            if (((uint32_t)v416 & 7) == 1) goto continue_b205;
            v417 = (void *)a3->f0x8_64;
            v418 = v417 == NULL;
            if (!v418) {
                v419 = (void *)a3->f0x0_64;
                if ((uint64_t)v419 != (uint64_t)v417 + 2048) goto L_b238;
            }
            if (v418) {
                sub_145086330(a3);
                v419 = (void *)a3->f0x0_64;
            } else {
                *(uint64_u *)v417 = 127;
                sub_145086330(a3);
                v419 = (void *)a3->f0x0_64;
            }
        L_b238:
            a3->f0x0_64 = (uint64_t)v419 + 16;
            *(ptr_u *)v419 = v365;
            *(uint64_u *)(v419 + 8) = v416;
        } else {
            if (a4->f0x50_64 <= (uint64_t)v365 || a4->f0x48_64 > (uint64_t)v365) goto continue_b205;
            v420 = v365->f0x0_64;
            if (((uint8_t)v420 & 2) == 0) {
                if (((uint8_t)v420 & 1) != 0) {
                    v421 = v420 & 0xfffffffffffffff8;
                    *(uint64_u *)v364 = v421;
                    v366 = *(uint64_u *)&g_14abce178;
                    if (((v366 + 0x1fffff >= v421) & (v366 <= v421)) != 1) goto continue_b205;
                } else {
                    v422 = (struct s_1401c3760_34 *)sub_145086050(a4, v365, a3);
                    if (v422 != v365) {
                        *(ptr_u *)v364 = v422;
                        v423 = ((uint64_t)v422 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)v422 >> 9) & 0x1f) << 3) + 48;
                        *(uint64_u *)v423 = *(uint64_u *)v423 | ((uint64_t)1 << ((uint8_t)((uint64_t)v422 >> 3) & 0x3f));
                        goto continue_b205;
                    }
                    v366 = *(uint64_u *)&g_14abce178;
                }
            }
            if (((v366 <= v364) & (v366 + 0x1fffff >= v364)) == 0 && v366 <= v364 && v366 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v364) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v364 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b205:
        v1 = (struct s_1401c3760_35 *)(v363 >> 1);
        if (v363 > 1) {
            v363 = (uint64_t)v1;
            v364 = v364 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
