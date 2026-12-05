#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140537580.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140104a00.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1418a93d0.h"
#include "unsorted/141a1c870.h"
#include "unsorted/14388aca0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140537580(struct s_140537580_0 *a1)
{
    uint64_t r14;
    uint32_t v1, v13, v18, v19, v20, v22, v23, v30, v38, v39, v57, v69, v74, v82, v83, v86, v88, v90,
        v103, v105, v114, v115, v116, v118, v119, v126, v134, v135, v153, v165, v170, v178, v179, v182,
        v184, v186, v198, v203, v206, v216, v217, v219, v220, v221, v223, v224, v231, v239, v240, v259,
        v271, v276, v284, v285, v288, v290, v292, v310, v311, v313, v314, v315, v317, v318, v325, v334,
        v335, v353, v365, v370, v378, v379, v383, v385, v387;
    struct s_140537580_34 *v2, *v11, *v109, *v207, *v301;
    struct s_140537580_35 *v3;
    void *v4, *v14, *v24, *v28, *v81, *v99, *v100, *v120, *v124, *v177, *v195, *v196, *v199, *v210, *v211,
        *v212, *v225, *v229, *v283, *v304, *v305, *v306, *v319, *v323, *v377;
    uint8_t v5, v36, v37, v42, v44, v55, v56, v60, v61, v101, v132, v133, v138, v140, v151, v152, v156,
        v157, v202, v208, v237, v238, v243, v245, v248, v257, v258, v262, v263, v302, v332, v333, v338,
        v340, v351, v352, v356, v357;
    uint16_t v6, v40, v45, v47, v48, v58, v63, v75, v77, v104, v136, v141, v143, v144, v154, v159, v171,
        v173, v241, v246, v249, v250, v260, v265, v277, v279, v336, v341, v343, v344, v354, v359, v371,
        v373;
    uint64_t v7, v8, v9, v10, v12, v15, v16, v17, v29, v43, v49, v50, v51, v52, v53, v62, v65, v66, v67,
        v70, v71, v72, v76, v79, v80, v85, v97, v98, v106, v107, v108, v110, v111, v112, v113, v125, v139,
        v145, v146, v147, v148, v149, v158, v161, v162, v163, v166, v167, v168, v172, v175, v176, v181,
        v193, v194, v200, v204, v205, v209, v213, v214, v215, v230, v244, v251, v252, v253, v254, v255,
        v264, v267, v268, v269, v272, v273, v274, v278, v281, v282, v287, v299, v303, v307, v308, v309,
        v324, v339, v345, v346, v347, v348, v349, v358, v361, v362, v363, v366, v367, v368, v372, v375,
        v376, v381, v382;
    bool v21, v27, v31, v32, v35, v41, v46, v54, v59, v64, v68, v73, v78, v84, v87, v92, v96, v117, v123,
        v127, v128, v131, v137, v142, v150, v155, v160, v164, v169, v174, v180, v183, v188, v192, v218,
        v222, v228, v232, v233, v236, v242, v247, v256, v261, v266, v270, v275, v280, v286, v289, v294,
        v298, v312, v316, v322, v326, v327, v330, v337, v342, v350, v355, v360, v364, v369, v374, v380,
        v384, v389, v393;
    int64_t v25, v26, v33, v34, v89, v91, v93, v94, v95, v121, v122, v129, v130, v185, v187, v189, v190,
        v191, v226, v227, v234, v235, v291, v293, v295, v296, v297, v320, v321, v328, v329, v386, v388,
        v390, v391, v392;
    struct s_140537580_37 *v102;
    struct s_1418a9540_0 *v197;
    struct s_140537580_38 *v201;
    struct s_140537580_39 *v300;
    struct s_140537580_40 *v331;
    uint8_t local_80[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (r14 & 0xffffffffffffff00) | 1;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_80[32] = a1;
    if (a1 == NULL) {
        v3 = NULL;
        *(uint32_u *)&local_80[12] = 0;
        v4 = (void *)v2 + 5003;
    } else {
        v5 = v2->f0x138b_8;
        v3 = (struct s_140537580_35 *)sub_144e25990(a1->f0x9c_32);
        if (v3 == NULL) {
            *(uint32_u *)&local_80[12] = 0;
            v4 = (void *)v2 + 5003;
        } else if (v5 == 0) {
            *(uint32_u *)&local_80[12] = 0;
            v4 = (void *)v2 + 5003;
        } else {
            v6 = v3->f0x14_16;
            v7 = (uint64_t)v6 & 0xff;
            if (v7 != 255) {
                v8 = (uint32_t)v7 >> 6;
                v9 = v8 << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                    *(uint32_u *)&local_80[12] = 0;
                    v4 = (void *)v2 + 5003;
                    goto L_b43;
                }
                v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
                v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
                if ((v12 & v10) == 0) {
                    v13 = (v8 & 0xffffffffffffff00) | 1;
                    v14 = (void *)v2 + 5003;
                } else {
                    *(ptr_u *)&local_80[16] = (void *)v2 + 5003;
                    *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                    v15 = (uint8_t)v3->f0x14_16;
                    v16 = v15 * 24;
                    v17 = v16 + (uint64_t)g_14a9b3708;
                    v18 = *(uint32_u *)v17 - 1;
                    *(uint32_u *)v17 = v18;
                    if ((uint8_t)v18 == 0) {
                        if ((v18 & 0xff0000) == 0) {
                            if ((v18 & 0xff00) != 0) {
                                v19 = *(uint32_u *)v17;
                                for (;;) {
                                    v20 = *(uint32_u *)v17;
                                    v21 = v19 == v20;
                                    *(uint32_u *)v17 = v21 ? v19 & 0xffff00ff : v20;
                                    v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                    if (v19 != v20) {
                                        v19 = v22;
                                    } else {
                                        break;
                                    }
                                }
                                v23 = (v22 >> 8) & 0xff;
                                if (v23 != 0) {
                                    v24 = (void *)g_14a9b3710 + v16;
                                    v25 = *(uint64_u *)v24;
                                    *(uint64_u *)local_80 = v25;
                                    for (;;) {
                                        if (v25 < 0) {
                                            if ((uint8_t)sub_1400062d0(v24, v23, local_80) != 0) break;
                                            v25 = *(uint64_u *)local_80;
                                        } else {
                                            v26 = *(uint64_u *)v24;
                                            v27 = v25 == v26;
                                            *(uint64_u *)v24 = v27 ? v25 + ((uint64_t)v23 << 32) : (uint64_t)v26;
                                            v25 = v27 ? v25 : v26;
                                            if (*(uint64_u *)local_80 == (uint64_t)v25) break;
                                            *(uint64_u *)local_80 = v25;
                                        }
                                    }
                                }
                            }
                        } else {
                            v28 = (void *)g_14a9b3718 + v16;
                            v29 = v18;
                            for (;;) {
                                if (((uint32_t)v29 & 0xff0000) == 0) break;
                                v30 = *(uint32_u *)v17;
                                v31 = (uint32_t)v29 == v30;
                                *(uint32_u *)v17 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                                v32 = (uint32_t)v29 != v30;
                                if (v32) {
                                    v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                } else {
                                    v33 = *(uint64_u *)v28;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v33;
                                        for (;;) {
                                            if (v33 > -1) {
                                                v34 = *(uint64_u *)v28;
                                                v35 = v33 == v34;
                                                *(uint64_u *)v28 = v35 ? v33 + 4294967296 : v34;
                                                v33 = v35 ? v33 : v34;
                                                if (*(uint64_u *)local_80 == (uint64_t)v33) goto break_b281;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v28, 1, local_80) != 0) goto break_b281;
                                            v33 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b281:
                                if (!v32) break;
                            }
                        }
                    }
                    v36 = v3->f0x15_8;
                    v37 = v3->f0x14_8;
                    v38 = (uint64_t)v36 - 1;
                    v39 = ((uint32_t)v36 << 8) | v37;
                    v40 = v3->f0x14_16;
                    v41 = (uint16_t)v39 == v40;
                    v3->f0x14_16 = v41 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)) : v40;
                    if (v41) {
                        v42 = v38;
                    } else {
                        v43 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                        for (;;) {
                            v44 = (uint8_t)(v43 >> 8) - 1;
                            v45 = v3->f0x14_16;
                            v46 = (uint16_t)v43 == v45;
                            v3->f0x14_16 = v46 ? (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v44 << 8)) : v45;
                            if ((uint16_t)v43 != v45) {
                                v43 = v46 ? v43 : (v43 & 0xffffffffffff0000) | v45;
                            } else {
                                v42 = v44;
                                break;
                            }
                        }
                    }
                    v14 = *(ptr_u *)&local_80[16];
                    if (v42 == 0) {
                        v47 = *(uint16_u *)&g_14a9b3dac;
                        v48 = *(uint16_u *)&g_14a9b3dae;
                        v49 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v50 = v47;
                            *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v47;
                            v51 = (uint32_t)v49;
                            v52 = (v50 << 32) | ((uint64_t)v48 << 48) | v51;
                            v53 = *(uint64_u *)&g_14a9b3da8;
                            v54 = v52 == v53;
                            *(uint64_u *)&g_14a9b3da8 = v54 ? (v50 << 48) | (v15 << 32) | v51 : v53;
                            v49 = v54 ? v52 : v53;
                            v47 = v49 >> 32;
                            v48 = v49 >> 48;
                        } while (v52 != v53);
                    }
                    v13 = 0;
                }
            } else {
                v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v14 = (void *)v2 + 5003;
            }
            v55 = v3->f0x15_8;
            *(uint32_u *)&local_80[12] = v13;
            v56 = v3->f0x14_8;
            v57 = ((uint32_t)v55 << 8) | v56;
            v58 = v3->f0x14_16;
            v59 = (uint16_t)v57 == v58;
            v3->f0x14_16 = v59 ? (uint16_t)(((uint32_t)(uint8_t)(v55 + 1) << 8) | v56) : v58;
            if (v59) {
                v60 = v55;
                v61 = v56;
            } else {
                v62 = v59 ? (uint64_t)v57 : ((uint64_t)v57 & 0xffffffffffff0000) | v58;
                for (;;) {
                    v63 = v3->f0x14_16;
                    v64 = (uint16_t)v62 == v63;
                    v3->f0x14_16 = v64 ? (uint16_t)((uint32_t)v62 + 256) : v63;
                    if ((uint16_t)v62 != v63) {
                        v62 = v64 ? v62 : (v62 & 0xffffffffffff0000) | v63;
                    } else {
                        break;
                    }
                }
                v60 = (uint32_t)v62 >> 8;
                v61 = v62;
            }
            *(ptr_u *)&local_80[16] = v14;
            if (v60 == 0) {
                for (;;) {
                continue_1405376b1:
                    v65 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v65 >> 32) == 64) continue;
                    v66 = v65 >> 48;
                    v67 = *(uint64_u *)&g_14a9b3da8;
                    v68 = v65 == v67;
                    *(uint64_u *)&g_14a9b3da8 = v68 ? (uint32_t)(v65 + 1) | ((v66 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v66 << 1)) << 48)) : v67;
                    if (v68) {
                        v69 = v65 >> 32;
                    } else {
                        v70 = v68 ? v65 : v67;
                        for (;;) {
                            if ((uint16_t)(v70 >> 32) == 64) goto continue_1405376b1;
                            v71 = v70 >> 48;
                            v72 = *(uint64_u *)&g_14a9b3da8;
                            v73 = v70 == v72;
                            *(uint64_u *)&g_14a9b3da8 = v73 ? (uint32_t)(v70 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48)) : v72;
                            if (v70 != v72) {
                                v70 = v73 ? v70 : v72;
                            } else {
                                v69 = v70 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v69 <= 63) break;
                }
                v74 = (uint8_t)v69;
                v75 = v74 | 0x100;
                v76 = (uint32_t)v61 | 0x100;
                for (;;) {
                    v77 = v3->f0x14_16;
                    v78 = (uint16_t)v76 == v77;
                    v3->f0x14_16 = v78 ? v75 : v77;
                    v76 = v78 ? v76 : (v76 & 0xffffffffffff0000) | v77;
                    if (v78) break;
                    v75 = ((uint32_t)v76 & 0xffffff00) | v74;
                }
                v61 = v69;
            } else {
                for (; v61 == 255; v61 = v3->f0x14_16) {
                }
            }
            v79 = (uint64_t)v61 * 24;
            v80 = v79 + (uint64_t)g_14a9b3708;
            v81 = (void *)g_14a9b3718 + v79;
            v82 = *(uint32_u *)v80;
            for (;;) {
            continue_b27:
                if ((v82 & 0x10000ff) == 0) {
                    v83 = *(uint32_u *)v80;
                    v84 = v82 == v83;
                    *(uint32_u *)v80 = v84 ? v82 | 0x1000000 : v83;
                    if (v82 == v83) break;
                    v82 = v84 ? (uint64_t)v82 : (uint64_t)v83;
                } else {
                    v85 = v82;
                    v86 = *(uint32_u *)v80;
                    v87 = v82 == v86;
                    *(uint32_u *)v80 = v87 ? v82 + 0x10000 : v86;
                    if (v82 != v86) {
                        v82 = v87 ? v85 : (uint64_t)v86;
                        continue;
                    }
                    v88 = ((uint32_t)*(uint64_u *)v81 >> 7) & 0xffffff;
                    v89 = *(uint64_u *)v81;
                    v90 = v88;
                    while (v90 != 0) {
                        if (v89 < 4294967296) {
                            pause();
                            v89 = *(uint64_u *)v81;
                        } else {
                            v91 = *(uint64_u *)v81;
                            v92 = v89 == v91;
                            *(uint64_u *)v81 = v92 ? v89 + -4294967296 : v91;
                            v93 = v92 ? v89 : v91;
                            if (v89 == v93) {
                                v82 = v85;
                                goto continue_b27;
                            }
                            v89 = v93;
                        }
                        v90 = v90 - 1;
                    }
                    v94 = *(uint64_u *)v81;
                    do {
                        *(uint64_u *)local_80 = v94;
                        for (; v94 <= 4294967295; v94 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v81, 1, local_80) != 0) {
                                v82 = v85;
                                goto continue_b27;
                            }
                        }
                        v95 = *(uint64_u *)v81;
                        v96 = v94 == v95;
                        *(uint64_u *)v81 = v96 ? v94 + -4294967296 : v95;
                        v94 = v96 ? v94 : v95;
                    } while (*(uint64_u *)local_80 != (uint64_t)v94);
                    v82 = v85;
                }
            }
            a1 = *(ptr_u *)&local_80[32];
            v4 = *(ptr_u *)&local_80[16];
            v97 = (uint64_t)1 << (v61 & 0x3f);
            v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v61 >> 6 << 3);
            v99 = (void *)(v98 + 5016);
            *(uint64_u *)v99 = *(uint64_u *)v99 | v97;
            v100 = (void *)(v98 + 5008);
            *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
            v1 = 0;
        }
    }
