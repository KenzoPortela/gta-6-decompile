#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1437a8e00.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/network/network_141deb760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a8e00(struct s_1437a8e00_0 *a1, struct s_1437a8e00_0 *a2, int64_t a3)
{
    uint64_t v1, v8, v9, v10, v20, v21, v22, v24, v26, v29, v30, v31, v32, v35, v36, v40, v41, v42, v43,
        v47, v48, v57, v58, v59, v61, v63, v68, v69, v70, v71, v74, v75, v79, v80, v81, v82, v86, v87,
        v91, v92, v93, v95, v97, v102, v103, v104, v105, v108, v109, v113, v114, v115, v116, v120, v121,
        v123, v124, v125, v127, v129, v134, v135, v136, v137, v140, v141, v145, v146, v147, v148, v152,
        v153, v158, v159, v160, v162, v164, v170, v171, v172, v173, v176, v177, v181, v182, v183, v184,
        v188, v189, v193, v194, v195, v197, v199, v207, v208, v209, v210, v213, v214, v219, v220, v221,
        v222, v226, v227, v230, v231, v232, v234, v236, v244, v245, v246, v247, v250, v251, v256, v257,
        v258, v259, v263, v264, v265, v266, v271, v272, v273, v277, v278, v285, v286, v287, v291, v292,
        v297, v298, v299, v300, v303, v304, v310, v311, v312, v314, v316, v327, v328, v329, v330, v333,
        v334, v341, v343, v344, v345, v349, v350, v361, v362, v363, v364, v367, v368, v372, v374, v375,
        v376, v380, v381;
    struct s_1437a8e00_0 *v2, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v49, *v52, *v200, *v306, *v307,
        *v317, *v321, *v336, *v351, *v353;
    struct s_1437aa9f0_1 *v3, *v7;
    int64_t v4, v267, v268, v305;
    uint32_t v16, v17, v50, v51, v88, v89, v228, v308, v318, v319, v320, v335, v337;
    uint16_t v18, v19, v27, v28, v37, v38, v39, v45, v55, v56, v66, v67, v76, v77, v78, v84, v90, v98,
        v99, v100, v101, v110, v111, v112, v118, v122, v130, v131, v132, v133, v142, v143, v144, v150,
        v156, v157, v168, v169, v178, v179, v180, v186, v192, v202, v204, v205, v206, v216, v217, v218,
        v224, v229, v239, v241, v242, v243, v253, v254, v255, v261, v270, v275, v284, v289, v293, v294,
        v295, v296, v309, v322, v324, v325, v326, v338, v339, v340, v347, v356, v358, v359, v360, v369,
        v370, v371, v378;
    void *v23, *v25, *v33, *v34, *v44, *v46, *v53, *v54, *v60, *v62, *v64, *v65, *v72, *v73, *v83, *v85,
        *v94, *v96, *v106, *v107, *v117, *v119, *v126, *v128, *v138, *v139, *v149, *v151, *v154, *v155,
        *v161, *v163, *v165, *v166, *v167, *v174, *v175, *v185, *v187, *v190, *v191, *v196, *v198, *v201,
        *v203, *v211, *v212, *v215, *v223, *v225, *v233, *v235, *v237, *v238, *v240, *v248, *v249, *v252,
        *v260, *v262, *v269, *v274, *v276, *v279, *v280, *v281, *v282, *v283, *v288, *v290, *v301, *v302,
        *v313, *v315, *v323, *v331, *v332, *v342, *v346, *v348, *v352, *v354, *v355, *v357, *v365, *v366,
        *v373, *v377, *v379;
    uint32_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(uint64_u *)&local_78[48] = a3;
                v3 = (void *)a2 - 32;
                *(ptr_u *)&local_78[24] = a2;
                *(ptr_u *)&local_78[40] = v2;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = (void *)a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = a1;
                    v7 = v3;
                } else {
                    v8 = (uint64_t)(v4 + 1) >> 3;
                    v9 = v8 << 5;
                    v10 = v8 << 6;
                    v6 = (void *)a1 + v9;
                    sub_1437aa9f0(a1, v6, (void *)a1 + v10);
                    sub_1437aa9f0((void *)v5 - v9, v5, (void *)v5 + v9);
                    v7 = (void *)v3 - v9;
                    sub_1437aa9f0((void *)v3 - v10, v7, v3);
                }
                sub_1437aa9f0(v6, v5, v7);
                v2 = *(ptr_u *)&local_78[24];
                v11 = v5;
                while ((uint64_t)v11 > (uint64_t)a1) {
                    v12 = (void *)v11 - 32;
                    if (v11->f0x0_32 != v12->f0x0_32) break;
                    v11 = v12;
                }
                v13 = (void *)v5 + 32;
                while ((uint64_t)v13 < (uint64_t)v2) {
                    if (v11->f0x0_32 != v13->f0x0_32) break;
                    v13 = (void *)v13 + 32;
                }
                v14 = v13;
                v15 = v11;
                for (;;) {
                    if ((uint64_t)v13 < (uint64_t)v2) {
                        v16 = v11->f0x0_32;
                        v17 = v13->f0x0_32;
                        if (v16 < v17) {
                            v13 = (void *)v13 + 32;
                            continue;
                        }
                        if (v16 <= v17) {
                            if (v14 != v13) {
                                local_80 = v14->f0x0_32;
                                *(uint8_t *)local_78 = v14->f0x8_8;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v18 = v14->f0x18_16;
                                if (v18 == 0) {
                                    v19 = 0;
                                } else {
                                    v20 = (uint64_t)v18 << 3;
                                    *(uint16_u *)&local_78[16] = v18;
                                    *(uint16_u *)&local_78[18] = v18;
                                    v21 = sub_144d9c140(4, v20);
                                    v22 = 0;
                                    do {
                                        v23 = (void *)(v21 + v22);
                                        if (v23 != NULL) {
                                            *(uint64_u *)v23 = 0;
                                        }
                                        v22 = v22 + 8;
                                    } while (v20 != v22);
                                    *(uint64_u *)&local_78[8] = v21;
                                    v24 = (uint32_t)v18 << 3;
                                    v25 = (void *)v14->f0x10_64;
                                    v26 = 0;
                                    do {
                                        *(uint64_u *)(v21 + v26) = *(uint64_u *)(v25 + v26);
                                        v26 = v26 + 8;
                                    } while (v24 != v26);
                                    v19 = v14->f0x18_16;
                                }
                                v14->f0x0_32 = v13->f0x0_32;
                                v14->f0x8_8 = v13->f0x8_8;
                                v27 = v13->f0x18_16;
                                if (v19 == v27 || v14->f0x1a_16 == 0) {
                                    v28 = v27;
                                } else {
                                    v29 = v14->f0x10_64;
                                    if (v29 == 0) {
                                        v28 = v27;
                                    } else {
                                        sub_144d9c130(v29);
                                        v19 = v14->f0x18_16;
                                        v28 = v13->f0x18_16;
                                    }
                                }
                                if (v19 != v28) {
                                    v14->f0x18_16 = v28;
                                    v14->f0x1a_16 = v28;
                                    if (v28 == 0) {
                                        v14->f0x10_64 = 0;
                                        goto L_b180;
                                    }
                                    v30 = (uint32_t)v28 << 3;
                                    v31 = sub_144d9c140(4, v30);
                                    v32 = 0;
                                    do {
                                        v33 = (void *)(v31 + v32);
                                        if (v33 != NULL) {
                                            *(uint64_u *)v33 = 0;
                                        }
                                        v32 = v32 + 8;
                                    } while (v30 != v32);
                                    v14->f0x10_64 = v31;
                                    v28 = v14->f0x18_16;
                                } else {
                                    v31 = v14->f0x10_64;
                                }
                                if (v28 != 0) {
                                    v34 = (void *)v13->f0x10_64;
                                    v35 = (uint32_t)v28 << 3;
                                    v36 = 0;
                                    do {
                                        *(uint64_u *)(v31 + v36) = *(uint64_u *)(v34 + v36);
                                        v36 = v36 + 8;
                                    } while (v35 != v36);
                                }
                            L_b180:
                                v13->f0x0_32 = local_80;
                                v13->f0x8_8 = *(uint8_t *)local_78;
                                v37 = v13->f0x18_16;
                                v38 = *(uint16_u *)&local_78[16];
                                if (v37 == v38 || v13->f0x1a_16 == 0) {
                                    v39 = v37;
                                } else {
                                    v40 = v13->f0x10_64;
                                    if (v40 == 0) {
                                        v39 = v37;
                                    } else {
                                        sub_144d9c130(v40);
                                        v39 = v13->f0x18_16;
                                    }
                                }
                                if (v39 != v38) {
                                    v13->f0x18_16 = v38;
                                    v13->f0x1a_16 = v38;
                                    if (v38 == 0) {
                                        v13->f0x10_64 = 0;
                                        sub_140f22fd0(local_78);
                                        goto L_b198;
                                    }
                                    v41 = (uint32_t)v38 << 3;
                                    v42 = sub_144d9c140(4, v41);
                                    v43 = 0;
                                    do {
                                        v44 = (void *)(v42 + v43);
                                        if (v44 != NULL) {
                                            *(uint64_u *)v44 = 0;
                                        }
                                        v43 = v43 + 8;
                                    } while (v41 != v43);
                                    v13->f0x10_64 = v42;
                                    v45 = v13->f0x18_16;
                                } else {
                                    v45 = v38;
                                    v42 = v13->f0x10_64;
                                }
                                if (v45 == 0) {
                                    sub_140f22fd0(local_78);
                                } else {
                                    v46 = *(ptr_u *)&local_78[8];
                                    v47 = (uint32_t)v45 << 3;
                                    v48 = 0;
                                    do {
                                        *(uint64_u *)(v42 + v48) = *(uint64_u *)(v46 + v48);
                                        v48 = v48 + 8;
                                    } while (v47 != v48);
                                    sub_140f22fd0(local_78);
                                }
                            }
                        L_b198:
                            v14 = (void *)v14 + 32;
                            v13 = (void *)v13 + 32;
                            continue;
                        }
                    }
                    if ((uint64_t)v15 <= (uint64_t)a1) {
                        v49 = v15;
                        a2 = v11;
                    } else {
                        do {
                            v49 = (void *)v15 - 32;
                            v50 = v49->f0x0_32;
                            v51 = v11->f0x0_32;
                            if (v50 >= v51) {
                                if (v50 > v51) {
                                    v49 = v15;
                                    a2 = v11;
                                    goto L_b201;
                                }
                                v52 = (void *)v11 - 32;
                                if (v11 == v15) {
                                    v11 = v52;
                                    goto continue_b177;
                                }
                                local_80 = v52->f0x0_32;
                                v53 = (void *)v11 - 24;
                                *(uint8_t *)local_78 = *(uint8_t *)v53;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v54 = (void *)v11 - 8;
                                v55 = *(uint16_u *)v54;
                                if (v55 == 0) {
                                    v56 = 0;
                                } else {
                                    v57 = (uint64_t)v55 << 3;
                                    *(uint16_u *)&local_78[16] = v55;
                                    *(uint16_u *)&local_78[18] = v55;
                                    v58 = sub_144d9c140(4, v57);
                                    v59 = 0;
                                    do {
                                        v60 = (void *)(v58 + v59);
                                        if (v60 != NULL) {
                                            *(uint64_u *)v60 = 0;
                                        }
                                        v59 = v59 + 8;
                                    } while (v57 != v59);
                                    *(uint64_u *)&local_78[8] = v58;
                                    v61 = (uint32_t)v55 << 3;
                                    v62 = *(ptr_u *)((void *)v11 - 16);
                                    v63 = 0;
                                    do {
                                        *(uint64_u *)(v58 + v63) = *(uint64_u *)(v62 + v63);
                                        v63 = v63 + 8;
                                    } while (v61 != v63);
                                    v56 = *(uint16_u *)v54;
                                }
                                v52->f0x0_32 = v49->f0x0_32;
                                v64 = (void *)v15 - 24;
                                *(uint8_t *)v53 = *(uint8_t *)v64;
                                v65 = (void *)v15 - 8;
                                v66 = *(uint16_u *)v65;
                                if (v56 == v66 || *(uint16_u *)((void *)v11 - 6) == 0) {
                                    v67 = v66;
                                } else {
                                    v68 = *(uint64_u *)((void *)v11 - 16);
                                    if (v68 == 0) {
                                        v67 = v66;
                                    } else {
                                        sub_144d9c130(v68);
                                        v56 = *(uint16_u *)v54;
                                        v67 = *(uint16_u *)v65;
                                    }
                                }
                                if (v56 != v67) {
                                    *(uint16_u *)v54 = v67;
                                    *(uint16_u *)((void *)v11 - 6) = v67;
                                    if (v67 == 0) {
                                        *(uint64_u *)((void *)v11 - 16) = 0;
                                        goto L_b159;
                                    }
                                    v69 = (uint32_t)v67 << 3;
                                    v70 = sub_144d9c140(4, v69);
                                    v71 = 0;
                                    do {
                                        v72 = (void *)(v70 + v71);
                                        if (v72 != NULL) {
                                            *(uint64_u *)v72 = 0;
                                        }
                                        v71 = v71 + 8;
                                    } while (v69 != v71);
                                    *(uint64_u *)((void *)v11 - 16) = v70;
                                    v67 = *(uint16_u *)v54;
                                } else {
                                    v70 = *(uint64_u *)((void *)v11 - 16);
                                }
                                if (v67 != 0) {
                                    v73 = *(ptr_u *)((void *)v15 - 16);
                                    v74 = (uint32_t)v67 << 3;
                                    v75 = 0;
                                    do {
                                        *(uint64_u *)(v70 + v75) = *(uint64_u *)(v73 + v75);
                                        v75 = v75 + 8;
                                    } while (v74 != v75);
                                }
                            L_b159:
                                v49->f0x0_32 = local_80;
                                *(uint8_t *)v64 = *(uint8_t *)local_78;
                                v76 = *(uint16_u *)v65;
                                v77 = *(uint16_u *)&local_78[16];
                                if (v76 == v77 || *(uint16_u *)((void *)v15 - 6) == 0) {
                                    v78 = v76;
                                } else {
                                    v79 = *(uint64_u *)((void *)v15 - 16);
                                    if (v79 == 0) {
                                        v78 = v76;
                                    } else {
                                        sub_144d9c130(v79);
                                        v78 = *(uint16_u *)v65;
                                    }
                                }
                                if (v78 != v77) {
                                    *(uint16_u *)v65 = v77;
                                    *(uint16_u *)((void *)v15 - 6) = v77;
                                    if (v77 == 0) {
                                        *(uint64_u *)((void *)v15 - 16) = 0;
                                        sub_140f22fd0(local_78);
                                        v11 = v52;
                                        goto continue_b177;
                                    }
                                    v80 = (uint32_t)v77 << 3;
                                    v81 = sub_144d9c140(4, v80);
                                    v82 = 0;
                                    do {
                                        v83 = (void *)(v81 + v82);
                                        if (v83 != NULL) {
                                            *(uint64_u *)v83 = 0;
                                        }
                                        v82 = v82 + 8;
                                    } while (v80 != v82);
                                    *(uint64_u *)((void *)v15 - 16) = v81;
                                    v84 = *(uint16_u *)v65;
                                } else {
                                    v84 = v77;
                                    v81 = *(uint64_u *)((void *)v15 - 16);
                                }
                                if (v84 == 0) {
                                    sub_140f22fd0(local_78);
                                    v11 = v52;
                                } else {
                                    v85 = *(ptr_u *)&local_78[8];
                                    v86 = (uint32_t)v84 << 3;
                                    v87 = 0;
                                    do {
                                        *(uint64_u *)(v81 + v87) = *(uint64_u *)(v85 + v87);
                                        v87 = v87 + 8;
                                    } while (v86 != v87);
                                    sub_140f22fd0(local_78);
                                    v11 = v52;
                                }
                            }
                        continue_b177:
                            v15 = v49;
                        } while ((uint64_t)v15 > (uint64_t)a1);
                        a2 = v11;
                    }
                L_b201:
                    v2 = *(ptr_u *)&local_78[24];
                    if (v13 == v2 && v49 == a1) break;
                    if (v49 == a1) {
                        v88 = a2->f0x0_32;
                        if (v14 == v13) {
                            v89 = v88;
                        } else {
                            local_80 = v88;
                            *(uint8_t *)local_78 = a2->f0x8_8;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v90 = a2->f0x18_16;
                            if (v90 != 0) {
                                v91 = (uint64_t)v90 << 3;
                                *(uint16_u *)&local_78[16] = v90;
                                *(uint16_u *)&local_78[18] = v90;
                                v92 = sub_144d9c140(4, v91);
                                v93 = 0;
                                do {
                                    v94 = (void *)(v92 + v93);
                                    if (v94 != NULL) {
                                        *(uint64_u *)v94 = 0;
                                    }
                                    v93 = v93 + 8;
                                } while (v91 != v93);
                                *(uint64_u *)&local_78[8] = v92;
                                v95 = (uint32_t)v90 << 3;
                                v96 = (void *)a2->f0x10_64;
                                v97 = 0;
                                do {
                                    *(uint64_u *)(v92 + v97) = *(uint64_u *)(v96 + v97);
                                    v97 = v97 + 8;
                                } while (v95 != v97);
                            }
                            a2->f0x0_32 = v14->f0x0_32;
                            a2->f0x8_8 = v14->f0x8_8;
                            if (a2 != v14) {
                                v98 = a2->f0x18_16;
                                v99 = v14->f0x18_16;
                                if (v98 == v99 || a2->f0x1a_16 == 0) {
                                    v100 = v98;
                                    v101 = v99;
                                } else {
                                    v102 = a2->f0x10_64;
                                    if (v102 == 0) {
                                        v100 = v98;
                                        v101 = v99;
                                    } else {
                                        sub_144d9c130(v102);
                                        v100 = a2->f0x18_16;
                                        v101 = v14->f0x18_16;
                                    }
                                }
                                if (v100 != v101) {
                                    a2->f0x18_16 = v101;
                                    a2->f0x1a_16 = v101;
                                    if (v101 == 0) {
                                        a2->f0x10_64 = 0;
                                        goto L_b301;
                                    }
                                    v103 = (uint32_t)v101 << 3;
                                    v104 = sub_144d9c140(4, v103);
                                    v105 = 0;
                                    do {
                                        v106 = (void *)(v104 + v105);
                                        if (v106 != NULL) {
                                            *(uint64_u *)v106 = 0;
                                        }
                                        v105 = v105 + 8;
                                    } while (v103 != v105);
                                    a2->f0x10_64 = v104;
                                    v101 = a2->f0x18_16;
                                } else {
                                    v104 = a2->f0x10_64;
                                }
                                if (v101 != 0) {
                                    v107 = (void *)v14->f0x10_64;
                                    v108 = (uint32_t)v101 << 3;
                                    v109 = 0;
                                    do {
                                        *(uint64_u *)(v104 + v109) = *(uint64_u *)(v107 + v109);
                                        v109 = v109 + 8;
                                    } while (v108 != v109);
                                }
                            }
                        L_b301:
                            v14->f0x0_32 = local_80;
                            v14->f0x8_8 = *(uint8_t *)local_78;
                            v110 = v14->f0x18_16;
                            v111 = *(uint16_u *)&local_78[16];
                            if (v110 == v111 || v14->f0x1a_16 == 0) {
                                v112 = v110;
                            } else {
                                v113 = v14->f0x10_64;
                                if (v113 == 0) {
                                    v112 = v110;
                                } else {
                                    sub_144d9c130(v113);
                                    v112 = v14->f0x18_16;
                                }
                            }
                            if (v112 != v111) {
                                v14->f0x18_16 = v111;
                                v14->f0x1a_16 = v111;
                                if (v111 == 0) {
                                    v14->f0x10_64 = 0;
                                    sub_140f22fd0(local_78);
                                    v89 = a2->f0x0_32;
                                    goto L_b319;
                                }
                                v114 = (uint32_t)v111 << 3;
                                v115 = sub_144d9c140(4, v114);
                                v116 = 0;
                                do {
                                    v117 = (void *)(v115 + v116);
                                    if (v117 != NULL) {
                                        *(uint64_u *)v117 = 0;
                                    }
                                    v116 = v116 + 8;
                                } while (v114 != v116);
                                v14->f0x10_64 = v115;
                                v118 = v14->f0x18_16;
                            } else {
                                v118 = v111;
                                v115 = v14->f0x10_64;
                            }
                            if (v118 == 0) {
                                sub_140f22fd0(local_78);
                                v89 = a2->f0x0_32;
                            } else {
                                v119 = *(ptr_u *)&local_78[8];
                                v120 = (uint32_t)v118 << 3;
                                v121 = 0;
                                do {
                                    *(uint64_u *)(v115 + v121) = *(uint64_u *)(v119 + v121);
                                    v121 = v121 + 8;
                                } while (v120 != v121);
                                sub_140f22fd0(local_78);
                                v89 = a2->f0x0_32;
                            }
                        }
                    L_b319:
                        local_80 = v89;
                        *(uint8_t *)local_78 = a2->f0x8_8;
                        *(uint64_u *)&local_78[8] = 0;
                        *(uint32_u *)&local_78[16] = 0;
                        v122 = a2->f0x18_16;
                        if (v122 != 0) {
                            v123 = (uint64_t)v122 << 3;
                            *(uint16_u *)&local_78[16] = v122;
                            *(uint16_u *)&local_78[18] = v122;
                            v124 = sub_144d9c140(4, v123);
                            v125 = 0;
                            do {
                                v126 = (void *)(v124 + v125);
                                if (v126 != NULL) {
                                    *(uint64_u *)v126 = 0;
                                }
                                v125 = v125 + 8;
                            } while (v123 != v125);
                            *(uint64_u *)&local_78[8] = v124;
                            v127 = (uint32_t)v122 << 3;
                            v128 = (void *)a2->f0x10_64;
                            v129 = 0;
                            do {
                                *(uint64_u *)(v124 + v129) = *(uint64_u *)(v128 + v129);
                                v129 = v129 + 8;
                            } while (v127 != v129);
                        }
                        a2->f0x0_32 = v13->f0x0_32;
                        a2->f0x8_8 = v13->f0x8_8;
                        if (a2 != v13) {
                            v130 = a2->f0x18_16;
                            v131 = v13->f0x18_16;
                            if (v130 == v131 || a2->f0x1a_16 == 0) {
                                v132 = v130;
                                v133 = v131;
                            } else {
                                v134 = a2->f0x10_64;
                                if (v134 == 0) {
                                    v132 = v130;
                                    v133 = v131;
                                } else {
                                    sub_144d9c130(v134);
                                    v132 = a2->f0x18_16;
                                    v133 = v13->f0x18_16;
                                }
                            }
                            if (v132 != v133) {
                                a2->f0x18_16 = v133;
                                a2->f0x1a_16 = v133;
                                if (v133 == 0) {
                                    a2->f0x10_64 = 0;
                                    goto L_b344;
                                }
                                v135 = (uint32_t)v133 << 3;
                                v136 = sub_144d9c140(4, v135);
                                v137 = 0;
                                do {
                                    v138 = (void *)(v136 + v137);
                                    if (v138 != NULL) {
                                        *(uint64_u *)v138 = 0;
                                    }
                                    v137 = v137 + 8;
                                } while (v135 != v137);
                                a2->f0x10_64 = v136;
                                v133 = a2->f0x18_16;
                            } else {
                                v136 = a2->f0x10_64;
                            }
                            if (v133 != 0) {
                                v139 = (void *)v13->f0x10_64;
                                v140 = (uint32_t)v133 << 3;
                                v141 = 0;
                                do {
                                    *(uint64_u *)(v136 + v141) = *(uint64_u *)(v139 + v141);
                                    v141 = v141 + 8;
                                } while (v140 != v141);
                            }
                        }
                    L_b344:
                        v13->f0x0_32 = local_80;
                        v13->f0x8_8 = *(uint8_t *)local_78;
                        v142 = v13->f0x18_16;
                        v143 = *(uint16_u *)&local_78[16];
                        if (v142 == v143 || v13->f0x1a_16 == 0) {
                            v144 = v142;
                        } else {
                            v145 = v13->f0x10_64;
                            if (v145 == 0) {
                                v144 = v142;
                            } else {
                                sub_144d9c130(v145);
                                v144 = v13->f0x18_16;
                            }
                        }
                        if (v144 != v143) {
                            v13->f0x18_16 = v143;
                            v13->f0x1a_16 = v143;
                            if (v143 == 0) {
                                v13->f0x10_64 = 0;
                                v14 = (void *)v14 + 32;
                                sub_140f22fd0(local_78);
                                v13 = (void *)v13 + 32;
                                v11 = (void *)a2 + 32;
                                v15 = a1;
                                continue;
                            }
                            v146 = (uint32_t)v143 << 3;
                            v147 = sub_144d9c140(4, v146);
                            v148 = 0;
                            do {
                                v149 = (void *)(v147 + v148);
                                if (v149 != NULL) {
                                    *(uint64_u *)v149 = 0;
                                }
                                v148 = v148 + 8;
                            } while (v146 != v148);
                            v13->f0x10_64 = v147;
                            v150 = v13->f0x18_16;
                        } else {
                            v150 = v143;
                            v147 = v13->f0x10_64;
                        }
                        if (v150 == 0) {
                            v14 = (void *)v14 + 32;
                            sub_140f22fd0(local_78);
                            v13 = (void *)v13 + 32;
                            v11 = (void *)a2 + 32;
                            v15 = a1;
                        } else {
                            v151 = *(ptr_u *)&local_78[8];
                            v152 = (uint32_t)v150 << 3;
                            v153 = 0;
                            do {
                                *(uint64_u *)(v147 + v153) = *(uint64_u *)(v151 + v153);
                                v153 = v153 + 8;
                            } while (v152 != v153);
                            v14 = (void *)v14 + 32;
                            sub_140f22fd0(local_78);
                            v13 = (void *)v13 + 32;
                            v11 = (void *)a2 + 32;
                            v15 = a1;
                        }
                    } else {
                        v15 = (void *)v49 - 32;
                        if (v13 == v2) {
                            if (v49 != a2) {
                                local_80 = v15->f0x0_32;
                                v154 = (void *)v49 - 24;
                                *(uint8_t *)local_78 = *(uint8_t *)v154;
                                *(uint64_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[16] = 0;
                                v155 = (void *)v49 - 8;
                                v156 = *(uint16_u *)v155;
                                if (v156 == 0) {
                                    v157 = 0;
                                } else {
                                    v158 = (uint64_t)v156 << 3;
                                    *(uint16_u *)&local_78[16] = v156;
                                    *(uint16_u *)&local_78[18] = v156;
                                    v159 = sub_144d9c140(4, v158);
                                    v160 = 0;
                                    do {
                                        v161 = (void *)(v159 + v160);
                                        if (v161 != NULL) {
                                            *(uint64_u *)v161 = 0;
                                        }
                                        v160 = v160 + 8;
                                    } while (v158 != v160);
                                    *(uint64_u *)&local_78[8] = v159;
                                    v162 = (uint32_t)v156 << 3;
                                    v163 = *(ptr_u *)((void *)v49 - 16);
                                    v164 = 0;
                                    do {
                                        *(uint64_u *)(v159 + v164) = *(uint64_u *)(v163 + v164);
                                        v164 = v164 + 8;
                                    } while (v162 != v164);
                                    v157 = *(uint16_u *)v155;
                                }
                                v165 = (void *)a2 - 32;
                                v2 = *(ptr_u *)&local_78[24];
                                v15->f0x0_32 = *(uint32_u *)v165;
                                v166 = (void *)a2 - 24;
                                *(uint8_t *)v154 = *(uint8_t *)v166;
                                v167 = (void *)a2 - 8;
                                v168 = *(uint16_u *)v167;
                                if (v157 == v168 || *(uint16_u *)((void *)v49 - 6) == 0) {
                                    v169 = v168;
                                } else {
                                    v170 = *(uint64_u *)((void *)v49 - 16);
                                    if (v170 == 0) {
                                        v169 = v168;
                                    } else {
                                        sub_144d9c130(v170);
                                        v157 = *(uint16_u *)v155;
                                        v169 = *(uint16_u *)v167;
                                    }
                                }
                                if (v157 != v169) {
                                    *(uint16_u *)v155 = v169;
                                    *(uint16_u *)((void *)v49 - 6) = v169;
                                    if (v169 == 0) {
                                        *(uint64_u *)((void *)v49 - 16) = 0;
                                        goto L_b363;
                                    }
                                    v171 = (uint32_t)v169 << 3;
                                    v172 = sub_144d9c140(4, v171);
                                    v173 = 0;
                                    do {
                                        v174 = (void *)(v172 + v173);
                                        if (v174 != NULL) {
                                            *(uint64_u *)v174 = 0;
                                        }
                                        v173 = v173 + 8;
                                    } while (v171 != v173);
                                    *(uint64_u *)((void *)v49 - 16) = v172;
                                    v169 = *(uint16_u *)v155;
                                } else {
                                    v172 = *(uint64_u *)((void *)v49 - 16);
                                }
                                if (v169 != 0) {
                                    v175 = *(ptr_u *)((void *)a2 - 16);
                                    v176 = (uint32_t)v169 << 3;
                                    v177 = 0;
                                    do {
                                        *(uint64_u *)(v172 + v177) = *(uint64_u *)(v175 + v177);
                                        v177 = v177 + 8;
                                    } while (v176 != v177);
                                }
                            L_b363:
                                *(uint32_u *)v165 = local_80;
                                *(uint8_t *)v166 = *(uint8_t *)local_78;
                                v178 = *(uint16_u *)v167;
                                v179 = *(uint16_u *)&local_78[16];
                                if (v178 == v179 || *(uint16_u *)((void *)a2 - 6) == 0) {
                                    v180 = v178;
                                } else {
                                    v181 = *(uint64_u *)((void *)a2 - 16);
                                    if (v181 == 0) {
                                        v180 = v178;
                                    } else {
                                        sub_144d9c130(v181);
                                        v180 = *(uint16_u *)v167;
                                    }
                                }
                                if (v180 != v179) {
                                    *(uint16_u *)v167 = v179;
                                    *(uint16_u *)((void *)a2 - 6) = v179;
                                    if (v179 == 0) {
                                        *(uint64_u *)((void *)a2 - 16) = 0;
                                        sub_140f22fd0(local_78);
                                        goto L_b381;
                                    }
                                    v182 = (uint32_t)v179 << 3;
                                    v183 = sub_144d9c140(4, v182);
                                    v184 = 0;
                                    do {
                                        v185 = (void *)(v183 + v184);
                                        if (v185 != NULL) {
                                            *(uint64_u *)v185 = 0;
                                        }
                                        v184 = v184 + 8;
                                    } while (v182 != v184);
                                    *(uint64_u *)((void *)a2 - 16) = v183;
                                    v186 = *(uint16_u *)v167;
                                } else {
                                    v186 = v179;
                                    v183 = *(uint64_u *)((void *)a2 - 16);
                                }
                                if (v186 == 0) {
                                    sub_140f22fd0(local_78);
                                } else {
                                    v187 = *(ptr_u *)&local_78[8];
                                    v188 = (uint32_t)v186 << 3;
                                    v189 = 0;
                                    do {
                                        *(uint64_u *)(v183 + v189) = *(uint64_u *)(v187 + v189);
                                        v189 = v189 + 8;
                                    } while (v188 != v189);
                                    sub_140f22fd0(local_78);
                                }
                            }
                        L_b381:
                            v11 = (void *)a2 - 32;
                            local_80 = v11->f0x0_32;
                            v190 = (void *)a2 - 24;
                            *(uint8_t *)local_78 = *(uint8_t *)v190;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v191 = (void *)a2 - 8;
                            v192 = *(uint16_u *)v191;
                            if (v192 != 0) {
                                v193 = (uint64_t)v192 << 3;
                                *(uint16_u *)&local_78[16] = v192;
                                *(uint16_u *)&local_78[18] = v192;
                                v194 = sub_144d9c140(4, v193);
                                v195 = 0;
                                do {
                                    v196 = (void *)(v194 + v195);
                                    if (v196 != NULL) {
                                        *(uint64_u *)v196 = 0;
                                    }
                                    v195 = v195 + 8;
                                } while (v193 != v195);
                                *(uint64_u *)&local_78[8] = v194;
                                v197 = (uint32_t)v192 << 3;
                                v198 = *(ptr_u *)((void *)a2 - 16);
                                v199 = 0;
                                do {
                                    *(uint64_u *)(v194 + v199) = *(uint64_u *)(v198 + v199);
                                    v199 = v199 + 8;
                                } while (v197 != v199);
                            }
                            v200 = (void *)v14 - 32;
                            v11->f0x0_32 = v200->f0x0_32;
                            v201 = (void *)v14 - 24;
                            *(uint8_t *)v190 = *(uint8_t *)v201;
                            if (a2 != v14) {
                                v202 = *(uint16_u *)v191;
                                v203 = (void *)v14 - 8;
                                v204 = *(uint16_u *)v203;
                                if (v202 == v204 || *(uint16_u *)((void *)a2 - 6) == 0) {
                                    v205 = v202;
                                    v206 = v204;
                                } else {
                                    v207 = *(uint64_u *)((void *)a2 - 16);
                                    if (v207 == 0) {
                                        v205 = v202;
                                        v206 = v204;
                                    } else {
                                        sub_144d9c130(v207);
                                        v205 = *(uint16_u *)v191;
                                        v206 = *(uint16_u *)v203;
                                    }
                                }
                                if (v205 != v206) {
                                    *(uint16_u *)v191 = v206;
                                    *(uint16_u *)((void *)a2 - 6) = v206;
                                    if (v206 == 0) {
                                        *(uint64_u *)((void *)a2 - 16) = 0;
                                        goto L_b406;
                                    }
                                    v208 = (uint32_t)v206 << 3;
                                    v209 = sub_144d9c140(4, v208);
                                    v210 = 0;
                                    do {
                                        v211 = (void *)(v209 + v210);
                                        if (v211 != NULL) {
                                            *(uint64_u *)v211 = 0;
                                        }
                                        v210 = v210 + 8;
                                    } while (v208 != v210);
                                    *(uint64_u *)((void *)a2 - 16) = v209;
                                    v206 = *(uint16_u *)v191;
                                } else {
                                    v209 = *(uint64_u *)((void *)a2 - 16);
                                }
                                if (v206 != 0) {
                                    v212 = *(ptr_u *)((void *)v14 - 16);
                                    v213 = (uint32_t)v206 << 3;
                                    v214 = 0;
                                    do {
                                        *(uint64_u *)(v209 + v214) = *(uint64_u *)(v212 + v214);
                                        v214 = v214 + 8;
                                    } while (v213 != v214);
                                }
                            }
                        L_b406:
                            v200->f0x0_32 = local_80;
                            *(uint8_t *)v201 = *(uint8_t *)local_78;
                            v215 = (void *)v14 - 8;
                            v216 = *(uint16_u *)v215;
                            v217 = *(uint16_u *)&local_78[16];
                            if (v216 == v217 || *(uint16_u *)((void *)v14 - 6) == 0) {
                                v218 = v216;
                            } else {
                                v219 = *(uint64_u *)((void *)v14 - 16);
                                if (v219 == 0) {
                                    v218 = v216;
                                } else {
                                    sub_144d9c130(v219);
                                    v218 = *(uint16_u *)v215;
                                }
                            }
                            if (v218 != v217) {
                                *(uint16_u *)v215 = v217;
                                *(uint16_u *)((void *)v14 - 6) = v217;
                                if (v217 == 0) {
                                    *(uint64_u *)((void *)v14 - 16) = 0;
                                    sub_140f22fd0(local_78);
                                    v14 = v200;
                                    continue;
                                }
                                v220 = (uint32_t)v217 << 3;
                                v221 = sub_144d9c140(4, v220);
                                v222 = 0;
                                do {
                                    v223 = (void *)(v221 + v222);
                                    if (v223 != NULL) {
                                        *(uint64_u *)v223 = 0;
                                    }
                                    v222 = v222 + 8;
                                } while (v220 != v222);
                                *(uint64_u *)((void *)v14 - 16) = v221;
                                v224 = *(uint16_u *)v215;
                            } else {
                                v224 = v217;
                                v221 = *(uint64_u *)((void *)v14 - 16);
                            }
                            if (v224 == 0) {
                                sub_140f22fd0(local_78);
                                v14 = v200;
                            } else {
                                v225 = *(ptr_u *)&local_78[8];
                                v226 = (uint32_t)v224 << 3;
                                v227 = 0;
                                do {
                                    *(uint64_u *)(v221 + v227) = *(uint64_u *)(v225 + v227);
                                    v227 = v227 + 8;
                                } while (v226 != v227);
                                sub_140f22fd0(local_78);
                                v14 = v200;
                            }
                        } else {
                            v228 = v13->f0x0_32;
                            *(ptr_u *)&local_78[32] = v15;
                            local_80 = v228;
                            *(uint8_t *)local_78 = v13->f0x8_8;
                            *(uint64_u *)&local_78[8] = 0;
                            *(uint32_u *)&local_78[16] = 0;
                            v229 = v13->f0x18_16;
                            if (v229 != 0) {
                                v230 = (uint64_t)v229 << 3;
                                *(uint16_u *)&local_78[16] = v229;
                                *(uint16_u *)&local_78[18] = v229;
                                v231 = sub_144d9c140(4, v230);
                                v232 = 0;
                                do {
                                    v233 = (void *)(v231 + v232);
                                    if (v233 != NULL) {
                                        *(uint64_u *)v233 = 0;
                                    }
                                    v232 = v232 + 8;
                                } while (v230 != v232);
                                *(uint64_u *)&local_78[8] = v231;
                                v234 = (uint32_t)v229 << 3;
                                v235 = (void *)v13->f0x10_64;
                                v236 = 0;
                                do {
                                    *(uint64_u *)(v231 + v236) = *(uint64_u *)(v235 + v236);
                                    v236 = v236 + 8;
                                } while (v234 != v236);
                            }
                            v237 = (void *)v49 - 16;
                            v13->f0x0_32 = v15->f0x0_32;
                            v238 = (void *)v49 - 24;
                            v13->f0x8_8 = *(uint8_t *)v238;
                            if ((void *)&v13->f0x10_64 != v237) {
                                v239 = v13->f0x18_16;
                                v240 = (void *)v49 - 8;
                                v241 = *(uint16_u *)v240;
                                if (v239 == v241 || v13->f0x1a_16 == 0) {
                                    v242 = v239;
                                    v243 = v241;
                                } else {
                                    v244 = v13->f0x10_64;
                                    if (v244 == 0) {
                                        v242 = v239;
                                        v243 = v241;
                                    } else {
                                        sub_144d9c130(v244);
                                        v242 = v13->f0x18_16;
                                        v243 = *(uint16_u *)v240;
                                    }
                                }
                                if (v242 != v243) {
                                    v13->f0x18_16 = v243;
                                    v13->f0x1a_16 = v243;
                                    if (v243 == 0) {
                                        v13->f0x10_64 = 0;
                                        goto L_b281;
                                    }
                                    v245 = (uint32_t)v243 << 3;
                                    v246 = sub_144d9c140(4, v245);
                                    v247 = 0;
                                    do {
                                        v248 = (void *)(v246 + v247);
                                        if (v248 != NULL) {
                                            *(uint64_u *)v248 = 0;
                                        }
                                        v247 = v247 + 8;
                                    } while (v245 != v247);
                                    v13->f0x10_64 = v246;
                                    v243 = v13->f0x18_16;
                                } else {
                                    v246 = v13->f0x10_64;
                                }
                                if (v243 != 0) {
                                    v249 = *(ptr_u *)v237;
                                    v250 = (uint32_t)v243 << 3;
                                    v251 = 0;
                                    do {
                                        *(uint64_u *)(v246 + v251) = *(uint64_u *)(v249 + v251);
                                        v251 = v251 + 8;
                                    } while (v250 != v251);
                                }
                            }
                        L_b281:
                            v15->f0x0_32 = local_80;
                            *(uint8_t *)v238 = *(uint8_t *)local_78;
                            v252 = (void *)v49 - 8;
                            v253 = *(uint16_u *)v252;
                            v254 = *(uint16_u *)&local_78[16];
                            if (v253 == v254) {
                                v255 = v253;
                                v15 = *(ptr_u *)&local_78[32];
                            } else {
                                v15 = *(ptr_u *)&local_78[32];
                                if (*(uint16_u *)((void *)v49 - 6) == 0) {
                                    v255 = v253;
                                } else {
                                    v256 = *(uint64_u *)v237;
                                    if (v256 == 0) {
                                        v255 = v253;
                                    } else {
                                        sub_144d9c130(v256);
                                        v255 = *(uint16_u *)v252;
                                    }
                                }
                            }
                            if (v255 != v254) {
                                *(uint16_u *)v252 = v254;
                                *(uint16_u *)((void *)v49 - 6) = v254;
                                if (v254 == 0) {
                                    *(uint64_u *)v237 = 0;
                                    v2 = *(ptr_u *)&local_78[24];
                                    sub_140f22fd0(local_78);
                                    v11 = a2;
                                    v13 = (void *)v13 + 32;
                                    continue;
                                }
                                v257 = (uint32_t)v254 << 3;
                                v258 = sub_144d9c140(4, v257);
                                v2 = *(ptr_u *)&local_78[24];
                                v259 = 0;
                                do {
                                    v260 = (void *)(v258 + v259);
                                    if (v260 != NULL) {
                                        *(uint64_u *)v260 = 0;
                                    }
                                    v259 = v259 + 8;
                                } while (v257 != v259);
                                *(uint64_u *)v237 = v258;
                                v261 = *(uint16_u *)v252;
                            } else {
                                v261 = v254;
                                v258 = *(uint64_u *)v237;
                                v2 = *(ptr_u *)&local_78[24];
                            }
                            if (v261 == 0) {
                                sub_140f22fd0(local_78);
                                v11 = a2;
                                v13 = (void *)v13 + 32;
                            } else {
                                v262 = *(ptr_u *)&local_78[8];
                                v263 = (uint32_t)v261 << 3;
                                v264 = 0;
                                do {
                                    *(uint64_u *)(v258 + v264) = *(uint64_u *)(v262 + v264);
                                    v264 = v264 + 8;
                                } while (v263 != v264);
                                sub_140f22fd0(local_78);
                                v11 = a2;
                                v13 = (void *)v13 + 32;
                            }
                        }
                    }
                }
                v265 = *(uint64_u *)&local_78[48];
                a3 = (v265 >> 2) + (v265 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_78[40] - (uint64_t)v14)) {
                    sub_1437a8e00(v14, v2, a3);
                    v2 = a2;
                } else {
                    sub_1437a8e00(a1, a2, a3);
                    a1 = v14;
                    a2 = v2;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        *(ptr_u *)&local_78[24] = a2;
        v266 = v1 >> 5;
        v267 = v1 >> 6;
        for (;;) {
            v268 = v267 - 1;
            v269 = (void *)a1 + (v268 << 5);
            local_80 = *(uint32_u *)v269;
            *(uint8_t *)local_78 = *(uint8_t *)(v269 + 8);
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[16] = 0;
            v270 = *(uint16_u *)(v269 + 24);
            if (v270 == 0) goto continue_b438;
            *(uint16_u *)&local_78[16] = v270;
            *(uint16_u *)&local_78[18] = v270;
            v271 = (uint32_t)v270 << 3;
            v272 = sub_144d9c140(4, v271);
            v273 = 0;
            do {
                v274 = (void *)(v272 + v273);
                if (v274 != NULL) {
                    *(uint64_u *)v274 = 0;
                }
                v273 = v273 + 8;
            } while (v271 != v273);
            *(uint64_u *)&local_78[8] = v272;
            v275 = *(uint16_u *)&local_78[16];
            if (v275 == 0) goto continue_b438;
            v276 = *(ptr_u *)(v269 + 16);
            v277 = (uint32_t)v275 << 3;
            v278 = 0;
            do {
                *(uint64_u *)(v272 + v278) = *(uint64_u *)(v276 + v278);
                v278 = v278 + 8;
            } while (v277 != v278);
        continue_b438:
            sub_1437aa5c0(a1, v268, v266, &local_80);
            sub_140f22fd0(local_78);
            if (v267 > 1) {
                v267 = v268;
            } else {
                break;
            }
        }
        v279 = *(ptr_u *)&local_78[24];
        if ((int64_t)((uint64_t)v279 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v280 = v279 - 32;
            v281 = v279 - 16;
            local_80 = *(uint32_u *)v280;
            v282 = v279 - 24;
            *(uint8_t *)local_78 = *(uint8_t *)v282;
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)&local_78[16] = 0;
            v283 = v279 - 8;
            v284 = *(uint16_u *)v283;
            if (v284 != 0) {
                *(uint16_u *)&local_78[16] = v284;
                *(uint16_u *)&local_78[18] = v284;
                v285 = (uint32_t)v284 << 3;
                v286 = sub_144d9c140(4, v285);
                v287 = 0;
                do {
                    v288 = (void *)(v286 + v287);
                    if (v288 != NULL) {
                        *(uint64_u *)v288 = 0;
                    }
                    v287 = v287 + 8;
                } while (v285 != v287);
                *(uint64_u *)&local_78[8] = v286;
                v289 = *(uint16_u *)&local_78[16];
                if (v289 != 0) {
                    v290 = *(ptr_u *)v281;
                    v291 = (uint32_t)v289 << 3;
                    v292 = 0;
                    do {
                        *(uint64_u *)(v286 + v292) = *(uint64_u *)(v290 + v292);
                        v292 = v292 + 8;
                    } while (v291 != v292);
                }
            }
            *(uint32_u *)v280 = a1->f0x0_32;
            *(uint8_t *)v282 = a1->f0x8_8;
            if ((void *)v281 == &a1->f0x10_64) goto continue_b467;
            v293 = *(uint16_u *)v283;
            v294 = a1->f0x18_16;
            if (v293 == v294 || *(uint16_u *)(v279 - 6) == 0) {
                v295 = v293;
                v296 = v294;
            } else {
                v297 = *(uint64_u *)v281;
                if (v297 == 0) {
                    v295 = v293;
                    v296 = v294;
                } else {
                    sub_144d9c130(v297);
                    v295 = *(uint16_u *)v283;
                    v296 = a1->f0x18_16;
                }
            }
            if (v295 != v296) {
                *(uint16_u *)v283 = v296;
                *(uint16_u *)(v279 - 6) = v296;
                if (v296 == 0) {
                    *(uint64_u *)v281 = 0;
                    goto continue_b467;
                }
                v298 = (uint32_t)v296 << 3;
                v299 = sub_144d9c140(4, v298);
                v300 = 0;
                do {
                    v301 = (void *)(v299 + v300);
                    if (v301 != NULL) {
                        *(uint64_u *)v301 = 0;
                    }
                    v300 = v300 + 8;
                } while (v298 != v300);
                *(uint64_u *)v281 = v299;
                v296 = *(uint16_u *)v283;
            } else {
                v299 = *(uint64_u *)v281;
            }
            if (v296 == 0) goto continue_b467;
            v302 = (void *)a1->f0x10_64;
            v303 = (uint32_t)v296 << 3;
            v304 = 0;
            do {
                *(uint64_u *)(v299 + v304) = *(uint64_u *)(v302 + v304);
                v304 = v304 + 8;
            } while (v303 != v304);
        continue_b467:
            v305 = (uint64_t)v280 - (uint64_t)a1;
            sub_1437aa5c0(a1, 0, v305 >> 5, &local_80);
            sub_140f22fd0(local_78);
            if (v305 <= 32) {
                return;
            }
            v279 = v280;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x20_32 == a2) {
        return;
    }
    v306 = a1;
    v307 = (void *)a1 + 32;
    for (;;) {
        v308 = v306->f0x20_32;
        local_80 = v308;
        *(uint8_t *)local_78 = v306->f0x28_8;
        *(uint64_u *)&local_78[8] = 0;
        *(uint32_u *)&local_78[16] = 0;
        v309 = v306->f0x38_16;
        if (v309 != 0) {
            v310 = (uint64_t)v309 << 3;
            *(uint16_u *)&local_78[16] = v309;
            *(uint16_u *)&local_78[18] = v309;
            v311 = sub_144d9c140(4, v310);
            v312 = 0;
            do {
                v313 = (void *)(v311 + v312);
                if (v313 != NULL) {
                    *(uint64_u *)v313 = 0;
                }
                v312 = v312 + 8;
            } while (v310 != v312);
            *(uint64_u *)&local_78[8] = v311;
            v314 = (uint32_t)v309 << 3;
            v315 = (void *)v306->f0x30_64;
            v316 = 0;
            do {
                *(uint64_u *)(v311 + v316) = *(uint64_u *)(v315 + v316);
                v316 = v316 + 8;
            } while (v314 != v316);
        }
        if (v308 >= a1->f0x0_32) {
            v317 = (void *)v307 - 32;
            v318 = v317->f0x0_32;
            if (v308 >= v318) {
                v319 = v308;
                v317 = v307;
            } else {
                v320 = v318;
                v321 = v307;
                for (;;) {
                    v321->f0x0_32 = v320;
                    v321->f0x8_8 = *(uint8_t *)((void *)v321 - 24);
                    v322 = v321->f0x18_16;
                    v323 = (void *)v321 - 8;
                    v324 = *(uint16_u *)v323;
                    if (v322 == v324 || v321->f0x1a_16 == 0) {
                        v325 = v322;
                        v326 = v324;
                    } else {
                        v327 = v321->f0x10_64;
                        if (v327 == 0) {
                            v325 = v322;
                            v326 = v324;
                        } else {
                            sub_144d9c130(v327);
                            v325 = v321->f0x18_16;
                            v326 = *(uint16_u *)v323;
                        }
                    }
                    if (v325 != v326) {
                        v321->f0x18_16 = v326;
                        v321->f0x1a_16 = v326;
                        if (v326 == 0) {
                            v321->f0x10_64 = 0;
                            goto continue_b56;
                        }
                        v328 = (uint32_t)v326 << 3;
                        v329 = sub_144d9c140(4, v328);
                        v330 = 0;
                        do {
                            v331 = (void *)(v329 + v330);
                            if (v331 != NULL) {
                                *(uint64_u *)v331 = 0;
                            }
                            v330 = v330 + 8;
                        } while (v328 != v330);
                        v321->f0x10_64 = v329;
                        v326 = v321->f0x18_16;
                    } else {
                        v329 = v321->f0x10_64;
                    }
                    if (v326 == 0) goto continue_b56;
                    v332 = *(ptr_u *)((void *)v321 - 16);
                    v333 = (uint32_t)v326 << 3;
                    v334 = 0;
                    do {
                        *(uint64_u *)(v329 + v334) = *(uint64_u *)(v332 + v334);
                        v334 = v334 + 8;
                    } while (v333 != v334);
                continue_b56:
                    v335 = local_80;
                    v336 = (void *)v317 - 32;
                    v337 = v336->f0x0_32;
                    if (v335 < v337) {
                        v320 = v337;
                        v321 = v317;
                        v317 = v336;
                    } else {
                        v319 = v335;
                        break;
                    }
                }
            }
            v317->f0x0_32 = v319;
            v317->f0x8_8 = *(uint8_t *)local_78;
            v338 = v317->f0x18_16;
            v339 = *(uint16_u *)&local_78[16];
            if (v338 == v339 || v317->f0x1a_16 == 0) {
                v340 = v338;
            } else {
                v341 = v317->f0x10_64;
                if (v341 == 0) {
                    v340 = v338;
                } else {
                    sub_144d9c130(v341);
                    v340 = v317->f0x18_16;
                }
            }
            if (v340 != v339) {
                v317->f0x18_16 = v339;
                v317->f0x1a_16 = v339;
                if (v339 == 0) {
                    v342 = (void *)v317 + 16;
                    *(uint64_u *)v342 = 0;
                    goto continue_b84;
                }
                v343 = (uint32_t)v339 << 3;
                v344 = sub_144d9c140(4, v343);
                v345 = 0;
                do {
                    v346 = (void *)(v344 + v345);
                    if (v346 != NULL) {
                        *(uint64_u *)v346 = 0;
                    }
                    v345 = v345 + 8;
                } while (v343 != v345);
                v317->f0x10_64 = v344;
                v347 = v317->f0x18_16;
            } else {
                v347 = v339;
                v344 = v317->f0x10_64;
            }
            if (v347 == 0) goto continue_b84;
            v348 = *(ptr_u *)&local_78[8];
            v349 = (uint32_t)v347 << 3;
            v350 = 0;
            do {
                *(uint64_u *)(v344 + v350) = *(uint64_u *)(v348 + v350);
                v350 = v350 + 8;
            } while (v349 != v350);
        } else {
            v351 = v307;
            v352 = (void *)v306 + 64;
            do {
                v353 = (void *)v351 - 32;
                v354 = v352 - 32;
                *(uint32_u *)v354 = v353->f0x0_32;
                *(uint8_t *)(v352 - 24) = *(uint8_t *)((void *)v351 - 24);
                v355 = v352 - 8;
                v356 = *(uint16_u *)v355;
                v357 = (void *)v351 - 8;
                v358 = *(uint16_u *)v357;
                if (v356 == v358 || *(uint16_u *)(v352 - 6) == 0) {
                    v359 = v356;
                    v360 = v358;
                } else {
                    v361 = *(uint64_u *)(v352 - 16);
                    if (v361 == 0) {
                        v359 = v356;
                        v360 = v358;
                    } else {
                        sub_144d9c130(v361);
                        v359 = *(uint16_u *)v355;
                        v360 = *(uint16_u *)v357;
                    }
                }
                if (v359 != v360) {
                    *(uint16_u *)v355 = v360;
                    *(uint16_u *)(v352 - 6) = v360;
                    if (v360 == 0) {
                        *(uint64_u *)(v352 - 16) = 0;
                        goto continue_b30;
                    }
                    v362 = (uint32_t)v360 << 3;
                    v363 = sub_144d9c140(4, v362);
                    v364 = 0;
                    do {
                        v365 = (void *)(v363 + v364);
                        if (v365 != NULL) {
                            *(uint64_u *)v365 = 0;
                        }
                        v364 = v364 + 8;
                    } while (v362 != v364);
                    *(uint64_u *)(v352 - 16) = v363;
                    v360 = *(uint16_u *)v355;
                } else {
                    v363 = *(uint64_u *)(v352 - 16);
                }
                if (v360 == 0) goto continue_b30;
                v366 = *(ptr_u *)((void *)v351 - 16);
                v367 = (uint32_t)v360 << 3;
                v368 = 0;
                do {
                    *(uint64_u *)(v363 + v368) = *(uint64_u *)(v366 + v368);
                    v368 = v368 + 8;
                } while (v367 != v368);
            continue_b30:
                v351 = v353;
                v352 = v354;
            } while (v351 != a1);
            a1->f0x0_32 = local_80;
            a1->f0x8_8 = *(uint8_t *)local_78;
            v369 = a1->f0x18_16;
            v370 = *(uint16_u *)&local_78[16];
            if (v369 == v370 || a1->f0x1a_16 == 0) {
                v371 = v369;
            } else {
                v372 = a1->f0x10_64;
                if (v372 == 0) {
                    v371 = v369;
                } else {
                    sub_144d9c130(v372);
                    v371 = a1->f0x18_16;
                }
            }
            if (v371 != v370) {
                a1->f0x18_16 = v370;
                a1->f0x1a_16 = v370;
                if (v370 == 0) {
                    v373 = (void *)a1 + 16;
                    *(uint64_u *)v373 = 0;
                    goto continue_b84;
                }
                v374 = (uint32_t)v370 << 3;
                v375 = sub_144d9c140(4, v374);
                v376 = 0;
                do {
                    v377 = (void *)(v375 + v376);
                    if (v377 != NULL) {
                        *(uint64_u *)v377 = 0;
                    }
                    v376 = v376 + 8;
                } while (v374 != v376);
                a1->f0x10_64 = v375;
                v378 = a1->f0x18_16;
            } else {
                v378 = v370;
                v375 = a1->f0x10_64;
            }
            if (v378 == 0) goto continue_b84;
            v379 = *(ptr_u *)&local_78[8];
            v380 = (uint32_t)v378 << 3;
            v381 = 0;
            do {
                *(uint64_u *)(v375 + v381) = *(uint64_u *)(v379 + v381);
                v381 = v381 + 8;
            } while (v380 != v381);
        }
    continue_b84:
        sub_140f22fd0(local_78);
        if ((void *)&v307->f0x20_32 != a2) {
            v306 = v307;
            v307 = (void *)v307 + 32;
        } else {
            break;
        }
    }
    return;
}

