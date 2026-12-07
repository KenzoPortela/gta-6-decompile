#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eef20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe6520.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145410810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1438dad10(struct s_1438dad10_0 *a1, void *a2, uint32_t a3)
{
    struct s_1438dad10_33 *v1;
    uint8_t v2, v3, v4, v13, v41, v67, v68, v74, v75, v99, v109, v136, v162, v163, v169, v170, v194, v204,
        v232, v258, v259, v265, v266, v290, v298, v326, v352, v353, v359, v360;
    struct s_1438dad10_38 *v5;
    uint16_t v6, v8, v11, v14, v27, v30, v71, v76, v79, v80, v102, v104, v107, v110, v123, v126, v166,
        v171, v174, v175, v197, v199, v202, v205, v218, v221, v262, v267, v270, v271, v291, v293, v296,
        v299, v312, v315, v356, v361, v364, v365;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v38, v40, v42, v43, v44,
        v45, v55, v59, v62, v73, v78, v81, v82, v83, v84, v85, v87, v103, v105, v111, v112, v113, v114,
        v116, v117, v118, v119, v125, v127, v128, v135, v137, v138, v139, v140, v150, v154, v157, v168,
        v173, v176, v177, v178, v179, v180, v182, v198, v200, v206, v207, v208, v209, v211, v212, v213,
        v214, v220, v222, v223, v229, v231, v233, v234, v235, v236, v246, v250, v253, v264, v269, v272,
        v273, v274, v275, v276, v278, v292, v294, v300, v301, v302, v303, v305, v306, v307, v308, v314,
        v316, v317, v322, v323, v325, v327, v328, v329, v330, v340, v344, v347, v358, v363, v366, v367,
        v368, v369, v370, v372;
    uint32_t v10, v25, v26, v34, v35, v46, v47, v48, v49, v51, v52, v60, v69, v70, v88, v90, v92, v106,
        v121, v122, v130, v131, v141, v142, v143, v144, v146, v147, v155, v164, v165, v183, v185, v187,
        v201, v216, v217, v225, v226, v237, v238, v239, v240, v242, v243, v251, v260, v261, v279, v281,
        v283, v295, v310, v311, v319, v320, v331, v332, v333, v334, v336, v337, v345, v354, v355, v373,
        v375, v377;
    bool v12, v19, v24, v28, v36, v50, v57, v61, v63, v66, v72, v77, v86, v89, v94, v98, v101, v108, v115,
        v120, v124, v132, v145, v152, v156, v158, v161, v167, v172, v181, v184, v189, v193, v196, v203,
        v210, v215, v219, v227, v241, v248, v252, v254, v257, v263, v268, v277, v280, v285, v289, v297,
        v304, v309, v313, v321, v335, v342, v346, v348, v351, v357, v362, v371, v374, v379, v383;
    void *v33, *v53, *v58, *v129, *v133, *v148, *v153, *v224, *v228, *v244, *v249, *v318, *v338, *v343;
    struct s_1438dad10_35 *v39, *v134, *v230, *v324;
    int64_t v54, v56, v64, v65, v91, v93, v95, v96, v97, v149, v151, v159, v160, v186, v188, v190, v191,
        v192, v245, v247, v255, v256, v282, v284, v286, v287, v288, v339, v341, v349, v350, v376, v378,
        v380, v381, v382;
    struct s_1438dad10_37 *v100;
    struct s_1438dad10_36 *v195;
    uint8_t local_58[24];

    v1 = (struct s_1438dad10_33 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        sub_1410eef20(__noarg, a2);
        return (uint64_t)a2;
    }
    v2 = v1->f0x30_8;
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 == 2) {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1438dad10_38 *)sub_144db7a10(v1->f0x9c_32);
        if (v5 != NULL && v4 != 0) {
            v6 = v5->f0x214_16;
            v7 = (uint64_t)v6 & 0xff;
            if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                VCALL(v5, 44)(v5, a2, a1, a3);
                return (uint64_t)a2;
            }
            v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
            v9 = v6;
            v10 = v6;
            for (;;) {
                v11 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v9, v8);
                v12 = (uint16_t)v9 == v11;
                v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
                if (v12) break;
                v8 = (uint32_t)v9 + 256;
                v10 = v9;
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint32_u *)&local_58[20] = a3;
            if ((uint16_t)v10 > 255) {
                if ((uint8_t)v10 != 255) {
                    v13 = v10;
                } else {
                    do {
                        v14 = v5->f0x214_16;
                    } while ((uint8_t)v14 == 255);
                    v13 = v14;
                }
            } else {
                for (;;) {
                continue_1438db16a:
                    v15 = *(uint64_u *)&g_14a9b3da8;
                    v13 = v15 >> 32;
                    if ((uint16_t)(v15 >> 32) == 64) continue;
                    v16 = v15 >> 48;
                    v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
                    v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
                    v19 = v15 == v18;
                    if (!v19) {
                        v20 = v19 ? v15 : v18;
                        for (;;) {
                            v13 = v20 >> 32;
                            if ((uint16_t)(v20 >> 32) == 64) goto continue_1438db16a;
                            v21 = v20 >> 48;
                            v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                            v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                            v24 = v20 == v23;
                            if (v20 != v23) {
                                v20 = v24 ? v20 : v23;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v13 <= 63) break;
                }
                v25 = v13;
                v26 = v10 | 0x100;
                v27 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
                v28 = (uint16_t)v26 == v27;
                v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
                while (!v28) {
                    v30 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                    v28 = (uint16_t)v29 == v30;
                    v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
                }
            }
            v31 = (uint64_t)v13 * 24;
            v32 = v31 + (uint64_t)g_14a9b3708;
            v33 = ((char *)((void *)g_14a9b3710)) + v31;
            v34 = *(uint32_u *)v32;
            for (;;) {
                if ((v34 & 0x1ff0000) == 0) {
                    v35 = atomic_cas32(v32, v34, v34 + 1);
                    v36 = v34 == v35;
                    if (v34 != v35) {
                        v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = *(uint64_u *)&local_58[8];
                    v38 = *(uint32_u *)&local_58[20];
                    v39 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40 = (uint64_t)v39 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
                    *(uint64_u *)v40 = *(uint64_u *)v40 | ((uint64_t)1 << (v13 & 0x3f));
                    VCALL(v5, 44)(v5, v37, a1, v38);
                    v41 = v5->f0x214_16;
                    v42 = (uint64_t)v39 + ((uint64_t)((uint32_t)v41 >> 6) << 3) + 5016;
                    *(uint64_u *)v42 = *(uint64_u *)v42 & rol64(0xfffffffffffffffe, v41 & 0x3f);
                    v43 = (uint8_t)v5->f0x214_16;
                    v44 = v43 * 24;
                    v45 = v44 + (uint64_t)g_14a9b3708;
                    v46 = atomic_add32(v45, 0xffffffff);
                    v47 = v46 - 1;
                    if ((uint8_t)v47 == 0) {
                        if ((v47 & 0xff0000) == 0) {
                            if ((v47 & 0xff00) != 0) {
                                v48 = *(uint32_u *)v45;
                                for (;;) {
                                    v49 = atomic_cas32(v45, v48, v48 & 0xffff00ff);
                                    v50 = v48 == v49;
                                    v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                                    if (v48 != v49) {
                                        v48 = v51;
                                    } else {
                                        break;
                                    }
                                }
                                v52 = (v51 >> 8) & 0xff;
                                if (v52 != 0) {
                                    v53 = ((char *)((void *)g_14a9b3710)) + v44;
                                    v54 = *(uint64_u *)v53;
                                    v55 = (uint64_t)v52 << 32;
                                    *(uint64_u *)local_58 = v54;
                                    for (;;) {
                                        if (v54 < 0) {
                                            if ((uint8_t)sub_1400062d0(v53, v52, local_58) != 0) break;
                                            v54 = *(uint64_u *)local_58;
                                        } else {
                                            v56 = atomic_cas64((uint64_t)v53, (uint64_t)v54, v54 + v55);
                                            v57 = v54 == v56;
                                            v54 = v57 ? v54 : v56;
                                            if (*(uint64_u *)local_58 == (uint64_t)v54) break;
                                            *(uint64_u *)local_58 = v54;
                                        }
                                    }
                                }
                            }
                        } else {
                            v58 = ((char *)((void *)g_14a9b3718)) + v44;
                            v59 = v47;
                            for (;;) {
                                if (((uint32_t)v59 & 0xff0000) == 0) break;
                                v60 = atomic_cas32(v45, (uint32_t)v59, (uint32_t)(v59 - 0x10000));
                                v61 = (uint32_t)v59 == v60;
                                v62 = v61 ? (uint64_t)(uint32_t)v59 : (uint64_t)v60;
                                v63 = (uint32_t)v59 != v60;
                                if (v63) {
                                    v59 = v62;
                                } else {
                                    v64 = *(uint64_u *)v58;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v64;
                                        for (;;) {
                                            if (v64 > -1) {
                                                v65 = atomic_cas64((uint64_t)v58, (uint64_t)v64, (uint64_t)(v64 + 4294967296));
                                                v66 = v64 == v65;
                                                v64 = v66 ? v64 : v65;
                                                if (*(uint64_u *)local_58 == (uint64_t)v64) goto break_b220;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v58, 1, local_58) != 0) goto break_b220;
                                            v64 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b220:
                                if (!v63) break;
                            }
                        }
                    }
                    v67 = v5->f0x215_8;
                    v68 = v5->f0x214_8;
                    v69 = (uint64_t)v67 - 1;
                    v70 = ((uint32_t)v67 << 8) | v68;
                    v71 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v70, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v69 == 0) | v68) | ((uint32_t)(uint8_t)v69 << 8)));
                    v72 = (uint16_t)v70 == v71;
                    v73 = v72 ? (uint64_t)v70 : ((uint64_t)v70 & 0xffffffffffff0000) | v71;
                    if (v72) {
                        v74 = v69;
                    } else {
                        for (;;) {
                            v75 = (uint8_t)(v73 >> 8) - 1;
                            v76 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v73, (uint16_t)(((uint8_t)(v73 >> 8) == 1 ? 255 : (uint32_t)v73 & 0xff) | ((uint32_t)v75 << 8)));
                            v77 = (uint16_t)v73 == v76;
                            if ((uint16_t)v73 != v76) {
                                v73 = v77 ? v73 : (v73 & 0xffffffffffff0000) | v76;
                            } else {
                                v74 = v75;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_58[8];
                    if (v74 != 0) {
                        return (uint64_t)a2;
                    }
                    v78 = v43 << 32;
                    v79 = *(uint16_u *)&g_14a9b3dac;
                    v80 = *(uint16_u *)&g_14a9b3dae;
                    v81 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v82 = v79;
                        *(uint16_u *)(g_14a9b3d20 + (v43 << 1)) = v79;
                        v83 = (uint32_t)v81;
                        v84 = (v82 << 32) | ((uint64_t)v80 << 48) | v83;
                        v85 = atomic_cas64((uint64_t)&g_14a9b3da8, v84, (v82 << 48) | v78 | v83);
                        v86 = v84 == v85;
                        v81 = v86 ? v84 : v85;
                        v79 = v81 >> 32;
                        v80 = v81 >> 48;
                    } while (v84 != v85);
                    return (uint64_t)a2;
                }
                v87 = v34;
                v88 = atomic_cas32(v32, v34, v34 + 256);
                v89 = v34 == v88;
                if (v34 != v88) {
                    v34 = v89 ? v87 : (uint64_t)v88;
                    continue;
                }
                v90 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                v91 = *(uint64_u *)v33;
                v92 = v90;
                while (v92 != 0) {
                    if (v91 < 4294967296) {
                        pause();
                        v91 = *(uint64_u *)v33;
                    } else {
                        v93 = atomic_cas64((uint64_t)v33, (uint64_t)v91, (uint64_t)(v91 + -4294967296));
                        v94 = v91 == v93;
                        v95 = v94 ? v91 : v93;
                        if (v91 == v95) goto L_b134;
                        v91 = v95;
                    }
                    v92 = v92 - 1;
                }
                v96 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_58 = v96;
                    for (; v96 <= 4294967295; v96 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v33, 1, local_58) != 0) goto L_b134;
                    }
                    v97 = atomic_cas64((uint64_t)v33, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                    v98 = v96 == v97;
                    v96 = v98 ? v96 : v97;
                } while (*(uint64_u *)local_58 != (uint64_t)v96);
            L_b134:
                v34 = v87;
            }
        }
    } else {
        if (v2 == 4) {
            if (v3 == 0) {
                sub_1455db994();
            }
            v99 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v100 = (struct s_1438dad10_37 *)sub_144dd11e0(v1->f0x9c_32);
            v101 = v100 == NULL;
            if (!v101 && v99 != 0) {
                v102 = v100->f0x214_16;
                v103 = (uint64_t)v102 & 0xff;
                if (v103 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v103 >> 6) << 3) + 5016) >> ((uint64_t)v102 & 0x3f)) & 1) {
                        ((struct class_146535450 *)((struct class_146535450 *)v100))->vf44(a2);
                        return (uint64_t)a2;
                    }
                }
                v104 = ((uint32_t)v102 & 0xffffff00) + v103 + 256;
                v105 = v102;
                v106 = v102;
                for (;;) {
                    v107 = atomic_cas16((uint64_t)&v100->f0x214_8, (uint16_t)v105, v104);
                    v108 = (uint16_t)v105 == v107;
                    v105 = v108 ? v105 : (v105 & 0xffffffffffff0000) | v107;
                    if (v108) break;
                    v104 = (uint32_t)v105 + 256;
                    v106 = v105;
                }
                *(ptr_u *)&local_58[8] = a2;
                if ((uint16_t)v106 > 255) {
                    if ((uint8_t)v106 != 255) {
                        v109 = v106;
                    } else {
                        do {
                            v110 = v100->f0x214_16;
                        } while ((uint8_t)v110 == 255);
                        v109 = v110;
                    }
                } else {
                    for (;;) {
                    continue_1438db097:
                        v111 = *(uint64_u *)&g_14a9b3da8;
                        v109 = v111 >> 32;
                        if ((uint16_t)(v111 >> 32) == 64) continue;
                        v112 = v111 >> 48;
                        v113 = (uint32_t)(v111 + 1) | ((v112 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v112 << 1)) << 48));
                        v114 = atomic_cas64((uint64_t)&g_14a9b3da8, v111, v113);
                        v115 = v111 == v114;
                        if (!v115) {
                            v116 = v115 ? v111 : v114;
                            for (;;) {
                                v109 = v116 >> 32;
                                if ((uint16_t)(v116 >> 32) == 64) goto continue_1438db097;
                                v117 = v116 >> 48;
                                v118 = (uint32_t)(v116 + 1) | ((v117 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v117 << 1)) << 48));
                                v119 = atomic_cas64((uint64_t)&g_14a9b3da8, v116, v118);
                                v120 = v116 == v119;
                                if (v116 != v119) {
                                    v116 = v120 ? v116 : v119;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v109 <= 63) break;
                    }
                    v121 = v109;
                    v122 = v106 | 0x100;
                    v123 = atomic_cas16((uint64_t)&v100->f0x214_8, (uint16_t)v122, (uint16_t)(v121 | 0x100));
                    v124 = (uint16_t)v122 == v123;
                    v125 = v124 ? (uint64_t)v122 : ((uint64_t)v122 & 0xffffffffffff0000) | v123;
                    while (!v124) {
                        v126 = atomic_cas16((uint64_t)&v100->f0x214_8, (uint16_t)v125, (uint16_t)(((uint32_t)v125 & 0xffffff00) | v121));
                        v124 = (uint16_t)v125 == v126;
                        v125 = v124 ? v125 : (v125 & 0xffffffffffff0000) | v126;
                    }
                }
                v127 = (uint64_t)v109 * 24;
                v128 = v127 + (uint64_t)g_14a9b3708;
                v129 = ((char *)((void *)g_14a9b3710)) + v127;
                v130 = *(uint32_u *)v128;
                for (;;) {
                    if ((v130 & 0x1ff0000) == 0) {
                        v131 = atomic_cas32(v128, v130, v130 + 1);
                        v132 = v130 == v131;
                        if (v130 != v131) {
                            v130 = v132 ? (uint64_t)v130 : (uint64_t)v131;
                            continue;
                        }
                        v133 = *(ptr_u *)&local_58[8];
                        v134 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v135 = (uint64_t)v134 + ((uint64_t)((uint32_t)v109 >> 6) << 3) + 5016;
                        *(uint64_u *)v135 = *(uint64_u *)v135 | ((uint64_t)1 << (v109 & 0x3f));
                        ((struct class_146535450 *)((struct class_146535450 *)v100))->vf44(v133);
                        v136 = v100->f0x214_16;
                        v137 = (uint64_t)v134 + ((uint64_t)((uint32_t)v136 >> 6) << 3) + 5016;
                        *(uint64_u *)v137 = *(uint64_u *)v137 & rol64(0xfffffffffffffffe, v136 & 0x3f);
                        v138 = (uint8_t)v100->f0x214_16;
                        v139 = v138 * 24;
                        v140 = v139 + (uint64_t)g_14a9b3708;
                        v141 = atomic_add32(v140, 0xffffffff);
                        v142 = v141 - 1;
                        if ((uint8_t)v142 == 0) {
                            if ((v142 & 0xff0000) == 0) {
                                if ((v142 & 0xff00) != 0) {
                                    v143 = *(uint32_u *)v140;
                                    for (;;) {
                                        v144 = atomic_cas32(v140, v143, v143 & 0xffff00ff);
                                        v145 = v143 == v144;
                                        v146 = v145 ? (uint64_t)v143 : (uint64_t)v144;
                                        if (v143 != v144) {
                                            v143 = v146;
                                        } else {
                                            break;
                                        }
                                    }
                                    v147 = (v146 >> 8) & 0xff;
                                    if (v147 != 0) {
                                        v148 = ((char *)((void *)g_14a9b3710)) + v139;
                                        v149 = *(uint64_u *)v148;
                                        v150 = (uint64_t)v147 << 32;
                                        *(uint64_u *)local_58 = v149;
                                        for (;;) {
                                            if (v149 < 0) {
                                                if ((uint8_t)sub_1400062d0(v148, v147, local_58) != 0) break;
                                                v149 = *(uint64_u *)local_58;
                                            } else {
                                                v151 = atomic_cas64((uint64_t)v148, (uint64_t)v149, v149 + v150);
                                                v152 = v149 == v151;
                                                v149 = v152 ? v149 : v151;
                                                if (*(uint64_u *)local_58 == (uint64_t)v149) break;
                                                *(uint64_u *)local_58 = v149;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v153 = ((char *)((void *)g_14a9b3718)) + v139;
                                v154 = v142;
                                for (;;) {
                                    if (((uint32_t)v154 & 0xff0000) == 0) break;
                                    v155 = atomic_cas32(v140, (uint32_t)v154, (uint32_t)(v154 - 0x10000));
                                    v156 = (uint32_t)v154 == v155;
                                    v157 = v156 ? (uint64_t)(uint32_t)v154 : (uint64_t)v155;
                                    v158 = (uint32_t)v154 != v155;
                                    if (v158) {
                                        v154 = v157;
                                    } else {
                                        v159 = *(uint64_u *)v153;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v159;
                                            for (;;) {
                                                if (v159 > -1) {
                                                    v160 = atomic_cas64((uint64_t)v153, (uint64_t)v159, (uint64_t)(v159 + 4294967296));
                                                    v161 = v159 == v160;
                                                    v159 = v161 ? v159 : v160;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v159) goto break_b206;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v153, 1, local_58) != 0) goto break_b206;
                                                v159 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b206:
                                    if (!v158) break;
                                }
                            }
                        }
                        v162 = v100->f0x215_8;
                        v163 = v100->f0x214_8;
                        v164 = (uint64_t)v162 - 1;
                        v165 = ((uint32_t)v162 << 8) | v163;
                        v166 = atomic_cas16((uint64_t)&v100->f0x214_8, (uint16_t)v165, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v164 == 0) | v163) | ((uint32_t)(uint8_t)v164 << 8)));
                        v167 = (uint16_t)v165 == v166;
                        v168 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
                        if (v167) {
                            v169 = v164;
                        } else {
                            for (;;) {
                                v170 = (uint8_t)(v168 >> 8) - 1;
                                v171 = atomic_cas16((uint64_t)&v100->f0x214_8, (uint16_t)v168, (uint16_t)(((uint8_t)(v168 >> 8) == 1 ? 255 : (uint32_t)v168 & 0xff) | ((uint32_t)v170 << 8)));
                                v172 = (uint16_t)v168 == v171;
                                if ((uint16_t)v168 != v171) {
                                    v168 = v172 ? v168 : (v168 & 0xffffffffffff0000) | v171;
                                } else {
                                    v169 = v170;
                                    break;
                                }
                            }
                        }
                        a2 = *(ptr_u *)&local_58[8];
                        if (v169 != 0) {
                            return (uint64_t)a2;
                        }
                        v173 = v138 << 32;
                        v174 = *(uint16_u *)&g_14a9b3dac;
                        v175 = *(uint16_u *)&g_14a9b3dae;
                        v176 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v177 = v174;
                            *(uint16_u *)(g_14a9b3d20 + (v138 << 1)) = v174;
                            v178 = (uint32_t)v176;
                            v179 = (v177 << 32) | ((uint64_t)v175 << 48) | v178;
                            v180 = atomic_cas64((uint64_t)&g_14a9b3da8, v179, (v177 << 48) | v173 | v178);
                            v181 = v179 == v180;
                            v176 = v181 ? v179 : v180;
                            v174 = v176 >> 32;
                            v175 = v176 >> 48;
                        } while (v179 != v180);
                        return (uint64_t)a2;
                    }
                    v182 = v130;
                    v183 = atomic_cas32(v128, v130, v130 + 256);
                    v184 = v130 == v183;
                    if (v130 != v183) {
                        v130 = v184 ? v182 : (uint64_t)v183;
                        continue;
                    }
                    v185 = ((uint32_t)*(uint64_u *)v129 >> 7) & 0xffffff;
                    if (v185 != 0) {
                        v186 = *(uint64_u *)v129;
                        v187 = v185;
                        for (;;) {
                            if (v186 < 4294967296) {
                                pause();
                                v186 = *(uint64_u *)v129;
                            } else {
                                v188 = atomic_cas64((uint64_t)v129, (uint64_t)v186, (uint64_t)(v186 + -4294967296));
                                v189 = v186 == v188;
                                v190 = v189 ? v186 : v188;
                                if (v186 == v190) goto L_b108;
                                v186 = v190;
                            }
                            if (v187 == 1) break;
                            v187 = v187 - 1;
                        }
                    }
                    v191 = *(uint64_u *)v129;
                    do {
                        *(uint64_u *)local_58 = v191;
                        for (; v191 <= 4294967295; v191 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v129, 1, local_58) != 0) goto L_b108;
                        }
                        v192 = atomic_cas64((uint64_t)v129, (uint64_t)v191, (uint64_t)(v191 + -4294967296));
                        v193 = v191 == v192;
                        v191 = v193 ? v191 : v192;
                    } while (*(uint64_u *)local_58 != (uint64_t)v191);
                L_b108:
                    v130 = v182;
                }
            }
            if (v101) {
                sub_1410eef20(__noarg, a2);
                return (uint64_t)a2;
            }
            ((struct class_146535450 *)((struct class_146535450 *)v100))->vf44(a2);
            return (uint64_t)a2;
        }
        if (v2 == 3) {
            if (v3 == 0) {
                sub_1455db994();
            }
            v194 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v195 = (struct s_1438dad10_36 *)sub_144e63d10(v1->f0x9c_32);
            v196 = v195 == NULL;
            if (v196 || v194 == 0) {
                if (v196) {
                    sub_1410eef20(__noarg, a2);
                    return (uint64_t)a2;
                }
            } else {
                v197 = v195->f0x214_16;
                v198 = (uint64_t)v197 & 0xff;
                if (v198 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v198 >> 6) << 3) + 5016) >> ((uint64_t)v197 & 0x3f)) & 1) {
                    ((struct class_14653e240 *)((struct class_14653e240 *)v195))->vf44(a2, a1, a3);
                    return (uint64_t)a2;
                }
                v199 = ((uint32_t)v197 & 0xffffff00) + v198 + 256;
                v200 = v197;
                v201 = v197;
                for (;;) {
                    v202 = atomic_cas16((uint64_t)&v195->f0x214_8, (uint16_t)v200, v199);
                    v203 = (uint16_t)v200 == v202;
                    v200 = v203 ? v200 : (v200 & 0xffffffffffff0000) | v202;
                    if (v203) break;
                    v199 = (uint32_t)v200 + 256;
                    v201 = v200;
                }
                *(ptr_u *)&local_58[8] = a2;
                *(uint32_u *)&local_58[20] = a3;
                if ((uint16_t)v201 > 255) {
                    if ((uint8_t)v201 != 255) {
                        v204 = v201;
                    } else {
                        do {
                            v205 = v195->f0x214_16;
                        } while ((uint8_t)v205 == 255);
                        v204 = v205;
                    }
                } else {
                    for (;;) {
                    continue_1438db23e:
                        v206 = *(uint64_u *)&g_14a9b3da8;
                        v204 = v206 >> 32;
                        if ((uint16_t)(v206 >> 32) == 64) continue;
                        v207 = v206 >> 48;
                        v208 = (uint32_t)(v206 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48));
                        v209 = atomic_cas64((uint64_t)&g_14a9b3da8, v206, v208);
                        v210 = v206 == v209;
                        if (!v210) {
                            v211 = v210 ? v206 : v209;
                            for (;;) {
                                v204 = v211 >> 32;
                                if ((uint16_t)(v211 >> 32) == 64) goto continue_1438db23e;
                                v212 = v211 >> 48;
                                v213 = (uint32_t)(v211 + 1) | ((v212 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v212 << 1)) << 48));
                                v214 = atomic_cas64((uint64_t)&g_14a9b3da8, v211, v213);
                                v215 = v211 == v214;
                                if (v211 != v214) {
                                    v211 = v215 ? v211 : v214;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v204 <= 63) break;
                    }
                    v216 = v204;
                    v217 = v201 | 0x100;
                    v218 = atomic_cas16((uint64_t)&v195->f0x214_8, (uint16_t)v217, (uint16_t)(v216 | 0x100));
                    v219 = (uint16_t)v217 == v218;
                    v220 = v219 ? (uint64_t)v217 : ((uint64_t)v217 & 0xffffffffffff0000) | v218;
                    while (!v219) {
                        v221 = atomic_cas16((uint64_t)&v195->f0x214_8, (uint16_t)v220, (uint16_t)(((uint32_t)v220 & 0xffffff00) | v216));
                        v219 = (uint16_t)v220 == v221;
                        v220 = v219 ? v220 : (v220 & 0xffffffffffff0000) | v221;
                    }
                }
                v222 = (uint64_t)v204 * 24;
                v223 = v222 + (uint64_t)g_14a9b3708;
                v224 = ((char *)((void *)g_14a9b3710)) + v222;
                v225 = *(uint32_u *)v223;
                for (;;) {
                    if ((v225 & 0x1ff0000) == 0) {
                        v226 = atomic_cas32(v223, v225, v225 + 1);
                        v227 = v225 == v226;
                        if (v225 != v226) {
                            v225 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                            continue;
                        }
                        v228 = *(ptr_u *)&local_58[8];
                        v229 = *(uint32_u *)&local_58[20];
                        v230 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v231 = (uint64_t)v230 + ((uint64_t)((uint32_t)v204 >> 6) << 3) + 5016;
                        *(uint64_u *)v231 = *(uint64_u *)v231 | ((uint64_t)1 << (v204 & 0x3f));
                        ((struct class_14653e240 *)((struct class_14653e240 *)v195))->vf44(v228, a1, v229);
                        v232 = v195->f0x214_16;
                        v233 = (uint64_t)v230 + ((uint64_t)((uint32_t)v232 >> 6) << 3) + 5016;
                        *(uint64_u *)v233 = *(uint64_u *)v233 & rol64(0xfffffffffffffffe, v232 & 0x3f);
                        v234 = (uint8_t)v195->f0x214_16;
                        v235 = v234 * 24;
                        v236 = v235 + (uint64_t)g_14a9b3708;
                        v237 = atomic_add32(v236, 0xffffffff);
                        v238 = v237 - 1;
                        if ((uint8_t)v238 == 0) {
                            if ((v238 & 0xff0000) == 0) {
                                if ((v238 & 0xff00) != 0) {
                                    v239 = *(uint32_u *)v236;
                                    for (;;) {
                                        v240 = atomic_cas32(v236, v239, v239 & 0xffff00ff);
                                        v241 = v239 == v240;
                                        v242 = v241 ? (uint64_t)v239 : (uint64_t)v240;
                                        if (v239 != v240) {
                                            v239 = v242;
                                        } else {
                                            break;
                                        }
                                    }
                                    v243 = (v242 >> 8) & 0xff;
                                    if (v243 != 0) {
                                        v244 = ((char *)((void *)g_14a9b3710)) + v235;
                                        v245 = *(uint64_u *)v244;
                                        v246 = (uint64_t)v243 << 32;
                                        *(uint64_u *)local_58 = v245;
                                        for (;;) {
                                            if (v245 < 0) {
                                                if ((uint8_t)sub_1400062d0(v244, v243, local_58) != 0) break;
                                                v245 = *(uint64_u *)local_58;
                                            } else {
                                                v247 = atomic_cas64((uint64_t)v244, (uint64_t)v245, v245 + v246);
                                                v248 = v245 == v247;
                                                v245 = v248 ? v245 : v247;
                                                if (*(uint64_u *)local_58 == (uint64_t)v245) break;
                                                *(uint64_u *)local_58 = v245;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v249 = ((char *)((void *)g_14a9b3718)) + v235;
                                v250 = v238;
                                for (;;) {
                                    if (((uint32_t)v250 & 0xff0000) == 0) break;
                                    v251 = atomic_cas32(v236, (uint32_t)v250, (uint32_t)(v250 - 0x10000));
                                    v252 = (uint32_t)v250 == v251;
                                    v253 = v252 ? (uint64_t)(uint32_t)v250 : (uint64_t)v251;
                                    v254 = (uint32_t)v250 != v251;
                                    if (v254) {
                                        v250 = v253;
                                    } else {
                                        v255 = *(uint64_u *)v249;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v255;
                                            for (;;) {
                                                if (v255 > -1) {
                                                    v256 = atomic_cas64((uint64_t)v249, (uint64_t)v255, (uint64_t)(v255 + 4294967296));
                                                    v257 = v255 == v256;
                                                    v255 = v257 ? v255 : v256;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v255) goto break_b234;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v249, 1, local_58) != 0) goto break_b234;
                                                v255 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b234:
                                    if (!v254) break;
                                }
                            }
                        }
                        v258 = v195->f0x215_8;
                        v259 = v195->f0x214_8;
                        v260 = (uint64_t)v258 - 1;
                        v261 = ((uint32_t)v258 << 8) | v259;
                        v262 = atomic_cas16((uint64_t)&v195->f0x214_8, (uint16_t)v261, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v260 == 0) | v259) | ((uint32_t)(uint8_t)v260 << 8)));
                        v263 = (uint16_t)v261 == v262;
                        v264 = v263 ? (uint64_t)v261 : ((uint64_t)v261 & 0xffffffffffff0000) | v262;
                        if (v263) {
                            v265 = v260;
                        } else {
                            for (;;) {
                                v266 = (uint8_t)(v264 >> 8) - 1;
                                v267 = atomic_cas16((uint64_t)&v195->f0x214_8, (uint16_t)v264, (uint16_t)(((uint8_t)(v264 >> 8) == 1 ? 255 : (uint32_t)v264 & 0xff) | ((uint32_t)v266 << 8)));
                                v268 = (uint16_t)v264 == v267;
                                if ((uint16_t)v264 != v267) {
                                    v264 = v268 ? v264 : (v264 & 0xffffffffffff0000) | v267;
                                } else {
                                    v265 = v266;
                                    break;
                                }
                            }
                        }
                        a2 = *(ptr_u *)&local_58[8];
                        if (v265 != 0) {
                            return (uint64_t)a2;
                        }
                        v269 = v234 << 32;
                        v270 = *(uint16_u *)&g_14a9b3dac;
                        v271 = *(uint16_u *)&g_14a9b3dae;
                        v272 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v273 = v270;
                            *(uint16_u *)(g_14a9b3d20 + (v234 << 1)) = v270;
                            v274 = (uint32_t)v272;
                            v275 = (v273 << 32) | ((uint64_t)v271 << 48) | v274;
                            v276 = atomic_cas64((uint64_t)&g_14a9b3da8, v275, (v273 << 48) | v269 | v274);
                            v277 = v275 == v276;
                            v272 = v277 ? v275 : v276;
                            v270 = v272 >> 32;
                            v271 = v272 >> 48;
                        } while (v275 != v276);
                        return (uint64_t)a2;
                    }
                    v278 = v225;
                    v279 = atomic_cas32(v223, v225, v225 + 256);
                    v280 = v225 == v279;
                    if (v225 != v279) {
                        v225 = v280 ? v278 : (uint64_t)v279;
                        continue;
                    }
                    v281 = ((uint32_t)*(uint64_u *)v224 >> 7) & 0xffffff;
                    v282 = *(uint64_u *)v224;
                    v283 = v281;
                    while (v283 != 0) {
                        if (v282 < 4294967296) {
                            pause();
                            v282 = *(uint64_u *)v224;
                        } else {
                            v284 = atomic_cas64((uint64_t)v224, (uint64_t)v282, (uint64_t)(v282 + -4294967296));
                            v285 = v282 == v284;
                            v286 = v285 ? v282 : v284;
                            if (v282 == v286) goto L_b160;
                            v282 = v286;
                        }
                        v283 = v283 - 1;
                    }
                    v287 = *(uint64_u *)v224;
                    do {
                        *(uint64_u *)local_58 = v287;
                        for (; v287 <= 4294967295; v287 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v224, 1, local_58) != 0) goto L_b160;
                        }
                        v288 = atomic_cas64((uint64_t)v224, (uint64_t)v287, (uint64_t)(v287 + -4294967296));
                        v289 = v287 == v288;
                        v287 = v289 ? v287 : v288;
                    } while (*(uint64_u *)local_58 != (uint64_t)v287);
                L_b160:
                    v225 = v278;
                }
            }
            ((struct class_14653e240 *)((struct class_14653e240 *)v195))->vf44(a2, a1, a3);
            return (uint64_t)a2;
        }
        if (v3 == 0) {
            sub_1455db994();
        }
        v290 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1438dad10_38 *)sub_1450bb780(v1->f0x9c_32);
        if (v5 != NULL && v290 != 0) {
            v291 = v5->f0x214_16;
            v292 = (uint64_t)v291 & 0xff;
            if (v292 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v292 >> 6) << 3) + 5016) >> ((uint64_t)v291 & 0x3f)) & 1) {
                VCALL(v5, 44)(v5, a2, a1, a3);
                return (uint64_t)a2;
            }
            v293 = ((uint32_t)v291 & 0xffffff00) + v292 + 256;
            v294 = v291;
            v295 = v291;
            for (;;) {
                v296 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v294, v293);
                v297 = (uint16_t)v294 == v296;
                v294 = v297 ? v294 : (v294 & 0xffffffffffff0000) | v296;
                if (v297) break;
                v293 = (uint32_t)v294 + 256;
                v295 = v294;
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint32_u *)&local_58[20] = a3;
            if ((uint16_t)v295 > 255) {
                if ((uint8_t)v295 != 255) {
                    v298 = v295;
                } else {
                    do {
                        v299 = v5->f0x214_16;
                    } while ((uint8_t)v299 == 255);
                    v298 = v299;
                }
            } else {
                for (;;) {
                continue_1438db312:
                    v300 = *(uint64_u *)&g_14a9b3da8;
                    v298 = v300 >> 32;
                    if ((uint16_t)(v300 >> 32) == 64) continue;
                    v301 = v300 >> 48;
                    v302 = (uint32_t)(v300 + 1) | ((v301 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v301 << 1)) << 48));
                    v303 = atomic_cas64((uint64_t)&g_14a9b3da8, v300, v302);
                    v304 = v300 == v303;
                    if (!v304) {
                        v305 = v304 ? v300 : v303;
                        for (;;) {
                            v298 = v305 >> 32;
                            if ((uint16_t)(v305 >> 32) == 64) goto continue_1438db312;
                            v306 = v305 >> 48;
                            v307 = (uint32_t)(v305 + 1) | ((v306 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v306 << 1)) << 48));
                            v308 = atomic_cas64((uint64_t)&g_14a9b3da8, v305, v307);
                            v309 = v305 == v308;
                            if (v305 != v308) {
                                v305 = v309 ? v305 : v308;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v298 <= 63) break;
                }
                v310 = v298;
                v311 = v295 | 0x100;
                v312 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v311, (uint16_t)(v310 | 0x100));
                v313 = (uint16_t)v311 == v312;
                v314 = v313 ? (uint64_t)v311 : ((uint64_t)v311 & 0xffffffffffff0000) | v312;
                while (!v313) {
                    v315 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v314, (uint16_t)(((uint32_t)v314 & 0xffffff00) | v310));
                    v313 = (uint16_t)v314 == v315;
                    v314 = v313 ? v314 : (v314 & 0xffffffffffff0000) | v315;
                }
            }
            v316 = (uint64_t)v298 * 24;
            v317 = v316 + (uint64_t)g_14a9b3708;
            v318 = ((char *)((void *)g_14a9b3710)) + v316;
            v319 = *(uint32_u *)v317;
            for (;;) {
                if ((v319 & 0x1ff0000) == 0) {
                    v320 = atomic_cas32(v317, v319, v319 + 1);
                    v321 = v319 == v320;
                    if (v319 != v320) {
                        v319 = v321 ? (uint64_t)v319 : (uint64_t)v320;
                        continue;
                    }
                    v322 = *(uint64_u *)&local_58[8];
                    v323 = *(uint32_u *)&local_58[20];
                    v324 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v325 = (uint64_t)v324 + ((uint64_t)((uint32_t)v298 >> 6) << 3) + 5016;
                    *(uint64_u *)v325 = *(uint64_u *)v325 | ((uint64_t)1 << (v298 & 0x3f));
                    VCALL(v5, 44)(v5, v322, a1, v323);
                    v326 = v5->f0x214_16;
                    v327 = (uint64_t)v324 + ((uint64_t)((uint32_t)v326 >> 6) << 3) + 5016;
                    *(uint64_u *)v327 = *(uint64_u *)v327 & rol64(0xfffffffffffffffe, v326 & 0x3f);
                    v328 = (uint8_t)v5->f0x214_16;
                    v329 = v328 * 24;
                    v330 = v329 + (uint64_t)g_14a9b3708;
                    v331 = atomic_add32(v330, 0xffffffff);
                    v332 = v331 - 1;
                    if ((uint8_t)v332 == 0) {
                        if ((v332 & 0xff0000) == 0) {
                            if ((v332 & 0xff00) != 0) {
                                v333 = *(uint32_u *)v330;
                                for (;;) {
                                    v334 = atomic_cas32(v330, v333, v333 & 0xffff00ff);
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
                                    v338 = ((char *)((void *)g_14a9b3710)) + v329;
                                    v339 = *(uint64_u *)v338;
                                    v340 = (uint64_t)v337 << 32;
                                    *(uint64_u *)local_58 = v339;
                                    for (;;) {
                                        if (v339 < 0) {
                                            if ((uint8_t)sub_1400062d0(v338, v337, local_58) != 0) break;
                                            v339 = *(uint64_u *)local_58;
                                        } else {
                                            v341 = atomic_cas64((uint64_t)v338, (uint64_t)v339, v339 + v340);
                                            v342 = v339 == v341;
                                            v339 = v342 ? v339 : v341;
                                            if (*(uint64_u *)local_58 == (uint64_t)v339) break;
                                            *(uint64_u *)local_58 = v339;
                                        }
                                    }
                                }
                            }
                        } else {
                            v343 = ((char *)((void *)g_14a9b3718)) + v329;
                            v344 = v332;
                            for (;;) {
                                if (((uint32_t)v344 & 0xff0000) == 0) break;
                                v345 = atomic_cas32(v330, (uint32_t)v344, (uint32_t)(v344 - 0x10000));
                                v346 = (uint32_t)v344 == v345;
                                v347 = v346 ? (uint64_t)(uint32_t)v344 : (uint64_t)v345;
                                v348 = (uint32_t)v344 != v345;
                                if (v348) {
                                    v344 = v347;
                                } else {
                                    v349 = *(uint64_u *)v343;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v349;
                                        for (;;) {
                                            if (v349 > -1) {
                                                v350 = atomic_cas64((uint64_t)v343, (uint64_t)v349, (uint64_t)(v349 + 4294967296));
                                                v351 = v349 == v350;
                                                v349 = v351 ? v349 : v350;
                                                if (*(uint64_u *)local_58 == (uint64_t)v349) goto break_b248;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v343, 1, local_58) != 0) goto break_b248;
                                            v349 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b248:
                                if (!v348) break;
                            }
                        }
                    }
                    v352 = v5->f0x215_8;
                    v353 = v5->f0x214_8;
                    v354 = (uint64_t)v352 - 1;
                    v355 = ((uint32_t)v352 << 8) | v353;
                    v356 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v355, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v354 == 0) | v353) | ((uint32_t)(uint8_t)v354 << 8)));
                    v357 = (uint16_t)v355 == v356;
                    v358 = v357 ? (uint64_t)v355 : ((uint64_t)v355 & 0xffffffffffff0000) | v356;
                    if (v357) {
                        v359 = v354;
                    } else {
                        for (;;) {
                            v360 = (uint8_t)(v358 >> 8) - 1;
                            v361 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v358, (uint16_t)(((uint8_t)(v358 >> 8) == 1 ? 255 : (uint32_t)v358 & 0xff) | ((uint32_t)v360 << 8)));
                            v362 = (uint16_t)v358 == v361;
                            if ((uint16_t)v358 != v361) {
                                v358 = v362 ? v358 : (v358 & 0xffffffffffff0000) | v361;
                            } else {
                                v359 = v360;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_58[8];
                    if (v359 != 0) {
                        return (uint64_t)a2;
                    }
                    v363 = v328 << 32;
                    v364 = *(uint16_u *)&g_14a9b3dac;
                    v365 = *(uint16_u *)&g_14a9b3dae;
                    v366 = *(uint32_u *)&g_14a9b3da8;
                    for (;;) {
                        v367 = v364;
                        *(uint16_u *)(g_14a9b3d20 + (v328 << 1)) = v364;
                        v368 = (uint32_t)v366;
                        v369 = (v367 << 32) | ((uint64_t)v365 << 48) | v368;
                        v370 = atomic_cas64((uint64_t)&g_14a9b3da8, v369, (v367 << 48) | v363 | v368);
                        v371 = v369 == v370;
                        v366 = v371 ? v369 : v370;
                        if (v369 == v370) {
                            return (uint64_t)a2;
                        }
                        v364 = v366 >> 32;
                        v365 = v366 >> 48;
                    }
                } else {
                    v372 = v319;
                    v373 = atomic_cas32(v317, v319, v319 + 256);
                    v374 = v319 == v373;
                    if (v319 != v373) {
                        v319 = v374 ? v372 : (uint64_t)v373;
                        continue;
                    }
                    v375 = ((uint32_t)*(uint64_u *)v318 >> 7) & 0xffffff;
                    v376 = *(uint64_u *)v318;
                    v377 = v375;
                    while (v377 != 0) {
                        if (v376 < 4294967296) {
                            pause();
                            v376 = *(uint64_u *)v318;
                        } else {
                            v378 = atomic_cas64((uint64_t)v318, (uint64_t)v376, (uint64_t)(v376 + -4294967296));
                            v379 = v376 == v378;
                            v380 = v379 ? v376 : v378;
                            if (v376 == v380) goto L_b186;
                            v376 = v380;
                        }
                        v377 = v377 - 1;
                    }
                    v381 = *(uint64_u *)v318;
                    do {
                        *(uint64_u *)local_58 = v381;
                        for (; v381 <= 4294967295; v381 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v318, 1, local_58) != 0) goto L_b186;
                        }
                        v382 = atomic_cas64((uint64_t)v318, (uint64_t)v381, (uint64_t)(v381 + -4294967296));
                        v383 = v381 == v382;
                        v381 = v383 ? v381 : v382;
                    } while (*(uint64_u *)local_58 != (uint64_t)v381);
                L_b186:
                    v319 = v372;
                }
            }
        }
    }
    if (v5 != NULL) {
        VCALL(v5, 44)(v5, a2, a1, a3);
        return (uint64_t)a2;
    }
    sub_1410eef20(__noarg, a2);
    return (uint64_t)a2;
}
