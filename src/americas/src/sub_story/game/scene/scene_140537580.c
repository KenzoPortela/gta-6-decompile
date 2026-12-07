#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140537580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/text/text_1418a93d0.h"
#include "americas/src/sub_story/game/control/control_141a1c870.h"
#include "americas/src/sub_story/game/scene/scene_14388aca0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140537580(struct s_140537580_0 *a1)
{
    uint64_t r14;
    uint32_t v1, v13, v18, v19, v20, v21, v23, v24, v32, v41, v42, v61, v70, v80, v88, v89, v92, v94,
        v96, v109, v111, v120, v121, v122, v123, v125, v126, v134, v143, v144, v163, v172, v182, v190,
        v191, v194, v196, v198, v210, v217, v220, v230, v231, v233, v234, v235, v237, v238, v246, v255,
        v256, v276, v285, v295, v303, v304, v307, v309, v311, v329, v330, v332, v333, v334, v336, v337,
        v345, v355, v356, v375, v384, v394, v402, v403, v407, v409, v411;
    struct s_140537580_34 *v2, *v11, *v115, *v221, *v320;
    struct s_140537580_35 *v3;
    void *v4, *v14, *v25, *v30, *v87, *v105, *v106, *v127, *v132, *v189, *v207, *v208, *v211, *v224, *v225,
        *v226, *v239, *v244, *v302, *v323, *v324, *v325, *v338, *v343, *v401;
    uint8_t v5, v39, v40, v46, v47, v59, v60, v64, v65, v107, v141, v142, v148, v149, v161, v162, v166,
        v167, v216, v222, v253, v254, v260, v261, v264, v274, v275, v279, v280, v321, v353, v354, v360,
        v361, v373, v374, v378, v379;
    uint16_t v6, v43, v48, v51, v52, v62, v67, v81, v83, v110, v145, v150, v153, v154, v164, v169, v183,
        v185, v257, v262, v266, v267, v277, v282, v296, v298, v357, v362, v365, v366, v376, v381, v395,
        v397;
    uint64_t v7, v8, v9, v10, v12, v15, v16, v17, v27, v31, v34, v45, v50, v53, v54, v55, v56, v57, v66,
        v69, v71, v72, v73, v75, v76, v77, v78, v82, v85, v86, v91, v103, v104, v112, v113, v114, v116,
        v117, v118, v119, v129, v133, v136, v147, v152, v155, v156, v157, v158, v159, v168, v171, v173,
        v174, v175, v177, v178, v179, v180, v184, v187, v188, v193, v205, v206, v212, v213, v218, v219,
        v223, v227, v228, v229, v241, v245, v248, v259, v265, v268, v269, v270, v271, v272, v281, v284,
        v286, v287, v288, v290, v291, v292, v293, v297, v300, v301, v306, v318, v322, v326, v327, v328,
        v340, v344, v347, v359, v364, v367, v368, v369, v370, v371, v380, v383, v385, v386, v387, v389,
        v390, v391, v392, v396, v399, v400, v405, v406;
    bool v22, v29, v33, v35, v38, v44, v49, v58, v63, v68, v74, v79, v84, v90, v93, v98, v102, v124, v131,
        v135, v137, v140, v146, v151, v160, v165, v170, v176, v181, v186, v192, v195, v200, v204, v215,
        v232, v236, v243, v247, v249, v252, v258, v263, v273, v278, v283, v289, v294, v299, v305, v308,
        v313, v317, v331, v335, v342, v346, v348, v351, v358, v363, v372, v377, v382, v388, v393, v398,
        v404, v408, v413, v417;
    int64_t v26, v28, v36, v37, v95, v97, v99, v100, v101, v128, v130, v138, v139, v197, v199, v201, v202,
        v203, v240, v242, v250, v251, v310, v312, v314, v315, v316, v339, v341, v349, v350, v410, v412,
        v414, v415, v416;
    struct s_140537580_37 *v108;
    struct s_1418a9540_0 *v209;
    struct s_140537580_38 *v214;
    struct s_140537580_39 *v319;
    struct s_140537580_40 *v352;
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
                    goto L_b44;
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
                    v18 = atomic_add32(v17, 0xffffffff);
                    v19 = v18 - 1;
                    if ((uint8_t)v19 == 0) {
                        if ((v19 & 0xff0000) == 0) {
                            if ((v19 & 0xff00) != 0) {
                                v20 = *(uint32_u *)v17;
                                for (;;) {
                                    v21 = atomic_cas32(v17, v20, v20 & 0xffff00ff);
                                    v22 = v20 == v21;
                                    v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                    if (v20 != v21) {
                                        v20 = v23;
                                    } else {
                                        break;
                                    }
                                }
                                v24 = (v23 >> 8) & 0xff;
                                if (v24 != 0) {
                                    v25 = (void *)g_14a9b3710 + v16;
                                    v26 = *(uint64_u *)v25;
                                    v27 = (uint64_t)v24 << 32;
                                    *(uint64_u *)local_80 = v26;
                                    for (;;) {
                                        if (v26 < 0) {
                                            if ((uint8_t)sub_1400062d0(v25, v24, local_80) != 0) break;
                                            v26 = *(uint64_u *)local_80;
                                        } else {
                                            v28 = atomic_cas64((uint64_t)v25, (uint64_t)v26, v26 + v27);
                                            v29 = v26 == v28;
                                            v26 = v29 ? v26 : v28;
                                            if (*(uint64_u *)local_80 == (uint64_t)v26) break;
                                            *(uint64_u *)local_80 = v26;
                                        }
                                    }
                                }
                            }
                        } else {
                            v30 = (void *)g_14a9b3718 + v16;
                            v31 = v19;
                            for (;;) {
                                if (((uint32_t)v31 & 0xff0000) == 0) break;
                                v32 = atomic_cas32(v17, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                                v33 = (uint32_t)v31 == v32;
                                v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                                v35 = (uint32_t)v31 != v32;
                                if (v35) {
                                    v31 = v34;
                                } else {
                                    v36 = *(uint64_u *)v30;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v36;
                                        for (;;) {
                                            if (v36 > -1) {
                                                v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                                v38 = v36 == v37;
                                                v36 = v38 ? v36 : v37;
                                                if (*(uint64_u *)local_80 == (uint64_t)v36) goto break_b284;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v30, 1, local_80) != 0) goto break_b284;
                                            v36 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b284:
                                if (!v35) break;
                            }
                        }
                    }
                    v39 = v3->f0x15_8;
                    v40 = v3->f0x14_8;
                    v41 = (uint64_t)v39 - 1;
                    v42 = ((uint32_t)v39 << 8) | v40;
                    v43 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v42, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v41 == 0) | v40) | ((uint32_t)(uint8_t)v41 << 8)));
                    v44 = (uint16_t)v42 == v43;
                    v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                    if (v44) {
                        v46 = v41;
                    } else {
                        for (;;) {
                            v47 = (uint8_t)(v45 >> 8) - 1;
                            v48 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v45, (uint16_t)(((uint8_t)(v45 >> 8) == 1 ? 255 : (uint32_t)v45 & 0xff) | ((uint32_t)v47 << 8)));
                            v49 = (uint16_t)v45 == v48;
                            if ((uint16_t)v45 != v48) {
                                v45 = v49 ? v45 : (v45 & 0xffffffffffff0000) | v48;
                            } else {
                                v46 = v47;
                                break;
                            }
                        }
                    }
                    v14 = *(ptr_u *)&local_80[16];
                    if (v46 == 0) {
                        v50 = v15 << 32;
                        v51 = *(uint16_u *)&g_14a9b3dac;
                        v52 = *(uint16_u *)&g_14a9b3dae;
                        v53 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v54 = v51;
                            *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v51;
                            v55 = (uint32_t)v53;
                            v56 = (v54 << 32) | ((uint64_t)v52 << 48) | v55;
                            v57 = atomic_cas64((uint64_t)&g_14a9b3da8, v56, (v54 << 48) | v50 | v55);
                            v58 = v56 == v57;
                            v53 = v58 ? v56 : v57;
                            v51 = v53 >> 32;
                            v52 = v53 >> 48;
                        } while (v56 != v57);
                    }
                    v13 = 0;
                }
            } else {
                v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v14 = (void *)v2 + 5003;
            }
            v59 = v3->f0x15_8;
            *(uint32_u *)&local_80[12] = v13;
            v60 = v3->f0x14_8;
            v61 = ((uint32_t)v59 << 8) | v60;
            v62 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v61, (uint16_t)(((uint32_t)(uint8_t)(v59 + 1) << 8) | v60));
            v63 = (uint16_t)v61 == v62;
            if (v63) {
                v64 = v59;
                v65 = v60;
            } else {
                v66 = v63 ? (uint64_t)v61 : ((uint64_t)v61 & 0xffffffffffff0000) | v62;
                for (;;) {
                    v67 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v66, (uint16_t)((uint32_t)v66 + 256));
                    v68 = (uint16_t)v66 == v67;
                    if ((uint16_t)v66 != v67) {
                        v66 = v68 ? v66 : (v66 & 0xffffffffffff0000) | v67;
                    } else {
                        break;
                    }
                }
                v64 = (uint32_t)v66 >> 8;
                v65 = v66;
            }
            *(ptr_u *)&local_80[16] = v14;
            if (v64 == 0) {
                for (;;) {
                continue_1405376b1:
                    v69 = *(uint64_u *)&g_14a9b3da8;
                    v70 = v69 >> 32;
                    if ((uint16_t)(v69 >> 32) == 64) continue;
                    v71 = v69 >> 48;
                    v72 = (uint32_t)(v69 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48));
                    v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v69, v72);
                    v74 = v69 == v73;
                    if (!v74) {
                        v75 = v74 ? v69 : v73;
                        for (;;) {
                            v70 = v75 >> 32;
                            if ((uint16_t)(v75 >> 32) == 64) goto continue_1405376b1;
                            v76 = v75 >> 48;
                            v77 = (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                            v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v77);
                            v79 = v75 == v78;
                            if (v75 != v78) {
                                v75 = v79 ? v75 : v78;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v70 <= 63) break;
                }
                v80 = (uint8_t)v70;
                v81 = v80 | 0x100;
                v82 = (uint32_t)v65 | 0x100;
                for (;;) {
                    v83 = atomic_cas16((uint64_t)&v3->f0x14_8, (uint16_t)v82, v81);
                    v84 = (uint16_t)v82 == v83;
                    v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                    if (v84) break;
                    v81 = ((uint32_t)v82 & 0xffffff00) | v80;
                }
                v65 = v70;
            } else {
                for (; v65 == 255; v65 = v3->f0x14_16) {
                }
            }
            v85 = (uint64_t)v65 * 24;
            v86 = v85 + (uint64_t)g_14a9b3708;
            v87 = (void *)g_14a9b3718 + v85;
            v88 = *(uint32_u *)v86;
            for (;;) {
            continue_b27:
                if ((v88 & 0x10000ff) == 0) {
                    v89 = atomic_cas32(v86, v88, v88 | 0x1000000);
                    v90 = v88 == v89;
                    if (v88 == v89) break;
                    v88 = v90 ? (uint64_t)v88 : (uint64_t)v89;
                } else {
                    v91 = v88;
                    v92 = atomic_cas32(v86, v88, v88 + 0x10000);
                    v93 = v88 == v92;
                    if (v88 != v92) {
                        v88 = v93 ? v91 : (uint64_t)v92;
                        continue;
                    }
                    v94 = ((uint32_t)*(uint64_u *)v87 >> 7) & 0xffffff;
                    v95 = *(uint64_u *)v87;
                    v96 = v94;
                    while (v96 != 0) {
                        if (v95 < 4294967296) {
                            pause();
                            v95 = *(uint64_u *)v87;
                        } else {
                            v97 = atomic_cas64((uint64_t)v87, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
                            v98 = v95 == v97;
                            v99 = v98 ? v95 : v97;
                            if (v95 == v99) {
                                v88 = v91;
                                goto continue_b27;
                            }
                            v95 = v99;
                        }
                        v96 = v96 - 1;
                    }
                    v100 = *(uint64_u *)v87;
                    do {
                        *(uint64_u *)local_80 = v100;
                        for (; v100 <= 4294967295; v100 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v87, 1, local_80) != 0) {
                                v88 = v91;
                                goto continue_b27;
                            }
                        }
                        v101 = atomic_cas64((uint64_t)v87, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                        v102 = v100 == v101;
                        v100 = v102 ? v100 : v101;
                    } while (*(uint64_u *)local_80 != (uint64_t)v100);
                    v88 = v91;
                }
            }
            a1 = *(ptr_u *)&local_80[32];
            v4 = *(ptr_u *)&local_80[16];
            v103 = (uint64_t)1 << (v65 & 0x3f);
            v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v65 >> 6 << 3);
            v105 = (void *)(v104 + 5016);
            *(uint64_u *)v105 = *(uint64_u *)v105 | v103;
            v106 = (void *)(v104 + 5008);
            *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
            v1 = 0;
        }
    }