void sub_1437aa5c0(void *a1, int64_t a2, uint64_t a3, struct s_1437aa5c0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7, v40;
    uint64_t v5, v16, v17, v18, v19, v22, v23, v32, v33, v34, v35, v38, v39, v50, v51, v52, v53, v56,
        v57, v64, v65, v66, v67, v70, v71;
    void *v8, *v9, *v10, *v12, *v20, *v21, *v24, *v25, *v26, *v28, *v36, *v37, *v41, *v43, *v44, *v46,
        *v54, *v55, *v58, *v59, *v68, *v69;
    uint16_t v11, v13, v14, v15, v27, v29, v30, v31, v45, v47, v48, v49, v60, v61, v62, v63;
    uint32_t v42;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + (v6 << 5)) < *(uint32_u *)(a1 + (v7 << 5)) ? v7 : v6;
            v8 = a1 + (v3 << 5);
            v9 = a1 + (v4 << 5);
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint8_t *)(v9 + 8) = *(uint8_t *)(v8 + 8);
            if (v4 == v3) goto continue_b20;
            v10 = v9 + 24;
            v11 = *(uint16_u *)v10;
            v12 = v8 + 24;
            v13 = *(uint16_u *)v12;
            if (v11 == v13 || *(uint16_u *)(v9 + 26) == 0) {
                v14 = v11;
                v15 = v13;
            } else {
                v16 = *(uint64_u *)(v9 + 16);
                if (v16 == 0) {
                    v14 = v11;
                    v15 = v13;
                } else {
                    sub_144d9c130(v16);
                    v14 = *(uint16_u *)v10;
                    v15 = *(uint16_u *)v12;
                }
            }
            if (v14 != v15) {
                *(uint16_u *)v10 = v15;
                *(uint16_u *)(v9 + 26) = v15;
                if (v15 == 0) {
                    *(uint64_u *)(v9 + 16) = 0;
                    goto continue_b20;
                }
                v17 = (uint32_t)v15 << 3;
                v18 = sub_144d9c140(4, v17);
                v19 = 0;
                do {
                    v20 = (void *)(v18 + v19);
                    if (v20 != NULL) {
                        *(uint64_u *)v20 = 0;
                    }
                    v19 = v19 + 8;
                } while (v17 != v19);
                *(uint64_u *)(v9 + 16) = v18;
                v15 = *(uint16_u *)v10;
            } else {
                v18 = *(uint64_u *)(v9 + 16);
            }
            if (v15 == 0) goto continue_b20;
            v21 = *(ptr_u *)(v8 + 16);
            v22 = (uint32_t)v15 << 3;
            v23 = 0;
            do {
                *(uint64_u *)(v18 + v23) = *(uint64_u *)(v21 + v23);
                v23 = v23 + 8;
            } while (v22 != v23);
        continue_b20:
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v24 = a1 + (v1 << 5);
        v25 = a1 + (v2 << 5);
        *(uint32_u *)v25 = *(uint32_u *)v24;
        *(uint8_t *)(v25 + 8) = *(uint8_t *)(v24 + 8);
        if (v2 != v1) {
            v26 = v25 + 24;
            v27 = *(uint16_u *)v26;
            v28 = v24 + 24;
            v29 = *(uint16_u *)v28;
            if (v27 == v29 || *(uint16_u *)(v25 + 26) == 0) {
                v30 = v27;
                v31 = v29;
            } else {
                v32 = *(uint64_u *)(v25 + 16);
                if (v32 == 0) {
                    v30 = v27;
                    v31 = v29;
                } else {
                    sub_144d9c130(v32);
                    v30 = *(uint16_u *)v26;
                    v31 = *(uint16_u *)v28;
                }
            }
            if (v30 != v31) {
                *(uint16_u *)v26 = v31;
                *(uint16_u *)(v25 + 26) = v31;
                if (v31 == 0) {
                    *(uint64_u *)(v25 + 16) = 0;
                    goto L_b41;
                }
                v33 = (uint32_t)v31 << 3;
                v34 = sub_144d9c140(4, v33);
                v35 = 0;
                do {
                    v36 = (void *)(v34 + v35);
                    if (v36 != NULL) {
                        *(uint64_u *)v36 = 0;
                    }
                    v35 = v35 + 8;
                } while (v33 != v35);
                *(uint64_u *)(v25 + 16) = v34;
                v31 = *(uint16_u *)v26;
            } else {
                v34 = *(uint64_u *)(v25 + 16);
            }
            if (v31 != 0) {
                v37 = *(ptr_u *)(v24 + 16);
                v38 = (uint32_t)v31 << 3;
                v39 = 0;
                do {
                    *(uint64_u *)(v34 + v39) = *(uint64_u *)(v37 + v39);
                    v39 = v39 + 8;
                } while (v38 != v39);
            }
        }
    L_b41:
        v3 = v1;
    }
    while (v3 > a2) {
        v40 = (v3 - 1) >> 1;
        v41 = a1 + (v40 << 5);
        v42 = *(uint32_u *)v41;
        if (v42 >= a4->f0x0_32) break;
        v43 = a1 + (v3 << 5);
        *(uint32_u *)v43 = v42;
        *(uint8_t *)(v43 + 8) = *(uint8_t *)(v41 + 8);
        if (v3 == v40) {
            v3 = v40;
            continue;
        }
        v44 = v43 + 24;
        v45 = *(uint16_u *)v44;
        v46 = v41 + 24;
        v47 = *(uint16_u *)v46;
        if (v45 == v47 || *(uint16_u *)(v43 + 26) == 0) {
            v48 = v45;
            v49 = v47;
        } else {
            v50 = *(uint64_u *)(v43 + 16);
            if (v50 == 0) {
                v48 = v45;
                v49 = v47;
            } else {
                sub_144d9c130(v50);
                v48 = *(uint16_u *)v44;
                v49 = *(uint16_u *)v46;
            }
        }
        if (v48 != v49) {
            *(uint16_u *)v44 = v49;
            *(uint16_u *)(v43 + 26) = v49;
            if (v49 == 0) {
                *(uint64_u *)(v43 + 16) = 0;
                v3 = v40;
                continue;
            }
            v51 = (uint32_t)v49 << 3;
            v52 = sub_144d9c140(4, v51);
            v53 = 0;
            do {
                v54 = (void *)(v52 + v53);
                if (v54 != NULL) {
                    *(uint64_u *)v54 = 0;
                }
                v53 = v53 + 8;
            } while (v51 != v53);
            *(uint64_u *)(v43 + 16) = v52;
            v49 = *(uint16_u *)v44;
        } else {
            v52 = *(uint64_u *)(v43 + 16);
        }
        if (v49 == 0) {
            v3 = v40;
            continue;
        }
        v55 = *(ptr_u *)(v41 + 16);
        v56 = (uint32_t)v49 << 3;
        v57 = 0;
        do {
            *(uint64_u *)(v52 + v57) = *(uint64_u *)(v55 + v57);
            v57 = v57 + 8;
        } while (v56 != v57);
        v3 = v40;
    }
    v58 = a1 + (v3 << 5);
    *(uint32_u *)v58 = a4->f0x0_32;
    *(uint8_t *)(v58 + 8) = a4->f0x8_8;
    if (v58 == a4) {
        return;
    }
    v59 = v58 + 24;
    v60 = *(uint16_u *)v59;
    v61 = a4->f0x18_16;
    if (v60 == v61 || *(uint16_u *)(v58 + 26) == 0) {
        v62 = v60;
        v63 = v61;
    } else {
        v64 = *(uint64_u *)(v58 + 16);
        if (v64 == 0) {
            v62 = v60;
            v63 = v61;
        } else {
            sub_144d9c130(v64);
            v62 = *(uint16_u *)v59;
            v63 = a4->f0x18_16;
        }
    }
    if (v62 != v63) {
        *(uint16_u *)v59 = v63;
        *(uint16_u *)(v58 + 26) = v63;
        if (v63 == 0) {
            *(uint64_u *)(v58 + 16) = 0;
            return;
        }
        v65 = (uint32_t)v63 << 3;
        v66 = sub_144d9c140(4, v65);
        v67 = 0;
        do {
            v68 = (void *)(v66 + v67);
            if (v68 != NULL) {
                *(uint64_u *)v68 = 0;
            }
            v67 = v67 + 8;
        } while (v65 != v67);
        *(uint64_u *)(v58 + 16) = v66;
        v63 = *(uint16_u *)v59;
    } else {
        v66 = *(uint64_u *)(v58 + 16);
    }
    if (v63 != 0) {
        v69 = (void *)a4->f0x10_64;
        v70 = (uint32_t)v63 << 3;
        v71 = 0;
        do {
            *(uint64_u *)(v66 + v71) = *(uint64_u *)(v69 + v71);
            v71 = v71 + 8;
        } while (v70 != v71);
    }
    return;
}