L_b43:
    *(uint32_u *)&local_80[52] = v1;
    *(ptr_u *)&local_80[56] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v101 = *(uint8_t *)v4;
    v102 = (struct s_140537580_37 *)sub_144db7a10(a1->f0x9c_32);
    if (v102 == NULL) {
        *(uint32_u *)&local_80[28] = 0;
        v103 = 0;
    } else {
        *(uint32_u *)&local_80[28] = 0;
        if (v101 == 0) {
            v103 = 0;
        } else {
            v104 = v102->f0x214_16;
            v105 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            v106 = (uint64_t)v104 & 0xff;
            if (v106 != 255) {
                v107 = (uint64_t)((uint32_t)v106 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v107 + 5008) >> ((uint64_t)v104 & 0x3f)) & 1) {
                    *(uint32_u *)&local_80[28] = 0;
                    v103 = 0;
                    goto L_b83;
                }
                v108 = (uint64_t)1 << ((uint8_t)v104 & 0x3f);
                v109 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v110 = *(uint64_u *)((void *)v109 + v107 + 5016);
                if ((v110 & v108) != 0) {
                    *(uint64_u *)((void *)v109 + 5016 + v107) = ~v108 & v110;
                    v111 = (uint8_t)v102->f0x214_16;
                    v112 = v111 * 24;
                    v113 = v112 + (uint64_t)g_14a9b3708;
                    v114 = *(uint32_u *)v113 - 1;
                    *(uint32_u *)v113 = v114;
                    if ((uint8_t)v114 == 0) {
                        if ((v114 & 0xff0000) == 0) {
                            if ((v114 & 0xff00) != 0) {
                                v115 = *(uint32_u *)v113;
                                for (;;) {
                                    v116 = *(uint32_u *)v113;
                                    v117 = v115 == v116;
                                    *(uint32_u *)v113 = v117 ? v115 & 0xffff00ff : v116;
                                    v118 = v117 ? (uint64_t)v115 : (uint64_t)v116;
                                    if (v115 != v116) {
                                        v115 = v118;
                                    } else {
                                        break;
                                    }
                                }
                                v119 = (v118 >> 8) & 0xff;
                                if (v119 != 0) {
                                    v120 = (void *)g_14a9b3710 + v112;
                                    v121 = *(uint64_u *)v120;
                                    *(uint64_u *)local_80 = v121;
                                    for (;;) {
                                        if (v121 < 0) {
                                            if ((uint8_t)sub_1400062d0(v120, v119, local_80) != 0) break;
                                            v121 = *(uint64_u *)local_80;
                                        } else {
                                            v122 = *(uint64_u *)v120;
                                            v123 = v121 == v122;
                                            *(uint64_u *)v120 = v123 ? v121 + ((uint64_t)v119 << 32) : (uint64_t)v122;
                                            v121 = v123 ? v121 : v122;
                                            if (*(uint64_u *)local_80 == (uint64_t)v121) break;
                                            *(uint64_u *)local_80 = v121;
                                        }
                                    }
                                }
                            }
                        } else {
                            v124 = (void *)g_14a9b3718 + v112;
                            v125 = v114;
                            for (;;) {
                                if (((uint32_t)v125 & 0xff0000) == 0) break;
                                v126 = *(uint32_u *)v113;
                                v127 = (uint32_t)v125 == v126;
                                *(uint32_u *)v113 = v127 ? (uint32_t)(v125 - 0x10000) : v126;
                                v128 = (uint32_t)v125 != v126;
                                if (v128) {
                                    v125 = v127 ? (uint64_t)(uint32_t)v125 : (uint64_t)v126;
                                } else {
                                    v129 = *(uint64_u *)v124;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v129;
                                        for (;;) {
                                            if (v129 > -1) {
                                                v130 = *(uint64_u *)v124;
                                                v131 = v129 == v130;
                                                *(uint64_u *)v124 = v131 ? v129 + 4294967296 : v130;
                                                v129 = v131 ? v129 : v130;
                                                if (*(uint64_u *)local_80 == (uint64_t)v129) goto break_b266;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v124, 1, local_80) != 0) goto break_b266;
                                            v129 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b266:
                                if (!v128) break;
                            }
                        }
                    }
                    v132 = v102->f0x215_8;
                    v133 = v102->f0x214_8;
                    v134 = (uint64_t)v132 - 1;
                    v135 = ((uint32_t)v132 << 8) | v133;
                    v136 = v102->f0x214_16;
                    v137 = (uint16_t)v135 == v136;
                    v102->f0x214_16 = v137 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v134 == 0) | v133) | ((uint32_t)(uint8_t)v134 << 8)) : v136;
                    if (v137) {
                        v138 = v134;
                    } else {
                        v139 = v137 ? (uint64_t)v135 : ((uint64_t)v135 & 0xffffffffffff0000) | v136;
                        for (;;) {
                            v140 = (uint8_t)(v139 >> 8) - 1;
                            v141 = v102->f0x214_16;
                            v142 = (uint16_t)v139 == v141;
                            v102->f0x214_16 = v142 ? (uint16_t)(((uint8_t)(v139 >> 8) == 1 ? 255 : (uint32_t)v139 & 0xff) | ((uint32_t)v140 << 8)) : v141;
                            if ((uint16_t)v139 != v141) {
                                v139 = v142 ? v139 : (v139 & 0xffffffffffff0000) | v141;
                            } else {
                                v138 = v140;
                                break;
                            }
                        }
                    }
                    if (v138 == 0) {
                        v143 = *(uint16_u *)&g_14a9b3dac;
                        v144 = *(uint16_u *)&g_14a9b3dae;
                        v145 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v146 = v143;
                            *(uint16_u *)(g_14a9b3d20 + (v111 << 1)) = v143;
                            v147 = (uint32_t)v145;
                            v148 = (v146 << 32) | ((uint64_t)v144 << 48) | v147;
                            v149 = *(uint64_u *)&g_14a9b3da8;
                            v150 = v148 == v149;
                            *(uint64_u *)&g_14a9b3da8 = v150 ? (v146 << 48) | (v111 << 32) | v147 : v149;
                            v145 = v150 ? v148 : v149;
                            v143 = v145 >> 32;
                            v144 = v145 >> 48;
                        } while (v148 != v149);
                    }
                    v105 = 0;
                }
            }
            v151 = v102->f0x215_8;
            v152 = v102->f0x214_8;
            v153 = ((uint32_t)v151 << 8) | v152;
            v154 = v102->f0x214_16;
            v155 = (uint16_t)v153 == v154;
            v102->f0x214_16 = v155 ? (uint16_t)(((uint32_t)(uint8_t)(v151 + 1) << 8) | v152) : v154;
            if (v155) {
                v156 = v151;
                v157 = v152;
            } else {
                v158 = v155 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v154;
                for (;;) {
                    v159 = v102->f0x214_16;
                    v160 = (uint16_t)v158 == v159;
                    v102->f0x214_16 = v160 ? (uint16_t)((uint32_t)v158 + 256) : v159;
                    if ((uint16_t)v158 != v159) {
                        v158 = v160 ? v158 : (v158 & 0xffffffffffff0000) | v159;
                    } else {
                        break;
                    }
                }
                v156 = (uint32_t)v158 >> 8;
                v157 = v158;
            }
            *(uint32_u *)&local_80[28] = v105;
            if (v156 == 0) {
                for (;;) {
                continue_140537982:
                    v161 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v161 >> 32) == 64) continue;
                    v162 = v161 >> 48;
                    v163 = *(uint64_u *)&g_14a9b3da8;
                    v164 = v161 == v163;
                    *(uint64_u *)&g_14a9b3da8 = v164 ? (uint32_t)(v161 + 1) | ((v162 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v162 << 1)) << 48)) : v163;
                    if (v164) {
                        v165 = v161 >> 32;
                    } else {
                        v166 = v164 ? v161 : v163;
                        for (;;) {
                            if ((uint16_t)(v166 >> 32) == 64) goto continue_140537982;
                            v167 = v166 >> 48;
                            v168 = *(uint64_u *)&g_14a9b3da8;
                            v169 = v166 == v168;
                            *(uint64_u *)&g_14a9b3da8 = v169 ? (uint32_t)(v166 + 1) | ((v167 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v167 << 1)) << 48)) : v168;
                            if (v166 != v168) {
                                v166 = v169 ? v166 : v168;
                            } else {
                                v165 = v166 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v165 <= 63) break;
                }
                v170 = (uint8_t)v165;
                v171 = v170 | 0x100;
                v172 = (uint32_t)v157 | 0x100;
                for (;;) {
                    v173 = v102->f0x214_16;
                    v174 = (uint16_t)v172 == v173;
                    v102->f0x214_16 = v174 ? v171 : v173;
                    v172 = v174 ? v172 : (v172 & 0xffffffffffff0000) | v173;
                    if (v174) break;
                    v171 = ((uint32_t)v172 & 0xffffff00) | v170;
                }
                v157 = v165;
            } else {
                for (; v157 == 255; v157 = v102->f0x214_16) {
                }
            }
            v175 = (uint64_t)v157 * 24;
            v176 = v175 + (uint64_t)g_14a9b3708;
            v177 = (void *)g_14a9b3718 + v175;
            v178 = *(uint32_u *)v176;
            for (;;) {
            continue_b67:
                if ((v178 & 0x10000ff) == 0) {
                    v179 = *(uint32_u *)v176;
                    v180 = v178 == v179;
                    *(uint32_u *)v176 = v180 ? v178 | 0x1000000 : v179;
                    if (v178 == v179) break;
                    v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                } else {
                    v181 = v178;
                    v182 = *(uint32_u *)v176;
                    v183 = v178 == v182;
                    *(uint32_u *)v176 = v183 ? v178 + 0x10000 : v182;
                    if (v178 != v182) {
                        v178 = v183 ? v181 : (uint64_t)v182;
                        continue;
                    }
                    v184 = ((uint32_t)*(uint64_u *)v177 >> 7) & 0xffffff;
                    v185 = *(uint64_u *)v177;
                    v186 = v184;
                    while (v186 != 0) {
                        if (v185 < 4294967296) {
                            pause();
                            v185 = *(uint64_u *)v177;
                        } else {
                            v187 = *(uint64_u *)v177;
                            v188 = v185 == v187;
                            *(uint64_u *)v177 = v188 ? v185 + -4294967296 : v187;
                            v189 = v188 ? v185 : v187;
                            if (v185 == v189) {
                                v178 = v181;
                                goto continue_b67;
                            }
                            v185 = v189;
                        }
                        v186 = v186 - 1;
                    }
                    v190 = *(uint64_u *)v177;
                    do {
                        *(uint64_u *)local_80 = v190;
                        for (; v190 <= 4294967295; v190 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v177, 1, local_80) != 0) {
                                v178 = v181;
                                goto continue_b67;
                            }
                        }
                        v191 = *(uint64_u *)v177;
                        v192 = v190 == v191;
                        *(uint64_u *)v177 = v192 ? v190 + -4294967296 : v191;
                        v190 = v192 ? v190 : v191;
                    } while (*(uint64_u *)local_80 != (uint64_t)v190);
                    v178 = v181;
                }
            }
            v193 = (uint64_t)1 << (v157 & 0x3f);
            v194 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v157 >> 6 << 3);
            v195 = (void *)(v194 + 5016);
            *(uint64_u *)v195 = *(uint64_u *)v195 | v193;
            v196 = (void *)(v194 + 5008);
            *(uint64_u *)v196 = *(uint64_u *)v196 | v193;
            v103 = (v176 & 0xffffffffffffff00) | 1;
        }
    }