L_b44:
    *(uint32_u *)&local_80[52] = v1;
    *(ptr_u *)&local_80[56] = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v107 = *(uint8_t *)v4;
    v108 = (struct s_140537580_37 *)sub_144db7a10(a1->f0x9c_32);
    if (v108 == NULL) {
        *(uint32_u *)&local_80[28] = 0;
        v109 = 0;
    } else {
        *(uint32_u *)&local_80[28] = 0;
        if (v107 == 0) {
            v109 = 0;
        } else {
            v110 = v108->f0x214_16;
            v111 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            v112 = (uint64_t)v110 & 0xff;
            if (v112 != 255) {
                v113 = (uint64_t)((uint32_t)v112 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v113 + 5008) >> ((uint64_t)v110 & 0x3f)) & 1) {
                    *(uint32_u *)&local_80[28] = 0;
                    v109 = 0;
                    goto L_b86;
                }
                v114 = (uint64_t)1 << ((uint8_t)v110 & 0x3f);
                v115 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v116 = *(uint64_u *)((void *)v115 + v113 + 5016);
                if ((v116 & v114) != 0) {
                    *(uint64_u *)((void *)v115 + 5016 + v113) = ~v114 & v116;
                    v117 = (uint8_t)v108->f0x214_16;
                    v118 = v117 * 24;
                    v119 = v118 + (uint64_t)g_14a9b3708;
                    v120 = atomic_add32(v119, 0xffffffff);
                    v121 = v120 - 1;
                    if ((uint8_t)v121 == 0) {
                        if ((v121 & 0xff0000) == 0) {
                            if ((v121 & 0xff00) != 0) {
                                v122 = *(uint32_u *)v119;
                                for (;;) {
                                    v123 = atomic_cas32(v119, v122, v122 & 0xffff00ff);
                                    v124 = v122 == v123;
                                    v125 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                                    if (v122 != v123) {
                                        v122 = v125;
                                    } else {
                                        break;
                                    }
                                }
                                v126 = (v125 >> 8) & 0xff;
                                if (v126 != 0) {
                                    v127 = (void *)g_14a9b3710 + v118;
                                    v128 = *(uint64_u *)v127;
                                    v129 = (uint64_t)v126 << 32;
                                    *(uint64_u *)local_80 = v128;
                                    for (;;) {
                                        if (v128 < 0) {
                                            if ((uint8_t)sub_1400062d0(v127, v126, local_80) != 0) break;
                                            v128 = *(uint64_u *)local_80;
                                        } else {
                                            v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                                            v131 = v128 == v130;
                                            v128 = v131 ? v128 : v130;
                                            if (*(uint64_u *)local_80 == (uint64_t)v128) break;
                                            *(uint64_u *)local_80 = v128;
                                        }
                                    }
                                }
                            }
                        } else {
                            v132 = (void *)g_14a9b3718 + v118;
                            v133 = v121;
                            for (;;) {
                                if (((uint32_t)v133 & 0xff0000) == 0) break;
                                v134 = atomic_cas32(v119, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
                                v135 = (uint32_t)v133 == v134;
                                v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
                                v137 = (uint32_t)v133 != v134;
                                if (v137) {
                                    v133 = v136;
                                } else {
                                    v138 = *(uint64_u *)v132;
                                    for (;;) {
                                        *(uint64_u *)local_80 = v138;
                                        for (;;) {
                                            if (v138 > -1) {
                                                v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                                                v140 = v138 == v139;
                                                v138 = v140 ? v138 : v139;
                                                if (*(uint64_u *)local_80 == (uint64_t)v138) goto break_b269;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v132, 1, local_80) != 0) goto break_b269;
                                            v138 = *(uint64_u *)local_80;
                                        }
                                    }
                                }
                            break_b269:
                                if (!v137) break;
                            }
                        }
                    }
                    v141 = v108->f0x215_8;
                    v142 = v108->f0x214_8;
                    v143 = (uint64_t)v141 - 1;
                    v144 = ((uint32_t)v141 << 8) | v142;
                    v145 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v144, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)));
                    v146 = (uint16_t)v144 == v145;
                    v147 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
                    if (v146) {
                        v148 = v143;
                    } else {
                        for (;;) {
                            v149 = (uint8_t)(v147 >> 8) - 1;
                            v150 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v147, (uint16_t)(((uint8_t)(v147 >> 8) == 1 ? 255 : (uint32_t)v147 & 0xff) | ((uint32_t)v149 << 8)));
                            v151 = (uint16_t)v147 == v150;
                            if ((uint16_t)v147 != v150) {
                                v147 = v151 ? v147 : (v147 & 0xffffffffffff0000) | v150;
                            } else {
                                v148 = v149;
                                break;
                            }
                        }
                    }
                    if (v148 == 0) {
                        v152 = v117 << 32;
                        v153 = *(uint16_u *)&g_14a9b3dac;
                        v154 = *(uint16_u *)&g_14a9b3dae;
                        v155 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v156 = v153;
                            *(uint16_u *)(g_14a9b3d20 + (v117 << 1)) = v153;
                            v157 = (uint32_t)v155;
                            v158 = (v156 << 32) | ((uint64_t)v154 << 48) | v157;
                            v159 = atomic_cas64((uint64_t)&g_14a9b3da8, v158, (v156 << 48) | v152 | v157);
                            v160 = v158 == v159;
                            v155 = v160 ? v158 : v159;
                            v153 = v155 >> 32;
                            v154 = v155 >> 48;
                        } while (v158 != v159);
                    }
                    v111 = 0;
                }
            }
            v161 = v108->f0x215_8;
            v162 = v108->f0x214_8;
            v163 = ((uint32_t)v161 << 8) | v162;
            v164 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v163, (uint16_t)(((uint32_t)(uint8_t)(v161 + 1) << 8) | v162));
            v165 = (uint16_t)v163 == v164;
            if (v165) {
                v166 = v161;
                v167 = v162;
            } else {
                v168 = v165 ? (uint64_t)v163 : ((uint64_t)v163 & 0xffffffffffff0000) | v164;
                for (;;) {
                    v169 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v168, (uint16_t)((uint32_t)v168 + 256));
                    v170 = (uint16_t)v168 == v169;
                    if ((uint16_t)v168 != v169) {
                        v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                    } else {
                        break;
                    }
                }
                v166 = (uint32_t)v168 >> 8;
                v167 = v168;
            }
            *(uint32_u *)&local_80[28] = v111;
            if (v166 == 0) {
                for (;;) {
                continue_140537982:
                    v171 = *(uint64_u *)&g_14a9b3da8;
                    v172 = v171 >> 32;
                    if ((uint16_t)(v171 >> 32) == 64) continue;
                    v173 = v171 >> 48;
                    v174 = (uint32_t)(v171 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48));
                    v175 = atomic_cas64((uint64_t)&g_14a9b3da8, v171, v174);
                    v176 = v171 == v175;
                    if (!v176) {
                        v177 = v176 ? v171 : v175;
                        for (;;) {
                            v172 = v177 >> 32;
                            if ((uint16_t)(v177 >> 32) == 64) goto continue_140537982;
                            v178 = v177 >> 48;
                            v179 = (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48));
                            v180 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v179);
                            v181 = v177 == v180;
                            if (v177 != v180) {
                                v177 = v181 ? v177 : v180;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v172 <= 63) break;
                }
                v182 = (uint8_t)v172;
                v183 = v182 | 0x100;
                v184 = (uint32_t)v167 | 0x100;
                for (;;) {
                    v185 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v184, v183);
                    v186 = (uint16_t)v184 == v185;
                    v184 = v186 ? v184 : (v184 & 0xffffffffffff0000) | v185;
                    if (v186) break;
                    v183 = ((uint32_t)v184 & 0xffffff00) | v182;
                }
                v167 = v172;
            } else {
                for (; v167 == 255; v167 = v108->f0x214_16) {
                }
            }
            v187 = (uint64_t)v167 * 24;
            v188 = v187 + (uint64_t)g_14a9b3708;
            v189 = (void *)g_14a9b3718 + v187;
            v190 = *(uint32_u *)v188;
            for (;;) {
            continue_b69:
                if ((v190 & 0x10000ff) == 0) {
                    v191 = atomic_cas32(v188, v190, v190 | 0x1000000);
                    v192 = v190 == v191;
                    if (v190 == v191) break;
                    v190 = v192 ? (uint64_t)v190 : (uint64_t)v191;
                } else {
                    v193 = v190;
                    v194 = atomic_cas32(v188, v190, v190 + 0x10000);
                    v195 = v190 == v194;
                    if (v190 != v194) {
                        v190 = v195 ? v193 : (uint64_t)v194;
                        continue;
                    }
                    v196 = ((uint32_t)*(uint64_u *)v189 >> 7) & 0xffffff;
                    v197 = *(uint64_u *)v189;
                    v198 = v196;
                    while (v198 != 0) {
                        if (v197 < 4294967296) {
                            pause();
                            v197 = *(uint64_u *)v189;
                        } else {
                            v199 = atomic_cas64((uint64_t)v189, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                            v200 = v197 == v199;
                            v201 = v200 ? v197 : v199;
                            if (v197 == v201) {
                                v190 = v193;
                                goto continue_b69;
                            }
                            v197 = v201;
                        }
                        v198 = v198 - 1;
                    }
                    v202 = *(uint64_u *)v189;
                    do {
                        *(uint64_u *)local_80 = v202;
                        for (; v202 <= 4294967295; v202 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v189, 1, local_80) != 0) {
                                v190 = v193;
                                goto continue_b69;
                            }
                        }
                        v203 = atomic_cas64((uint64_t)v189, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                        v204 = v202 == v203;
                        v202 = v204 ? v202 : v203;
                    } while (*(uint64_u *)local_80 != (uint64_t)v202);
                    v190 = v193;
                }
            }
            v205 = (uint64_t)1 << (v167 & 0x3f);
            v206 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v167 >> 6 << 3);
            v207 = (void *)(v206 + 5016);
            *(uint64_u *)v207 = *(uint64_u *)v207 | v205;
            v208 = (void *)(v206 + 5008);
            *(uint64_u *)v208 = *(uint64_u *)v208 | v205;
            v109 = (v188 & 0xffffffffffffff00) | 1;
        }
    }