void sub_1437aa9f0(struct s_1437aa9f0_0 *a1, struct s_1437aa9f0_1 *a2, struct s_1437aa9f0_2 *a3)
{
    uint32_t v1, v2, v3, v8, v9, v10, v38, v42, v71, v72, v77, v78, v79;
    uint8_t v4, v5, v39, v62, v73, v74;
    uint16_t v6, v17, v18, v19, v20, v29, v30, v40, v50, v51, v52, v53, v63, v64, v75, v86, v87, v88,
        v89, v98, v99;
    bool v7, v41, v76;
    uint64_t v11, v12, v13, v16, v21, v22, v23, v24, v27, v28, v31, v32, v33, v34, v36, v37, v43, v44,
        v45, v46, v49, v54, v55, v56, v57, v60, v61, v65, v66, v67, v68, v70, v80, v81, v82, v85, v90,
        v91, v92, v93, v96, v97, v100, v101, v102, v103, v105, v106;
    void *v14, *v15, *v25, *v26, *v35, *v47, *v48, *v58, *v59, *v69, *v83, *v84, *v94, *v95, *v104;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_60[32];

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        v3 = v1;
    } else {
        local_68 = v1;
        *(ptr_u *)local_70 = a3;
        v4 = a2->f0x8_8;
        v5 = v4;
        *(uint8_t *)local_60 = v4;
        *(uint64_u *)&local_60[8] = 0;
        *(uint32_u *)&local_60[16] = 0;
        v6 = a2->f0x18_16;
        v7 = v6 == 0;
        if (v7) {
            v8 = v2;
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v12 = (uint64_t)v6 << 3;
            *(uint16_u *)&local_60[16] = v6;
            *(uint16_u *)&local_60[18] = v6;
            v11 = sub_144d9c140(4, v12);
            v13 = 0;
            do {
                v14 = (void *)(v11 + v13);
                if (v14 != NULL) {
                    *(uint64_u *)v14 = 0;
                }
                v13 = v13 + 8;
            } while (v12 != v13);
            *(uint64_u *)&local_60[8] = v11;
            v15 = (void *)a2->f0x10_64;
            v16 = 0;
            do {
                *(uint64_u *)(v11 + v16) = *(uint64_u *)(v15 + v16);
                v16 = v16 + 8;
            } while (v12 != v16);
            v8 = a1->f0x0_32;
            v9 = v6;
            v10 = v6;
        }
        a2->f0x0_32 = v8;
        a2->f0x8_8 = a1->f0x8_8;
        if ((void *)a2 != a1) {
            v17 = a2->f0x18_16;
            v18 = a1->f0x18_16;
            if (v17 == v18 || a2->f0x1a_16 == 0) {
                v19 = v17;
                v20 = v18;
            } else {
                v21 = a2->f0x10_64;
                if (v21 == 0) {
                    v19 = v17;
                    v20 = v18;
                } else {
                    sub_144d9c130(v21);
                    v19 = a2->f0x18_16;
                    v20 = a1->f0x18_16;
                }
            }
            if (v19 != v20) {
                a2->f0x18_16 = v20;
                a2->f0x1a_16 = v20;
                if (v20 == 0) {
                    a2->f0x10_64 = 0;
                    goto L_b28;
                }
                *(uint8_t *)&local_60[24] = v4;
                v22 = (uint32_t)v20 << 3;
                v23 = sub_144d9c140(4, v22);
                v24 = 0;
                do {
                    v25 = (void *)(v23 + v24);
                    if (v25 != NULL) {
                        *(uint64_u *)v25 = 0;
                    }
                    v24 = v24 + 8;
                } while (v22 != v24);
                a2->f0x10_64 = v23;
                v20 = a2->f0x18_16;
                v5 = *(uint8_t *)&local_60[24];
            } else {
                v23 = a2->f0x10_64;
            }
            if (v20 != 0) {
                v26 = (void *)a1->f0x10_64;
                v27 = (uint32_t)v20 << 3;
                v28 = 0;
                do {
                    *(uint64_u *)(v23 + v28) = *(uint64_u *)(v26 + v28);
                    v28 = v28 + 8;
                } while (v27 != v28);
            }
        }
    L_b28:
        a1->f0x0_32 = v1;
        a1->f0x8_8 = v5;
        v29 = a1->f0x18_16;
        if (v29 == (uint16_t)v9 || a1->f0x1a_16 == 0) {
            v30 = v29;
        } else {
            v31 = a1->f0x10_64;
            if (v31 == 0) {
                v30 = v29;
            } else {
                sub_144d9c130(v31);
                v30 = a1->f0x18_16;
            }
        }
        if (v30 != (uint16_t)v9) {
            a1->f0x18_16 = v9;
            a1->f0x1a_16 = v9;
            if (v7) {
                a1->f0x10_64 = 0;
                goto L_b45;
            }
            v32 = v10 << 3;
            v33 = sub_144d9c140(4, v32);
            v34 = 0;
            do {
                v35 = (void *)(v33 + v34);
                if (v35 != NULL) {
                    *(uint64_u *)v35 = 0;
                }
                v34 = v34 + 8;
            } while (v32 != v34);
            a1->f0x10_64 = v33;
            v9 = a1->f0x18_16;
            v10 = v9;
        } else {
            v33 = a1->f0x10_64;
        }
        if ((uint16_t)v9 != 0) {
            v36 = v10 << 3;
            v37 = 0;
            do {
                *(uint64_u *)(v33 + v37) = *(uint64_u *)(v11 + v37);
                v37 = v37 + 8;
            } while (v36 != v37);
        }
    L_b45:
        sub_140f22fd0(local_60);
        a3 = *(ptr_u *)local_70;
        v3 = a2->f0x0_32;
    }
    v38 = a3->f0x0_32;
    if (v38 >= v3) {
        return;
    }
    local_68 = v38;
    v39 = a3->f0x8_8;
    *(uint8_t *)local_60 = v39;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint8_t *)local_70 = v39;
    v40 = a3->f0x18_16;
    v41 = v40 == 0;
    if (v41) {
        v42 = 0;
        v43 = 0;
        v44 = 0;
    } else {
        v45 = (uint64_t)v40 << 3;
        *(uint16_u *)&local_60[16] = v40;
        *(uint16_u *)&local_60[18] = v40;
        v44 = sub_144d9c140(4, v45);
        v46 = 0;
        do {
            v47 = (void *)(v44 + v46);
            if (v47 != NULL) {
                *(uint64_u *)v47 = 0;
            }
            v46 = v46 + 8;
        } while (v45 != v46);
        *(uint64_u *)&local_60[8] = v44;
        v48 = (void *)a3->f0x10_64;
        v49 = 0;
        do {
            *(uint64_u *)(v44 + v49) = *(uint64_u *)(v48 + v49);
            v49 = v49 + 8;
        } while (v45 != v49);
        v3 = a2->f0x0_32;
        v42 = v40;
        v43 = v40;
    }
    a3->f0x0_32 = v3;
    a3->f0x8_8 = a2->f0x8_8;
    if ((void *)a3 != a2) {
        v50 = a3->f0x18_16;
        v51 = a2->f0x18_16;
        if (v50 == v51 || a3->f0x1a_16 == 0) {
            v52 = v50;
            v53 = v51;
        } else {
            v54 = a3->f0x10_64;
            if (v54 == 0) {
                v52 = v50;
                v53 = v51;
            } else {
                sub_144d9c130(v54);
                v52 = a3->f0x18_16;
                v53 = a2->f0x18_16;
            }
        }
        if (v52 != v53) {
            a3->f0x18_16 = v53;
            a3->f0x1a_16 = v53;
            if (v53 == 0) {
                a3->f0x10_64 = 0;
                goto L_b74;
            }
            *(ptr_u *)&local_60[24] = a1;
            v55 = (uint32_t)v53 << 3;
            v56 = sub_144d9c140(4, v55);
            v57 = 0;
            do {
                v58 = (void *)(v56 + v57);
                if (v58 != NULL) {
                    *(uint64_u *)v58 = 0;
                }
                v57 = v57 + 8;
            } while (v55 != v57);
            a3->f0x10_64 = v56;
            v53 = a3->f0x18_16;
            a1 = *(ptr_u *)&local_60[24];
        } else {
            v56 = a3->f0x10_64;
        }
        if (v53 != 0) {
            v59 = (void *)a2->f0x10_64;
            v60 = (uint32_t)v53 << 3;
            v61 = 0;
            do {
                *(uint64_u *)(v56 + v61) = *(uint64_u *)(v59 + v61);
                v61 = v61 + 8;
            } while (v60 != v61);
        }
    }