L_b83:
    v197 = (struct s_1418a9540_0 *)sub_144e98ab0(v102->f0x8_64);
    v198 = v102->f0x3bc_32;
    if (v198 == 0) {
        *(uint32_u *)&local_80[16] = 0;
    } else {
        *(uint32_u *)&local_80[48] = v103;
        v199 = (void *)v102->f0x3c0_64;
        *(uint32_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[40] = 0;
        v200 = 0;
        do {
            v201 = *(ptr_u *)(v199 + v200);
            if (v201->f0x8_32 == 7) goto continue_b88;
            v202 = (uint8_t)VCALL(v201, 1)(v201);
            if (((v197 == NULL) | v202) == 0) {
                if (v102->f0x298_8 == 1) {
                    v203 = v201->f0x8_32;
                    if (v203 == 0 || v203 == 3) goto continue_b88;
                }
                v204 = sub_14388aca0(v201, *(uint64_u *)&local_80[32]);
                if ((uint32_t)v204 == 2) {
                    *(uint32_u *)&local_80[16] = (v204 & 0xffffffffffffff00) | 1;
                } else if ((uint32_t)v204 == 0) {
                    sub_1418a93d0(*(uint64_u *)&local_80[32], v197, v201);
                    v205 = *(uint64_u *)&local_80[40];
                    *(uint64_u *)&local_80[40] = (v205 & 0xffffffffffffff00) | ((uint8_t)v205 | (v201->f0x1c_32 == 1));
                }
            } else {
                v206 = *(uint32_u *)&local_80[16];
                *(uint32_u *)&local_80[16] = ((uint64_t)v206 & 0xffffffffffffff00) | ((uint8_t)v206 | (v202 ^ 1));
            }
        continue_b88:
            v200 = v200 + 8;
        } while ((uint64_t)v198 << 3 != v200);
        v103 = *(uint32_u *)&local_80[48];
        if ((*(uint8_t *)&local_80[40] & 1) != 0) {
            sub_141a1c870(v197);
        }
    }
    if ((uint8_t)v103 != 0) {
        v207 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v208 = v102->f0x214_16;
        v209 = rol64(0xfffffffffffffffe, v208 & 0x3f);
        v210 = (void *)v207 + ((uint32_t)v208 >> 6 << 3);
        v211 = v210 + 5016;
        *(uint64_u *)v211 = *(uint64_u *)v211 & v209;
        v212 = v210 + 5008;
        *(uint64_u *)v212 = *(uint64_u *)v212 & v209;
        *(ptr_u *)&local_80[32] = (void *)v207 + 5016;
        v213 = (uint8_t)v102->f0x214_16;
        v214 = v213 * 24;
        v215 = v214 + (uint64_t)g_14a9b3708;
        v216 = *(uint32_u *)v215;
        for (;;) {
            v217 = *(uint32_u *)v215;
            v218 = v216 == v217;
            *(uint32_u *)v215 = v218 ? v216 & 0xfeffffff : v217;
            v219 = v218 ? (uint64_t)v216 : (uint64_t)v217;
            if (v216 != v217) {
                v216 = v219;
            } else {
                break;
            }
        }
        if ((v219 & 0xff0000) == 0) {
            if ((v219 & 0xff00) != 0) {
                v220 = *(uint32_u *)v215;
                for (;;) {
                    v221 = *(uint32_u *)v215;
                    v222 = v220 == v221;
                    *(uint32_u *)v215 = v222 ? v220 & 0xffff00ff : v221;
                    v223 = v222 ? (uint64_t)v220 : (uint64_t)v221;
                    if (v220 != v221) {
                        v220 = v223;
                    } else {
                        break;
                    }
                }
                v224 = (v223 >> 8) & 0xff;
                if (v224 != 0) {
                    v225 = (void *)g_14a9b3710 + v214;
                    v226 = *(uint64_u *)v225;
                    *(uint64_u *)local_80 = v226;
                    for (;;) {
                        if (v226 < 0) {
                            if ((uint8_t)sub_1400062d0(v225, v224, local_80) != 0) break;
                            v226 = *(uint64_u *)local_80;
                        } else {
                            v227 = *(uint64_u *)v225;
                            v228 = v226 == v227;
                            *(uint64_u *)v225 = v228 ? v226 + ((uint64_t)v224 << 32) : (uint64_t)v227;
                            v226 = v228 ? v226 : v227;
                            if (*(uint64_u *)local_80 == (uint64_t)v226) break;
                            *(uint64_u *)local_80 = v226;
                        }
                    }
                }
            }
        } else {
            v229 = (void *)g_14a9b3718 + v214;
            v230 = v219 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v230 & 0xff0000) == 0) break;
                v231 = *(uint32_u *)v215;
                v232 = (uint32_t)v230 == v231;
                *(uint32_u *)v215 = v232 ? (uint32_t)(v230 - 0x10000) : v231;
                v233 = (uint32_t)v230 != v231;
                if (v233) {
                    v230 = v232 ? (uint64_t)(uint32_t)v230 : (uint64_t)v231;
                } else {
                    v234 = *(uint64_u *)v229;
                    for (;;) {
                        *(uint64_u *)local_80 = v234;
                        for (;;) {
                            if (v234 > -1) {
                                v235 = *(uint64_u *)v229;
                                v236 = v234 == v235;
                                *(uint64_u *)v229 = v236 ? v234 + 4294967296 : v235;
                                v234 = v236 ? v234 : v235;
                                if (*(uint64_u *)local_80 == (uint64_t)v234) goto break_b114;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v229, 1, local_80) != 0) goto break_b114;
                            v234 = *(uint64_u *)local_80;
                        }
                    }
                }
            break_b114:
                if (!v233) break;
            }
        }
        v237 = v102->f0x215_8;
        v238 = v102->f0x214_8;
        v239 = (uint64_t)v237 - 1;
        v240 = ((uint32_t)v237 << 8) | v238;
        v241 = v102->f0x214_16;
        v242 = (uint16_t)v240 == v241;
        v102->f0x214_16 = v242 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v239 == 0) | v238) | ((uint32_t)(uint8_t)v239 << 8)) : v241;
        if (v242) {
            v243 = v239;
        } else {
            v244 = v242 ? (uint64_t)v240 : ((uint64_t)v240 & 0xffffffffffff0000) | v241;
            for (;;) {
                v245 = (uint8_t)(v244 >> 8) - 1;
                v246 = v102->f0x214_16;
                v247 = (uint16_t)v244 == v246;
                v102->f0x214_16 = v247 ? (uint16_t)(((uint8_t)(v244 >> 8) == 1 ? 255 : (uint32_t)v244 & 0xff) | ((uint32_t)v245 << 8)) : v246;
                if ((uint16_t)v244 != v246) {
                    v244 = v247 ? v244 : (v244 & 0xffffffffffff0000) | v246;
                } else {
                    v243 = v245;
                    break;
                }
            }
        }
        v248 = *(uint32_u *)&local_80[28];
        if (v243 == 0) {
            v249 = *(uint16_u *)&g_14a9b3dac;
            v250 = *(uint16_u *)&g_14a9b3dae;
            v251 = *(uint32_u *)&g_14a9b3da8;
            do {
                v252 = v249;
                *(uint16_u *)(g_14a9b3d20 + (v213 << 1)) = v249;
                v253 = (uint32_t)v251;
                v254 = (v252 << 32) | ((uint64_t)v250 << 48) | v253;
                v255 = *(uint64_u *)&g_14a9b3da8;
                v256 = v254 == v255;
                *(uint64_u *)&g_14a9b3da8 = v256 ? (v252 << 48) | (v213 << 32) | v253 : v255;
                v251 = v256 ? v254 : v255;
                v249 = v251 >> 32;
                v250 = v251 >> 48;
            } while (v254 != v255);
        }
        if (v248 == 0) {
            v257 = v102->f0x215_8;
            v258 = v102->f0x214_8;
            v259 = ((uint32_t)v257 << 8) | v258;
            v260 = v102->f0x214_16;
            v261 = (uint16_t)v259 == v260;
            v102->f0x214_16 = v261 ? (uint16_t)(((uint32_t)(uint8_t)(v257 + 1) << 8) | v258) : v260;
            if (v261) {
                v262 = v257;
                v263 = v258;
            } else {
                v264 = v261 ? (uint64_t)v259 : ((uint64_t)v259 & 0xffffffffffff0000) | v260;
                for (;;) {
                    v265 = v102->f0x214_16;
                    v266 = (uint16_t)v264 == v265;
                    v102->f0x214_16 = v266 ? (uint16_t)((uint32_t)v264 + 256) : v265;
                    if ((uint16_t)v264 != v265) {
                        v264 = v266 ? v264 : (v264 & 0xffffffffffff0000) | v265;
                    } else {
                        break;
                    }
                }
                v262 = (uint32_t)v264 >> 8;
                v263 = v264;
            }
            if (v262 != 0) {
                for (; v263 == 255; v263 = v102->f0x214_16) {
                }
            } else {
                for (;;) {
                continue_140537ef1:
                    v267 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v267 >> 32) == 64) continue;
                    v268 = v267 >> 48;
                    v269 = *(uint64_u *)&g_14a9b3da8;
                    v270 = v267 == v269;
                    *(uint64_u *)&g_14a9b3da8 = v270 ? (uint32_t)(v267 + 1) | ((v268 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v268 << 1)) << 48)) : v269;
                    if (v270) {
                        v271 = v267 >> 32;
                    } else {
                        v272 = v270 ? v267 : v269;
                        for (;;) {
                            if ((uint16_t)(v272 >> 32) == 64) goto continue_140537ef1;
                            v273 = v272 >> 48;
                            v274 = *(uint64_u *)&g_14a9b3da8;
                            v275 = v272 == v274;
                            *(uint64_u *)&g_14a9b3da8 = v275 ? (uint32_t)(v272 + 1) | ((v273 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v273 << 1)) << 48)) : v274;
                            if (v272 != v274) {
                                v272 = v275 ? v272 : v274;
                            } else {
                                v271 = v272 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v271 <= 63) break;
                }
                v276 = (uint8_t)v271;
                v277 = v276 | 0x100;
                v278 = (uint32_t)v263 | 0x100;
                for (;;) {
                    v279 = v102->f0x214_16;
                    v280 = (uint16_t)v278 == v279;
                    v102->f0x214_16 = v280 ? v277 : v279;
                    v278 = v280 ? v278 : (v278 & 0xffffffffffff0000) | v279;
                    if (v280) break;
                    v277 = ((uint32_t)v278 & 0xffffff00) | v276;
                }
                v263 = v271;
            }
            v281 = (uint64_t)v263 * 24;
            v282 = v281 + (uint64_t)g_14a9b3708;
            v283 = (void *)g_14a9b3710 + v281;
            v284 = *(uint32_u *)v282;
            for (;;) {
            continue_b151:
                if ((v284 & 0x1ff0000) == 0) {
                    v285 = *(uint32_u *)v282;
                    v286 = v284 == v285;
                    *(uint32_u *)v282 = v286 ? v284 + 1 : v285;
                    if (v284 == v285) break;
                    v284 = v286 ? (uint64_t)v284 : (uint64_t)v285;
                } else {
                    v287 = v284;
                    v288 = *(uint32_u *)v282;
                    v289 = v284 == v288;
                    *(uint32_u *)v282 = v289 ? v284 + 256 : v288;
                    if (v284 != v288) {
                        v284 = v289 ? v287 : (uint64_t)v288;
                        continue;
                    }
                    v290 = ((uint32_t)*(uint64_u *)v283 >> 7) & 0xffffff;
                    v291 = *(uint64_u *)v283;
                    v292 = v290;
                    while (v292 != 0) {
                        if (v291 < 4294967296) {
                            pause();
                            v291 = *(uint64_u *)v283;
                        } else {
                            v293 = *(uint64_u *)v283;
                            v294 = v291 == v293;
                            *(uint64_u *)v283 = v294 ? v291 + -4294967296 : v293;
                            v295 = v294 ? v291 : v293;
                            if (v291 == v295) {
                                v284 = v287;
                                goto continue_b151;
                            }
                            v291 = v295;
                        }
                        v292 = v292 - 1;
                    }
                    v296 = *(uint64_u *)v283;
                    do {
                        *(uint64_u *)local_80 = v296;
                        for (; v296 <= 4294967295; v296 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v283, 1, local_80) != 0) {
                                v284 = v287;
                                goto continue_b151;
                            }
                        }
                        v297 = *(uint64_u *)v283;
                        v298 = v296 == v297;
                        *(uint64_u *)v283 = v298 ? v296 + -4294967296 : v297;
                        v296 = v298 ? v296 : v297;
                    } while (*(uint64_u *)local_80 != (uint64_t)v296);
                    v284 = v287;
                }
            }
            v299 = *(uint64_u *)&local_80[32] + ((uint64_t)((uint32_t)v263 >> 6) << 3);
            *(uint64_u *)v299 = *(uint64_u *)v299 | ((uint64_t)1 << (v263 & 0x3f));
        }
    }
    v300 = *(ptr_u *)&local_80[56];
    if (((v300 == NULL) | *(uint8_t *)&local_80[52]) != 0) {
        return (uint8_t)*(uint32_u *)&local_80[16] & 1;
    }
    v301 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v302 = v300->f0x14_16;
    v303 = rol64(0xfffffffffffffffe, v302 & 0x3f);
    v304 = (void *)v301 + ((uint32_t)v302 >> 6 << 3);
    v305 = v304 + 5016;
    *(uint64_u *)v305 = *(uint64_u *)v305 & v303;
    v306 = v304 + 5008;
    *(uint64_u *)v306 = *(uint64_u *)v306 & v303;
    *(ptr_u *)&local_80[32] = (void *)v301 + 5016;
    v307 = (uint8_t)v300->f0x14_16;
    v308 = v307 * 24;
    v309 = v308 + (uint64_t)g_14a9b3708;
    v310 = *(uint32_u *)v309;
    for (;;) {
        v311 = *(uint32_u *)v309;
        v312 = v310 == v311;
        *(uint32_u *)v309 = v312 ? v310 & 0xfeffffff : v311;
        v313 = v312 ? (uint64_t)v310 : (uint64_t)v311;
        if (v310 != v311) {
            v310 = v313;
        } else {
            break;
        }
    }
    if ((v313 & 0xff0000) == 0) {
        if ((v313 & 0xff00) != 0) {
            v314 = *(uint32_u *)v309;
            for (;;) {
                v315 = *(uint32_u *)v309;
                v316 = v314 == v315;
                *(uint32_u *)v309 = v316 ? v314 & 0xffff00ff : v315;
                v317 = v316 ? (uint64_t)v314 : (uint64_t)v315;
                if (v314 != v315) {
                    v314 = v317;
                } else {
                    break;
                }
            }
            v318 = (v317 >> 8) & 0xff;
            if (v318 != 0) {
                v319 = (void *)g_14a9b3710 + v308;
                v320 = *(uint64_u *)v319;
                *(uint64_u *)local_80 = v320;
                for (;;) {
                    if (v320 < 0) {
                        if ((uint8_t)sub_1400062d0(v319, v318, local_80) != 0) break;
                        v320 = *(uint64_u *)local_80;
                    } else {
                        v321 = *(uint64_u *)v319;
                        v322 = v320 == v321;
                        *(uint64_u *)v319 = v322 ? v320 + ((uint64_t)v318 << 32) : (uint64_t)v321;
                        v320 = v322 ? v320 : v321;
                        if (*(uint64_u *)local_80 == (uint64_t)v320) break;
                        *(uint64_u *)local_80 = v320;
                    }
                }
            }
        }
    } else {
        v323 = (void *)g_14a9b3718 + v308;
        v324 = v313 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v324 & 0xff0000) == 0) break;
            v325 = *(uint32_u *)v309;
            v326 = (uint32_t)v324 == v325;
            *(uint32_u *)v309 = v326 ? (uint32_t)(v324 - 0x10000) : v325;
            v327 = (uint32_t)v324 != v325;
            if (v327) {
                v324 = v326 ? (uint64_t)(uint32_t)v324 : (uint64_t)v325;
            } else {
                v328 = *(uint64_u *)v323;
                for (;;) {
                    *(uint64_u *)local_80 = v328;
                    for (;;) {
                        if (v328 > -1) {
                            v329 = *(uint64_u *)v323;
                            v330 = v328 == v329;
                            *(uint64_u *)v323 = v330 ? v328 + 4294967296 : v329;
                            v328 = v330 ? v328 : v329;
                            if (*(uint64_u *)local_80 == (uint64_t)v328) goto break_b182;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v323, 1, local_80) != 0) goto break_b182;
                        v328 = *(uint64_u *)local_80;
                    }
                }
            }
        break_b182:
            if (!v327) break;
        }
    }
    v331 = *(ptr_u *)&local_80[56];
    v332 = v331->f0x15_8;
    v333 = v331->f0x14_8;
    v334 = (uint64_t)v332 - 1;
    v335 = ((uint32_t)v332 << 8) | v333;
    v336 = v331->f0x14_16;
    v337 = (uint16_t)v335 == v336;
    v331->f0x14_16 = v337 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v334 == 0) | v333) | ((uint32_t)(uint8_t)v334 << 8)) : v336;
    if (v337) {
        v338 = v334;
    } else {
        v339 = v337 ? (uint64_t)v335 : ((uint64_t)v335 & 0xffffffffffff0000) | v336;
        for (;;) {
            v340 = (uint8_t)(v339 >> 8) - 1;
            v341 = v331->f0x14_16;
            v342 = (uint16_t)v339 == v341;
            v331->f0x14_16 = v342 ? (uint16_t)(((uint8_t)(v339 >> 8) == 1 ? 255 : (uint32_t)v339 & 0xff) | ((uint32_t)v340 << 8)) : v341;
            if ((uint16_t)v339 != v341) {
                v339 = v342 ? v339 : (v339 & 0xffffffffffff0000) | v341;
            } else {
                v338 = v340;
                break;
            }
        }
    }
    if (v338 == 0) {
        v343 = *(uint16_u *)&g_14a9b3dac;
        v344 = *(uint16_u *)&g_14a9b3dae;
        v345 = *(uint32_u *)&g_14a9b3da8;
        do {
            v346 = v343;
            *(uint16_u *)(g_14a9b3d20 + (v307 << 1)) = v343;
            v347 = (uint32_t)v345;
            v348 = (v346 << 32) | ((uint64_t)v344 << 48) | v347;
            v349 = *(uint64_u *)&g_14a9b3da8;
            v350 = v348 == v349;
            *(uint64_u *)&g_14a9b3da8 = v350 ? (v346 << 48) | (v307 << 32) | v347 : v349;
            v345 = v350 ? v348 : v349;
            v343 = v345 >> 32;
            v344 = v345 >> 48;
        } while (v348 != v349);
    }
    if (*(uint8_t *)&local_80[12] != 0) {
        return (uint8_t)*(uint32_u *)&local_80[16] & 1;
    }
    v351 = v331->f0x15_8;
    v352 = v331->f0x14_8;
    v353 = ((uint32_t)v351 << 8) | v352;
    v354 = v331->f0x14_16;
    v355 = (uint16_t)v353 == v354;
    v331->f0x14_16 = v355 ? (uint16_t)(((uint32_t)(uint8_t)(v351 + 1) << 8) | v352) : v354;
    if (v355) {
        v356 = v351;
        v357 = v352;
    } else {
        v358 = v355 ? (uint64_t)v353 : ((uint64_t)v353 & 0xffffffffffff0000) | v354;
        for (;;) {
            v359 = v331->f0x14_16;
            v360 = (uint16_t)v358 == v359;
            v331->f0x14_16 = v360 ? (uint16_t)((uint32_t)v358 + 256) : v359;
            if ((uint16_t)v358 != v359) {
                v358 = v360 ? v358 : (v358 & 0xffffffffffff0000) | v359;
            } else {
                break;
            }
        }
        v356 = (uint32_t)v358 >> 8;
        v357 = v358;
    }
    if (v356 != 0) {
        for (; v357 == 255; v357 = v331->f0x14_16) {
        }
    } else {
        for (;;) {
        continue_14053834d:
            v361 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v361 >> 32) == 64) continue;
            v362 = v361 >> 48;
            v363 = *(uint64_u *)&g_14a9b3da8;
            v364 = v361 == v363;
            *(uint64_u *)&g_14a9b3da8 = v364 ? (uint32_t)(v361 + 1) | ((v362 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v362 << 1)) << 48)) : v363;
            if (v364) {
                v365 = v361 >> 32;
            } else {
                v366 = v364 ? v361 : v363;
                for (;;) {
                    if ((uint16_t)(v366 >> 32) == 64) goto continue_14053834d;
                    v367 = v366 >> 48;
                    v368 = *(uint64_u *)&g_14a9b3da8;
                    v369 = v366 == v368;
                    *(uint64_u *)&g_14a9b3da8 = v369 ? (uint32_t)(v366 + 1) | ((v367 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v367 << 1)) << 48)) : v368;
                    if (v366 != v368) {
                        v366 = v369 ? v366 : v368;
                    } else {
                        v365 = v366 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v365 <= 63) break;
        }
        v370 = (uint8_t)v365;
        v371 = v370 | 0x100;
        v372 = (uint32_t)v357 | 0x100;
        for (;;) {
            v373 = v331->f0x14_16;
            v374 = (uint16_t)v372 == v373;
            v331->f0x14_16 = v374 ? v371 : v373;
            v372 = v374 ? v372 : (v372 & 0xffffffffffff0000) | v373;
            if (v374) break;
            v371 = ((uint32_t)v372 & 0xffffff00) | v370;
        }
        v357 = v365;
    }
    v375 = (uint64_t)v357 * 24;
    v376 = v375 + (uint64_t)g_14a9b3708;
    v377 = (void *)g_14a9b3710 + v375;
    v378 = *(uint32_u *)v376;
    for (;;) {
    continue_b219:
        if ((v378 & 0x1ff0000) == 0) {
            v379 = *(uint32_u *)v376;
            v380 = v378 == v379;
            *(uint32_u *)v376 = v380 ? v378 + 1 : v379;
            if (v378 == v379) {
                v381 = *(uint64_u *)&local_80[32] + ((uint64_t)((uint32_t)v357 >> 6) << 3);
                *(uint64_u *)v381 = *(uint64_u *)v381 | ((uint64_t)1 << (v357 & 0x3f));
                break;
            }
            v378 = v380 ? (uint64_t)v378 : (uint64_t)v379;
        } else {
            v382 = v378;
            v383 = *(uint32_u *)v376;
            v384 = v378 == v383;
            *(uint32_u *)v376 = v384 ? v378 + 256 : v383;
            if (v378 != v383) {
                v378 = v384 ? v382 : (uint64_t)v383;
                continue;
            }
            v385 = ((uint32_t)*(uint64_u *)v377 >> 7) & 0xffffff;
            v386 = *(uint64_u *)v377;
            v387 = v385;
            while (v387 != 0) {
                if (v386 < 4294967296) {
                    pause();
                    v386 = *(uint64_u *)v377;
                } else {
                    v388 = *(uint64_u *)v377;
                    v389 = v386 == v388;
                    *(uint64_u *)v377 = v389 ? v386 + -4294967296 : v388;
                    v390 = v389 ? v386 : v388;
                    if (v386 == v390) {
                        v378 = v382;
                        goto continue_b219;
                    }
                    v386 = v390;
                }
                v387 = v387 - 1;
            }
            v391 = *(uint64_u *)v377;
            do {
                *(uint64_u *)local_80 = v391;
                for (; v391 <= 4294967295; v391 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(v377, 1, local_80) != 0) {
                        v378 = v382;
                        goto continue_b219;
                    }
                }
                v392 = *(uint64_u *)v377;
                v393 = v391 == v392;
                *(uint64_u *)v377 = v393 ? v391 + -4294967296 : v392;
                v391 = v393 ? v391 : v392;
            } while (*(uint64_u *)local_80 != (uint64_t)v391);
            v378 = v382;
        }
    }
    return (uint8_t)*(uint32_u *)&local_80[16] & 1;
}