L_b86:
    v209 = (struct s_1418a9540_0 *)sub_144e98ab0(v108->f0x8_64);
    v210 = v108->f0x3bc_32;
    if (v210 == 0) {
        *(uint32_u *)&local_80[16] = 0;
    } else {
        *(uint32_u *)&local_80[48] = v109;
        v211 = (void *)v108->f0x3c0_64;
        v212 = (uint64_t)v210 << 3;
        *(uint32_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[40] = 0;
        v213 = 0;
        do {
            v214 = *(ptr_u *)(v211 + v213);
            if (v214->f0x8_32 == 7) goto continue_b91;
            v215 = v209 == NULL;
            v216 = ((uint8_t (*)(FD_ANYARGS))VCALL(v214, 1))(v214);
            if ((v215 | v216) == 0) {
                if (v108->f0x298_8 == 1) {
                    v217 = v214->f0x8_32;
                    if (v217 == 0 || v217 == 3) goto continue_b91;
                }
                v218 = ((uint64_t (*)(FD_ANYARGS))sub_14388aca0)(v214, *(uint64_u *)&local_80[32]);
                if ((uint32_t)v218 == 2) {
                    *(uint32_u *)&local_80[16] = (v218 & 0xffffffffffffff00) | 1;
                } else if ((uint32_t)v218 == 0) {
                    sub_1418a93d0(*(uint64_u *)&local_80[32], v209, v214);
                    v219 = *(uint64_u *)&local_80[40];
                    *(uint64_u *)&local_80[40] = (v219 & 0xffffffffffffff00) | ((uint8_t)v219 | (v214->f0x1c_32 == 1));
                }
            } else {
                v220 = *(uint32_u *)&local_80[16];
                *(uint32_u *)&local_80[16] = ((uint64_t)v220 & 0xffffffffffffff00) | ((uint8_t)v220 | (v216 ^ 1));
            }
        continue_b91:
            v213 = v213 + 8;
        } while (v212 != v213);
        v109 = *(uint32_u *)&local_80[48];
        if ((*(uint8_t *)&local_80[40] & 1) != 0) {
            sub_141a1c870(v209);
        }
    }
    if ((uint8_t)v109 != 0) {
        v221 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v222 = v108->f0x214_16;
        v223 = rol64(0xfffffffffffffffe, v222 & 0x3f);
        v224 = (void *)v221 + ((uint32_t)v222 >> 6 << 3);
        v225 = v224 + 5016;
        *(uint64_u *)v225 = *(uint64_u *)v225 & v223;
        v226 = v224 + 5008;
        *(uint64_u *)v226 = *(uint64_u *)v226 & v223;
        *(ptr_u *)&local_80[32] = (void *)v221 + 5016;
        v227 = (uint8_t)v108->f0x214_16;
        v228 = v227 * 24;
        v229 = v228 + (uint64_t)g_14a9b3708;
        v230 = *(uint32_u *)v229;
        for (;;) {
            v231 = atomic_cas32(v229, v230, v230 & 0xfeffffff);
            v232 = v230 == v231;
            v233 = v232 ? (uint64_t)v230 : (uint64_t)v231;
            if (v230 != v231) {
                v230 = v233;
            } else {
                break;
            }
        }
        if ((v233 & 0xff0000) == 0) {
            if ((v233 & 0xff00) != 0) {
                v234 = *(uint32_u *)v229;
                for (;;) {
                    v235 = atomic_cas32(v229, v234, v234 & 0xffff00ff);
                    v236 = v234 == v235;
                    v237 = v236 ? (uint64_t)v234 : (uint64_t)v235;
                    if (v234 != v235) {
                        v234 = v237;
                    } else {
                        break;
                    }
                }
                v238 = (v237 >> 8) & 0xff;
                if (v238 != 0) {
                    v239 = (void *)g_14a9b3710 + v228;
                    v240 = *(uint64_u *)v239;
                    v241 = (uint64_t)v238 << 32;
                    *(uint64_u *)local_80 = v240;
                    for (;;) {
                        if (v240 < 0) {
                            if ((uint8_t)sub_1400062d0(v239, v238, local_80) != 0) break;
                            v240 = *(uint64_u *)local_80;
                        } else {
                            v242 = atomic_cas64((uint64_t)v239, (uint64_t)v240, v240 + v241);
                            v243 = v240 == v242;
                            v240 = v243 ? v240 : v242;
                            if (*(uint64_u *)local_80 == (uint64_t)v240) break;
                            *(uint64_u *)local_80 = v240;
                        }
                    }
                }
            }
        } else {
            v244 = (void *)g_14a9b3718 + v228;
            v245 = v233 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v245 & 0xff0000) == 0) break;
                v246 = atomic_cas32(v229, (uint32_t)v245, (uint32_t)(v245 - 0x10000));
                v247 = (uint32_t)v245 == v246;
                v248 = v247 ? (uint64_t)(uint32_t)v245 : (uint64_t)v246;
                v249 = (uint32_t)v245 != v246;
                if (v249) {
                    v245 = v248;
                } else {
                    v250 = *(uint64_u *)v244;
                    for (;;) {
                        *(uint64_u *)local_80 = v250;
                        for (;;) {
                            if (v250 > -1) {
                                v251 = atomic_cas64((uint64_t)v244, (uint64_t)v250, (uint64_t)(v250 + 4294967296));
                                v252 = v250 == v251;
                                v250 = v252 ? v250 : v251;
                                if (*(uint64_u *)local_80 == (uint64_t)v250) goto break_b117;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v244, 1, local_80) != 0) goto break_b117;
                            v250 = *(uint64_u *)local_80;
                        }
                    }
                }
            break_b117:
                if (!v249) break;
            }
        }
        v253 = v108->f0x215_8;
        v254 = v108->f0x214_8;
        v255 = (uint64_t)v253 - 1;
        v256 = ((uint32_t)v253 << 8) | v254;
        v257 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v256, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v255 == 0) | v254) | ((uint32_t)(uint8_t)v255 << 8)));
        v258 = (uint16_t)v256 == v257;
        v259 = v258 ? (uint64_t)v256 : ((uint64_t)v256 & 0xffffffffffff0000) | v257;
        if (v258) {
            v260 = v255;
        } else {
            for (;;) {
                v261 = (uint8_t)(v259 >> 8) - 1;
                v262 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v259, (uint16_t)(((uint8_t)(v259 >> 8) == 1 ? 255 : (uint32_t)v259 & 0xff) | ((uint32_t)v261 << 8)));
                v263 = (uint16_t)v259 == v262;
                if ((uint16_t)v259 != v262) {
                    v259 = v263 ? v259 : (v259 & 0xffffffffffff0000) | v262;
                } else {
                    v260 = v261;
                    break;
                }
            }
        }
        v264 = *(uint32_u *)&local_80[28];
        if (v260 == 0) {
            v265 = v227 << 32;
            v266 = *(uint16_u *)&g_14a9b3dac;
            v267 = *(uint16_u *)&g_14a9b3dae;
            v268 = *(uint32_u *)&g_14a9b3da8;
            do {
                v269 = v266;
                *(uint16_u *)(g_14a9b3d20 + (v227 << 1)) = v266;
                v270 = (uint32_t)v268;
                v271 = (v269 << 32) | ((uint64_t)v267 << 48) | v270;
                v272 = atomic_cas64((uint64_t)&g_14a9b3da8, v271, (v269 << 48) | v265 | v270);
                v273 = v271 == v272;
                v268 = v273 ? v271 : v272;
                v266 = v268 >> 32;
                v267 = v268 >> 48;
            } while (v271 != v272);
        }
        if (v264 == 0) {
            v274 = v108->f0x215_8;
            v275 = v108->f0x214_8;
            v276 = ((uint32_t)v274 << 8) | v275;
            v277 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v276, (uint16_t)(((uint32_t)(uint8_t)(v274 + 1) << 8) | v275));
            v278 = (uint16_t)v276 == v277;
            if (v278) {
                v279 = v274;
                v280 = v275;
            } else {
                v281 = v278 ? (uint64_t)v276 : ((uint64_t)v276 & 0xffffffffffff0000) | v277;
                for (;;) {
                    v282 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v281, (uint16_t)((uint32_t)v281 + 256));
                    v283 = (uint16_t)v281 == v282;
                    if ((uint16_t)v281 != v282) {
                        v281 = v283 ? v281 : (v281 & 0xffffffffffff0000) | v282;
                    } else {
                        break;
                    }
                }
                v279 = (uint32_t)v281 >> 8;
                v280 = v281;
            }
            if (v279 != 0) {
                for (; v280 == 255; v280 = v108->f0x214_16) {
                }
            } else {
                for (;;) {
                continue_140537ef1:
                    v284 = *(uint64_u *)&g_14a9b3da8;
                    v285 = v284 >> 32;
                    if ((uint16_t)(v284 >> 32) == 64) continue;
                    v286 = v284 >> 48;
                    v287 = (uint32_t)(v284 + 1) | ((v286 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v286 << 1)) << 48));
                    v288 = atomic_cas64((uint64_t)&g_14a9b3da8, v284, v287);
                    v289 = v284 == v288;
                    if (!v289) {
                        v290 = v289 ? v284 : v288;
                        for (;;) {
                            v285 = v290 >> 32;
                            if ((uint16_t)(v290 >> 32) == 64) goto continue_140537ef1;
                            v291 = v290 >> 48;
                            v292 = (uint32_t)(v290 + 1) | ((v291 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v291 << 1)) << 48));
                            v293 = atomic_cas64((uint64_t)&g_14a9b3da8, v290, v292);
                            v294 = v290 == v293;
                            if (v290 != v293) {
                                v290 = v294 ? v290 : v293;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v285 <= 63) break;
                }
                v295 = (uint8_t)v285;
                v296 = v295 | 0x100;
                v297 = (uint32_t)v280 | 0x100;
                for (;;) {
                    v298 = atomic_cas16((uint64_t)&v108->f0x214_8, (uint16_t)v297, v296);
                    v299 = (uint16_t)v297 == v298;
                    v297 = v299 ? v297 : (v297 & 0xffffffffffff0000) | v298;
                    if (v299) break;
                    v296 = ((uint32_t)v297 & 0xffffff00) | v295;
                }
                v280 = v285;
            }
            v300 = (uint64_t)v280 * 24;
            v301 = v300 + (uint64_t)g_14a9b3708;
            v302 = (void *)g_14a9b3710 + v300;
            v303 = *(uint32_u *)v301;
            for (;;) {
            continue_b154:
                if ((v303 & 0x1ff0000) == 0) {
                    v304 = atomic_cas32(v301, v303, v303 + 1);
                    v305 = v303 == v304;
                    if (v303 == v304) break;
                    v303 = v305 ? (uint64_t)v303 : (uint64_t)v304;
                } else {
                    v306 = v303;
                    v307 = atomic_cas32(v301, v303, v303 + 256);
                    v308 = v303 == v307;
                    if (v303 != v307) {
                        v303 = v308 ? v306 : (uint64_t)v307;
                        continue;
                    }
                    v309 = ((uint32_t)*(uint64_u *)v302 >> 7) & 0xffffff;
                    v310 = *(uint64_u *)v302;
                    v311 = v309;
                    while (v311 != 0) {
                        if (v310 < 4294967296) {
                            pause();
                            v310 = *(uint64_u *)v302;
                        } else {
                            v312 = atomic_cas64((uint64_t)v302, (uint64_t)v310, (uint64_t)(v310 + -4294967296));
                            v313 = v310 == v312;
                            v314 = v313 ? v310 : v312;
                            if (v310 == v314) {
                                v303 = v306;
                                goto continue_b154;
                            }
                            v310 = v314;
                        }
                        v311 = v311 - 1;
                    }
                    v315 = *(uint64_u *)v302;
                    do {
                        *(uint64_u *)local_80 = v315;
                        for (; v315 <= 4294967295; v315 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(v302, 1, local_80) != 0) {
                                v303 = v306;
                                goto continue_b154;
                            }
                        }
                        v316 = atomic_cas64((uint64_t)v302, (uint64_t)v315, (uint64_t)(v315 + -4294967296));
                        v317 = v315 == v316;
                        v315 = v317 ? v315 : v316;
                    } while (*(uint64_u *)local_80 != (uint64_t)v315);
                    v303 = v306;
                }
            }
            v318 = *(uint64_u *)&local_80[32] + ((uint64_t)((uint32_t)v280 >> 6) << 3);
            *(uint64_u *)v318 = *(uint64_u *)v318 | ((uint64_t)1 << (v280 & 0x3f));
        }
    }
    v319 = *(ptr_u *)&local_80[56];
    if (((v319 == NULL) | *(uint8_t *)&local_80[52]) != 0) {
        return (uint8_t)*(uint32_u *)&local_80[16] & 1;
    }
    v320 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v321 = v319->f0x14_16;
    v322 = rol64(0xfffffffffffffffe, v321 & 0x3f);
    v323 = (void *)v320 + ((uint32_t)v321 >> 6 << 3);
    v324 = v323 + 5016;
    *(uint64_u *)v324 = *(uint64_u *)v324 & v322;
    v325 = v323 + 5008;
    *(uint64_u *)v325 = *(uint64_u *)v325 & v322;
    *(ptr_u *)&local_80[32] = (void *)v320 + 5016;
    v326 = (uint8_t)v319->f0x14_16;
    v327 = v326 * 24;
    v328 = v327 + (uint64_t)g_14a9b3708;
    v329 = *(uint32_u *)v328;
    for (;;) {
        v330 = atomic_cas32(v328, v329, v329 & 0xfeffffff);
        v331 = v329 == v330;
        v332 = v331 ? (uint64_t)v329 : (uint64_t)v330;
        if (v329 != v330) {
            v329 = v332;
        } else {
            break;
        }
    }
    if ((v332 & 0xff0000) == 0) {
        if ((v332 & 0xff00) != 0) {
            v333 = *(uint32_u *)v328;
            for (;;) {
                v334 = atomic_cas32(v328, v333, v333 & 0xffff00ff);
                v335 = v333 == v334;
                v336 = v335 ? (uint64_t)v333 : (uint64_t)v334;
                if (v333 != v334) {
                    v333 = v336;
                } else {
                    break;
                }
            }
            v337 = (v336 >> 8) & 0xff;
            if (v337 != 0) {
                v338 = (void *)g_14a9b3710 + v327;
                v339 = *(uint64_u *)v338;
                v340 = (uint64_t)v337 << 32;
                *(uint64_u *)local_80 = v339;
                for (;;) {
                    if (v339 < 0) {
                        if ((uint8_t)sub_1400062d0(v338, v337, local_80) != 0) break;
                        v339 = *(uint64_u *)local_80;
                    } else {
                        v341 = atomic_cas64((uint64_t)v338, (uint64_t)v339, v339 + v340);
                        v342 = v339 == v341;
                        v339 = v342 ? v339 : v341;
                        if (*(uint64_u *)local_80 == (uint64_t)v339) break;
                        *(uint64_u *)local_80 = v339;
                    }
                }
            }
        }
    } else {
        v343 = (void *)g_14a9b3718 + v327;
        v344 = v332 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v344 & 0xff0000) == 0) break;
            v345 = atomic_cas32(v328, (uint32_t)v344, (uint32_t)(v344 - 0x10000));
            v346 = (uint32_t)v344 == v345;
            v347 = v346 ? (uint64_t)(uint32_t)v344 : (uint64_t)v345;
            v348 = (uint32_t)v344 != v345;
            if (v348) {
                v344 = v347;
            } else {
                v349 = *(uint64_u *)v343;
                for (;;) {
                    *(uint64_u *)local_80 = v349;
                    for (;;) {
                        if (v349 > -1) {
                            v350 = atomic_cas64((uint64_t)v343, (uint64_t)v349, (uint64_t)(v349 + 4294967296));
                            v351 = v349 == v350;
                            v349 = v351 ? v349 : v350;
                            if (*(uint64_u *)local_80 == (uint64_t)v349) goto break_b185;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v343, 1, local_80) != 0) goto break_b185;
                        v349 = *(uint64_u *)local_80;
                    }
                }
            }
        break_b185:
            if (!v348) break;
        }
    }
    v352 = *(ptr_u *)&local_80[56];
    v353 = v352->f0x15_8;
    v354 = v352->f0x14_8;
    v355 = (uint64_t)v353 - 1;
    v356 = ((uint32_t)v353 << 8) | v354;
    v357 = atomic_cas16((uint64_t)&v352->f0x14_8, (uint16_t)v356, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v355 == 0) | v354) | ((uint32_t)(uint8_t)v355 << 8)));
    v358 = (uint16_t)v356 == v357;
    v359 = v358 ? (uint64_t)v356 : ((uint64_t)v356 & 0xffffffffffff0000) | v357;
    if (v358) {
        v360 = v355;
    } else {
        for (;;) {
            v361 = (uint8_t)(v359 >> 8) - 1;
            v362 = atomic_cas16((uint64_t)&v352->f0x14_8, (uint16_t)v359, (uint16_t)(((uint8_t)(v359 >> 8) == 1 ? 255 : (uint32_t)v359 & 0xff) | ((uint32_t)v361 << 8)));
            v363 = (uint16_t)v359 == v362;
            if ((uint16_t)v359 != v362) {
                v359 = v363 ? v359 : (v359 & 0xffffffffffff0000) | v362;
            } else {
                v360 = v361;
                break;
            }
        }
    }
    if (v360 == 0) {
        v364 = v326 << 32;
        v365 = *(uint16_u *)&g_14a9b3dac;
        v366 = *(uint16_u *)&g_14a9b3dae;
        v367 = *(uint32_u *)&g_14a9b3da8;
        do {
            v368 = v365;
            *(uint16_u *)(g_14a9b3d20 + (v326 << 1)) = v365;
            v369 = (uint32_t)v367;
            v370 = (v368 << 32) | ((uint64_t)v366 << 48) | v369;
            v371 = atomic_cas64((uint64_t)&g_14a9b3da8, v370, (v368 << 48) | v364 | v369);
            v372 = v370 == v371;
            v367 = v372 ? v370 : v371;
            v365 = v367 >> 32;
            v366 = v367 >> 48;
        } while (v370 != v371);
    }
    if (*(uint8_t *)&local_80[12] != 0) {
        return (uint8_t)*(uint32_u *)&local_80[16] & 1;
    }
    v373 = v352->f0x15_8;
    v374 = v352->f0x14_8;
    v375 = ((uint32_t)v373 << 8) | v374;
    v376 = atomic_cas16((uint64_t)&v352->f0x14_8, (uint16_t)v375, (uint16_t)(((uint32_t)(uint8_t)(v373 + 1) << 8) | v374));
    v377 = (uint16_t)v375 == v376;
    if (v377) {
        v378 = v373;
        v379 = v374;
    } else {
        v380 = v377 ? (uint64_t)v375 : ((uint64_t)v375 & 0xffffffffffff0000) | v376;
        for (;;) {
            v381 = atomic_cas16((uint64_t)&v352->f0x14_8, (uint16_t)v380, (uint16_t)((uint32_t)v380 + 256));
            v382 = (uint16_t)v380 == v381;
            if ((uint16_t)v380 != v381) {
                v380 = v382 ? v380 : (v380 & 0xffffffffffff0000) | v381;
            } else {
                break;
            }
        }
        v378 = (uint32_t)v380 >> 8;
        v379 = v380;
    }
    if (v378 != 0) {
        for (; v379 == 255; v379 = v352->f0x14_16) {
        }
    } else {
        for (;;) {
        continue_14053834d:
            v383 = *(uint64_u *)&g_14a9b3da8;
            v384 = v383 >> 32;
            if ((uint16_t)(v383 >> 32) == 64) continue;
            v385 = v383 >> 48;
            v386 = (uint32_t)(v383 + 1) | ((v385 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v385 << 1)) << 48));
            v387 = atomic_cas64((uint64_t)&g_14a9b3da8, v383, v386);
            v388 = v383 == v387;
            if (!v388) {
                v389 = v388 ? v383 : v387;
                for (;;) {
                    v384 = v389 >> 32;
                    if ((uint16_t)(v389 >> 32) == 64) goto continue_14053834d;
                    v390 = v389 >> 48;
                    v391 = (uint32_t)(v389 + 1) | ((v390 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v390 << 1)) << 48));
                    v392 = atomic_cas64((uint64_t)&g_14a9b3da8, v389, v391);
                    v393 = v389 == v392;
                    if (v389 != v392) {
                        v389 = v393 ? v389 : v392;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v384 <= 63) break;
        }
        v394 = (uint8_t)v384;
        v395 = v394 | 0x100;
        v396 = (uint32_t)v379 | 0x100;
        for (;;) {
            v397 = atomic_cas16((uint64_t)&v352->f0x14_8, (uint16_t)v396, v395);
            v398 = (uint16_t)v396 == v397;
            v396 = v398 ? v396 : (v396 & 0xffffffffffff0000) | v397;
            if (v398) break;
            v395 = ((uint32_t)v396 & 0xffffff00) | v394;
        }
        v379 = v384;
    }
    v399 = (uint64_t)v379 * 24;
    v400 = v399 + (uint64_t)g_14a9b3708;
    v401 = (void *)g_14a9b3710 + v399;
    v402 = *(uint32_u *)v400;
    for (;;) {
    continue_b222:
        if ((v402 & 0x1ff0000) == 0) {
            v403 = atomic_cas32(v400, v402, v402 + 1);
            v404 = v402 == v403;
            if (v402 == v403) {
                v405 = *(uint64_u *)&local_80[32] + ((uint64_t)((uint32_t)v379 >> 6) << 3);
                *(uint64_u *)v405 = *(uint64_u *)v405 | ((uint64_t)1 << (v379 & 0x3f));
                break;
            }
            v402 = v404 ? (uint64_t)v402 : (uint64_t)v403;
        } else {
            v406 = v402;
            v407 = atomic_cas32(v400, v402, v402 + 256);
            v408 = v402 == v407;
            if (v402 != v407) {
                v402 = v408 ? v406 : (uint64_t)v407;
                continue;
            }
            v409 = ((uint32_t)*(uint64_u *)v401 >> 7) & 0xffffff;
            v410 = *(uint64_u *)v401;
            v411 = v409;
            while (v411 != 0) {
                if (v410 < 4294967296) {
                    pause();
                    v410 = *(uint64_u *)v401;
                } else {
                    v412 = atomic_cas64((uint64_t)v401, (uint64_t)v410, (uint64_t)(v410 + -4294967296));
                    v413 = v410 == v412;
                    v414 = v413 ? v410 : v412;
                    if (v410 == v414) {
                        v402 = v406;
                        goto continue_b222;
                    }
                    v410 = v414;
                }
                v411 = v411 - 1;
            }
            v415 = *(uint64_u *)v401;
            do {
                *(uint64_u *)local_80 = v415;
                for (; v415 <= 4294967295; v415 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(v401, 1, local_80) != 0) {
                        v402 = v406;
                        goto continue_b222;
                    }
                }
                v416 = atomic_cas64((uint64_t)v401, (uint64_t)v415, (uint64_t)(v415 + -4294967296));
                v417 = v415 == v416;
                v415 = v417 ? v415 : v416;
            } while (*(uint64_u *)local_80 != (uint64_t)v415);
            v402 = v406;
        }
    }
    return (uint8_t)*(uint32_u *)&local_80[16] & 1;
}