L_b74:
    v62 = *(uint8_t *)local_70;
    a2->f0x0_32 = v38;
    a2->f0x8_8 = v62;
    v63 = a2->f0x18_16;
    if (v63 == (uint16_t)v42 || a2->f0x1a_16 == 0) {
        v64 = v63;
    } else {
        v65 = a2->f0x10_64;
        if (v65 == 0) {
            v64 = v63;
        } else {
            sub_144d9c130(v65);
            v64 = a2->f0x18_16;
        }
    }
    if (v64 != (uint16_t)v42) {
        a2->f0x18_16 = v42;
        a2->f0x1a_16 = v42;
        if (v41) {
            a2->f0x10_64 = 0;
            goto L_b91;
        }
        v66 = (uint32_t)v43 << 3;
        v67 = sub_144d9c140(4, v66);
        v68 = 0;
        do {
            v69 = (void *)(v67 + v68);
            if (v69 != NULL) {
                *(uint64_u *)v69 = 0;
            }
            v68 = v68 + 8;
        } while (v66 != v68);
        a2->f0x10_64 = v67;
        v42 = a2->f0x18_16;
        v43 = v42;
    } else {
        v67 = a2->f0x10_64;
    }
    if ((uint16_t)v42 != 0) {
        v43 = (uint32_t)v43 << 3;
        v70 = 0;
        do {
            *(uint64_u *)(v67 + v70) = *(uint64_u *)(v44 + v70);
            v70 = v70 + 8;
        } while (v43 != v70);
    }
L_b91:
    sub_140f22fd0(local_60);
    v71 = a2->f0x0_32;
    v72 = a1->f0x0_32;
    if (v71 >= v72) {
        return;
    }
    local_68 = v71;
    v73 = a2->f0x8_8;
    v74 = v73;
    *(uint8_t *)local_60 = v73;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    v75 = a2->f0x18_16;
    v76 = v75 == 0;
    if (v76) {
        v77 = v72;
        v78 = 0;
        v79 = 0;
        v80 = 0;
    } else {
        v81 = (uint64_t)v75 << 3;
        *(uint16_u *)&local_60[16] = v75;
        *(uint16_u *)&local_60[18] = v75;
        v80 = sub_144d9c140(4, v81);
        v82 = 0;
        do {
            v83 = (void *)(v80 + v82);
            if (v83 != NULL) {
                *(uint64_u *)v83 = 0;
            }
            v82 = v82 + 8;
        } while (v81 != v82);
        *(uint64_u *)&local_60[8] = v80;
        v84 = (void *)a2->f0x10_64;
        v85 = 0;
        do {
            *(uint64_u *)(v80 + v85) = *(uint64_u *)(v84 + v85);
            v85 = v85 + 8;
        } while (v81 != v85);
        v77 = a1->f0x0_32;
        v78 = v75;
        v79 = v75;
    }
    a2->f0x0_32 = v77;
    a2->f0x8_8 = a1->f0x8_8;
    if ((void *)a2 != a1) {
        v86 = a2->f0x18_16;
        v87 = a1->f0x18_16;
        if (v86 == v87 || a2->f0x1a_16 == 0) {
            v88 = v86;
            v89 = v87;
        } else {
            v90 = a2->f0x10_64;
            if (v90 == 0) {
                v88 = v86;
                v89 = v87;
            } else {
                sub_144d9c130(v90);
                v88 = a2->f0x18_16;
                v89 = a1->f0x18_16;
            }
        }
        if (v88 != v89) {
            a2->f0x18_16 = v89;
            a2->f0x1a_16 = v89;
            if (v89 == 0) {
                a2->f0x10_64 = 0;
                goto L_b119;
            }
            *(uint8_t *)local_70 = v73;
            v91 = (uint32_t)v89 << 3;
            v92 = sub_144d9c140(4, v91);
            v93 = 0;
            do {
                v94 = (void *)(v92 + v93);
                if (v94 != NULL) {
                    *(uint64_u *)v94 = 0;
                }
                v93 = v93 + 8;
            } while (v91 != v93);
            a2->f0x10_64 = v92;
            v89 = a2->f0x18_16;
            v74 = *(uint8_t *)local_70;
        } else {
            v92 = a2->f0x10_64;
        }
        if (v89 != 0) {
            v95 = (void *)a1->f0x10_64;
            v96 = (uint32_t)v89 << 3;
            v97 = 0;
            do {
                *(uint64_u *)(v92 + v97) = *(uint64_u *)(v95 + v97);
                v97 = v97 + 8;
            } while (v96 != v97);
        }
    }
L_b119:
    a1->f0x0_32 = v71;
    a1->f0x8_8 = v74;
    v98 = a1->f0x18_16;
    if (v98 == (uint16_t)v78 || a1->f0x1a_16 == 0) {
        v99 = v98;
    } else {
        v100 = a1->f0x10_64;
        if (v100 == 0) {
            v99 = v98;
        } else {
            sub_144d9c130(v100);
            v99 = a1->f0x18_16;
        }
    }
    if (v99 != (uint16_t)v78) {
        a1->f0x18_16 = v78;
        a1->f0x1a_16 = v78;
        if (v76) {
            a1->f0x10_64 = 0;
            sub_140f22fd0(local_60);
            return;
        }
        v101 = v79 << 3;
        v102 = sub_144d9c140(4, v101);
        v103 = 0;
        do {
            v104 = (void *)(v102 + v103);
            if (v104 != NULL) {
                *(uint64_u *)v104 = 0;
            }
            v103 = v103 + 8;
        } while (v101 != v103);
        a1->f0x10_64 = v102;
        v78 = a1->f0x18_16;
        v79 = v78;
    } else {
        v102 = a1->f0x10_64;
    }
    if ((uint16_t)v78 != 0) {
        v105 = v79 << 3;
        v106 = 0;
        do {
            *(uint64_u *)(v102 + v106) = *(uint64_u *)(v80 + v106);
            v106 = v106 + 8;
        } while (v105 != v106);
    }
    sub_140f22fd0(local_60);
    return;
}
