#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438de590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b934d0.h"
#include "americas/src/sub_story/game/system/system_142076b40.h"
#include "americas/src/sub_story/game/network/network_142094c00.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1438de590_16 *sub_1438de590(struct s_1438de590_0 *a1, struct s_1438de590_1 *a2)
{
    struct s_1438de590_33 *v1;
    uint8_t v2, v3, v13, v52, v78, v79, v85, v86, v98, v108, v147, v173, v174, v180, v181, v193, v203,
        v242, v268, v269, v275, v276;
    struct s_1438de590_40 *v4;
    bool v5, v12, v19, v24, v28, v36, v39, v44, v48, v61, v68, v72, v74, v77, v83, v88, v97, v100, v107,
        v114, v119, v123, v131, v134, v139, v143, v156, v163, v167, v169, v172, v178, v183, v192, v195,
        v202, v209, v214, v218, v226, v229, v234, v238, v251, v258, v262, v264, v267, v273, v278, v287;
    uint16_t v6, v8, v11, v14, v27, v30, v82, v87, v90, v91, v101, v103, v106, v109, v122, v125, v177,
        v182, v185, v186, v196, v198, v201, v204, v217, v220, v272, v277, v280, v281;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v51, v53, v54, v55, v56,
        v66, v70, v73, v84, v89, v92, v93, v94, v95, v96, v102, v104, v110, v111, v112, v113, v115, v116,
        v117, v118, v124, v126, v127, v132, v146, v148, v149, v150, v151, v161, v165, v168, v179, v184,
        v187, v188, v189, v190, v191, v197, v199, v205, v206, v207, v208, v210, v211, v212, v213, v219,
        v221, v222, v227, v241, v243, v244, v245, v246, v256, v260, v263, v274, v279, v282, v283, v284,
        v285, v286;
    uint32_t v10, v25, v26, v34, v35, v38, v40, v42, v57, v58, v59, v60, v62, v63, v71, v80, v81, v105,
        v120, v121, v129, v130, v133, v135, v137, v152, v153, v154, v155, v157, v158, v166, v175, v176,
        v200, v215, v216, v224, v225, v228, v230, v232, v247, v248, v249, v250, v252, v253, v261, v270,
        v271;
    void *v33, *v64, *v69, *v128, *v159, *v164, *v223, *v254, *v259;
    int64_t v41, v43, v45, v46, v47, v65, v67, v75, v76, v136, v138, v140, v141, v142, v160, v162, v170,
        v171, v231, v233, v235, v236, v237, v255, v257, v265, v266;
    struct s_142094c00_2 *v49;
    struct s_1438de590_35 *v50, *v145, *v240;
    struct s_1438de590_38 *v99;
    struct s_142076b40_1 *v144;
    struct s_1438de590_36 *v194;
    struct s_143cae560_2 *v239;
    struct s_1438de590_16 *v288;
    uint8_t local_50[16];

    v1 = (struct s_1438de590_33 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
        v2 = v1->f0x30_8;
        if (v2 == 2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_1438de590_40 *)sub_144db7a10(v1->f0x9c_32);
            v5 = v4 == NULL;
            if (v5 || v3 == 0) {
                if (!v5) {
                    sub_142094c00(v4->f0x8_64, a1->f0x155_8, a2);
                }
            } else {
                v6 = v4->f0x214_16;
                v7 = (uint64_t)v6 & 0xff;
                if (v7 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                        sub_142094c00(v4->f0x8_64, a1->f0x155_8, a2);
                        goto L_b1;
                    }
                }
                v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
                v9 = v6;
                v10 = v6;
                for (;;) {
                    v11 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v9, v8);
                    v12 = (uint16_t)v9 == v11;
                    v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
                    if (v12) break;
                    v8 = (uint32_t)v9 + 256;
                    v10 = v9;
                }
                *(ptr_u *)&local_50[8] = a2;
                if ((uint16_t)v10 > 255) {
                    if ((uint8_t)v10 != 255) {
                        v13 = v10;
                    } else {
                        do {
                            v14 = v4->f0x214_16;
                        } while ((uint8_t)v14 == 255);
                        v13 = v14;
                    }
                } else {
                    for (;;) {
                    continue_1438de976:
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
                                if ((uint16_t)(v20 >> 32) == 64) goto continue_1438de976;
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
                    v27 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
                    v28 = (uint16_t)v26 == v27;
                    v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
                    while (!v28) {
                        v30 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                        v28 = (uint16_t)v29 == v30;
                        v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
                    }
                }
                v31 = (uint64_t)v13 * 24;
                v32 = v31 + (uint64_t)g_14a9b3708;
                v33 = (void *)g_14a9b3710 + v31;
                v34 = *(uint32_u *)v32;
                for (;;) {
                continue_b101:
                    if ((v34 & 0x1ff0000) == 0) {
                        v35 = atomic_cas32(v32, v34, v34 + 1);
                        v36 = v34 == v35;
                        if (v34 == v35) break;
                        v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                    } else {
                        v37 = v34;
                        v38 = atomic_cas32(v32, v34, v34 + 256);
                        v39 = v34 == v38;
                        if (v34 != v38) {
                            v34 = v39 ? v37 : (uint64_t)v38;
                            continue;
                        }
                        v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                        v41 = *(uint64_u *)v33;
                        v42 = v40;
                        while (v42 != 0) {
                            if (v41 < 4294967296) {
                                pause();
                                v41 = *(uint64_u *)v33;
                            } else {
                                v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                                v44 = v41 == v43;
                                v45 = v44 ? v41 : v43;
                                if (v41 == v45) {
                                    v34 = v37;
                                    goto continue_b101;
                                }
                                v41 = v45;
                            }
                            v42 = v42 - 1;
                        }
                        v46 = *(uint64_u *)v33;
                        do {
                            *(uint64_u *)local_50 = v46;
                            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_50) {
                                if ((uint8_t)sub_140006180(v33, 1, local_50) != 0) {
                                    v34 = v37;
                                    goto continue_b101;
                                }
                            }
                            v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                            v48 = v46 == v47;
                            v46 = v48 ? v46 : v47;
                        } while (*(uint64_u *)local_50 != (uint64_t)v46);
                        v34 = v37;
                    }
                }
                v49 = *(ptr_u *)&local_50[8];
                v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v51 = (uint64_t)v50 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v13 & 0x3f));
                sub_142094c00(v4->f0x8_64, a1->f0x155_8, v49);
                v52 = v4->f0x214_16;
                v53 = (uint64_t)v50 + ((uint64_t)((uint32_t)v52 >> 6) << 3) + 5016;
                *(uint64_u *)v53 = *(uint64_u *)v53 & rol64(0xfffffffffffffffe, v52 & 0x3f);
                v54 = (uint8_t)v4->f0x214_16;
                v55 = v54 * 24;
                v56 = v55 + (uint64_t)g_14a9b3708;
                v57 = atomic_add32(v56, 0xffffffff);
                v58 = v57 - 1;
                if ((uint8_t)v58 == 0) {
                    if ((v58 & 0xff0000) == 0) {
                        if ((v58 & 0xff00) != 0) {
                            v59 = *(uint32_u *)v56;
                            for (;;) {
                                v60 = atomic_cas32(v56, v59, v59 & 0xffff00ff);
                                v61 = v59 == v60;
                                v62 = v61 ? (uint64_t)v59 : (uint64_t)v60;
                                if (v59 != v60) {
                                    v59 = v62;
                                } else {
                                    break;
                                }
                            }
                            v63 = (v62 >> 8) & 0xff;
                            if (v63 != 0) {
                                v64 = (void *)g_14a9b3710 + v55;
                                v65 = *(uint64_u *)v64;
                                v66 = (uint64_t)v63 << 32;
                                *(uint64_u *)local_50 = v65;
                                for (;;) {
                                    if (v65 < 0) {
                                        if ((uint8_t)sub_1400062d0(v64, v63, local_50) != 0) break;
                                        v65 = *(uint64_u *)local_50;
                                    } else {
                                        v67 = atomic_cas64((uint64_t)v64, (uint64_t)v65, v65 + v66);
                                        v68 = v65 == v67;
                                        v65 = v68 ? v65 : v67;
                                        if (*(uint64_u *)local_50 == (uint64_t)v65) break;
                                        *(uint64_u *)local_50 = v65;
                                    }
                                }
                            }
                        }
                    } else {
                        v69 = (void *)g_14a9b3718 + v55;
                        v70 = v58;
                        for (;;) {
                            if (((uint32_t)v70 & 0xff0000) == 0) break;
                            v71 = atomic_cas32(v56, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                            v72 = (uint32_t)v70 == v71;
                            v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                            v74 = (uint32_t)v70 != v71;
                            if (v74) {
                                v70 = v73;
                            } else {
                                v75 = *(uint64_u *)v69;
                                for (;;) {
                                    *(uint64_u *)local_50 = v75;
                                    for (;;) {
                                        if (v75 > -1) {
                                            v76 = atomic_cas64((uint64_t)v69, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                            v77 = v75 == v76;
                                            v75 = v77 ? v75 : v76;
                                            if (*(uint64_u *)local_50 == (uint64_t)v75) goto break_b177;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v69, 1, local_50) != 0) goto break_b177;
                                        v75 = *(uint64_u *)local_50;
                                    }
                                }
                            }
                        break_b177:
                            if (!v74) break;
                        }
                    }
                }
                v78 = v4->f0x215_8;
                v79 = v4->f0x214_8;
                v80 = (uint64_t)v78 - 1;
                v81 = ((uint32_t)v78 << 8) | v79;
                v82 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v81, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v80 == 0) | v79) | ((uint32_t)(uint8_t)v80 << 8)));
                v83 = (uint16_t)v81 == v82;
                v84 = v83 ? (uint64_t)v81 : ((uint64_t)v81 & 0xffffffffffff0000) | v82;
                if (v83) {
                    v85 = v80;
                } else {
                    for (;;) {
                        v86 = (uint8_t)(v84 >> 8) - 1;
                        v87 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v84, (uint16_t)(((uint8_t)(v84 >> 8) == 1 ? 255 : (uint32_t)v84 & 0xff) | ((uint32_t)v86 << 8)));
                        v88 = (uint16_t)v84 == v87;
                        if ((uint16_t)v84 != v87) {
                            v84 = v88 ? v84 : (v84 & 0xffffffffffff0000) | v87;
                        } else {
                            v85 = v86;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_50[8];
                if (v85 == 0) {
                    v89 = v54 << 32;
                    v90 = *(uint16_u *)&g_14a9b3dac;
                    v91 = *(uint16_u *)&g_14a9b3dae;
                    v92 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v93 = v90;
                        *(uint16_u *)(g_14a9b3d20 + (v54 << 1)) = v90;
                        v94 = (uint32_t)v92;
                        v95 = (v93 << 32) | ((uint64_t)v91 << 48) | v94;
                        v96 = atomic_cas64((uint64_t)&g_14a9b3da8, v95, (v93 << 48) | v89 | v94);
                        v97 = v95 == v96;
                        v92 = v97 ? v95 : v96;
                        v90 = v92 >> 32;
                        v91 = v92 >> 48;
                    } while (v95 != v96);
                }
            }
        } else if (v2 == 4) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v98 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v99 = (struct s_1438de590_38 *)sub_144dd11e0(v1->f0x9c_32);
            v100 = v99 == NULL;
            if (v100 || v98 == 0) {
                if (!v100) {
                    sub_142076b40(v99, a2);
                }
            } else {
                v101 = v99->f0x214_16;
                v102 = (uint64_t)v101 & 0xff;
                if (v102 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v102 >> 6) << 3) + 5016) >> ((uint64_t)v101 & 0x3f)) & 1) {
                        sub_142076b40(v99, a2);
                        goto L_b1;
                    }
                }
                v103 = ((uint32_t)v101 & 0xffffff00) + v102 + 256;
                v104 = v101;
                v105 = v101;
                for (;;) {
                    v106 = atomic_cas16((uint64_t)&v99->f0x214_8, (uint16_t)v104, v103);
                    v107 = (uint16_t)v104 == v106;
                    v104 = v107 ? v104 : (v104 & 0xffffffffffff0000) | v106;
                    if (v107) break;
                    v103 = (uint32_t)v104 + 256;
                    v105 = v104;
                }
                *(ptr_u *)&local_50[8] = a2;
                if ((uint16_t)v105 > 255) {
                    if ((uint8_t)v105 != 255) {
                        v108 = v105;
                    } else {
                        do {
                            v109 = v99->f0x214_16;
                        } while ((uint8_t)v109 == 255);
                        v108 = v109;
                    }
                } else {
                    for (;;) {
                    continue_1438de8a7:
                        v110 = *(uint64_u *)&g_14a9b3da8;
                        v108 = v110 >> 32;
                        if ((uint16_t)(v110 >> 32) == 64) continue;
                        v111 = v110 >> 48;
                        v112 = (uint32_t)(v110 + 1) | ((v111 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v111 << 1)) << 48));
                        v113 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, v112);
                        v114 = v110 == v113;
                        if (!v114) {
                            v115 = v114 ? v110 : v113;
                            for (;;) {
                                v108 = v115 >> 32;
                                if ((uint16_t)(v115 >> 32) == 64) goto continue_1438de8a7;
                                v116 = v115 >> 48;
                                v117 = (uint32_t)(v115 + 1) | ((v116 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v116 << 1)) << 48));
                                v118 = atomic_cas64((uint64_t)&g_14a9b3da8, v115, v117);
                                v119 = v115 == v118;
                                if (v115 != v118) {
                                    v115 = v119 ? v115 : v118;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v108 <= 63) break;
                    }
                    v120 = v108;
                    v121 = v105 | 0x100;
                    v122 = atomic_cas16((uint64_t)&v99->f0x214_8, (uint16_t)v121, (uint16_t)(v120 | 0x100));
                    v123 = (uint16_t)v121 == v122;
                    v124 = v123 ? (uint64_t)v121 : ((uint64_t)v121 & 0xffffffffffff0000) | v122;
                    while (!v123) {
                        v125 = atomic_cas16((uint64_t)&v99->f0x214_8, (uint16_t)v124, (uint16_t)(((uint32_t)v124 & 0xffffff00) | v120));
                        v123 = (uint16_t)v124 == v125;
                        v124 = v123 ? v124 : (v124 & 0xffffffffffff0000) | v125;
                    }
                }
                v126 = (uint64_t)v108 * 24;
                v127 = v126 + (uint64_t)g_14a9b3708;
                v128 = (void *)g_14a9b3710 + v126;
                v129 = *(uint32_u *)v127;
                for (;;) {
                continue_b74:
                    if ((v129 & 0x1ff0000) == 0) {
                        v130 = atomic_cas32(v127, v129, v129 + 1);
                        v131 = v129 == v130;
                        if (v129 == v130) break;
                        v129 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                    } else {
                        v132 = v129;
                        v133 = atomic_cas32(v127, v129, v129 + 256);
                        v134 = v129 == v133;
                        if (v129 != v133) {
                            v129 = v134 ? v132 : (uint64_t)v133;
                            continue;
                        }
                        v135 = ((uint32_t)*(uint64_u *)v128 >> 7) & 0xffffff;
                        v136 = *(uint64_u *)v128;
                        v137 = v135;
                        while (v137 != 0) {
                            if (v136 < 4294967296) {
                                pause();
                                v136 = *(uint64_u *)v128;
                            } else {
                                v138 = atomic_cas64((uint64_t)v128, (uint64_t)v136, (uint64_t)(v136 + -4294967296));
                                v139 = v136 == v138;
                                v140 = v139 ? v136 : v138;
                                if (v136 == v140) {
                                    v129 = v132;
                                    goto continue_b74;
                                }
                                v136 = v140;
                            }
                            v137 = v137 - 1;
                        }
                        v141 = *(uint64_u *)v128;
                        do {
                            *(uint64_u *)local_50 = v141;
                            for (; v141 <= 4294967295; v141 = *(uint64_u *)local_50) {
                                if ((uint8_t)sub_140006180(v128, 1, local_50) != 0) {
                                    v129 = v132;
                                    goto continue_b74;
                                }
                            }
                            v142 = atomic_cas64((uint64_t)v128, (uint64_t)v141, (uint64_t)(v141 + -4294967296));
                            v143 = v141 == v142;
                            v141 = v143 ? v141 : v142;
                        } while (*(uint64_u *)local_50 != (uint64_t)v141);
                        v129 = v132;
                    }
                }
                v144 = *(ptr_u *)&local_50[8];
                v145 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v146 = (uint64_t)v145 + ((uint64_t)((uint32_t)v108 >> 6) << 3) + 5016;
                *(uint64_u *)v146 = *(uint64_u *)v146 | ((uint64_t)1 << (v108 & 0x3f));
                sub_142076b40(v99, v144);
                v147 = v99->f0x214_16;
                v148 = (uint64_t)v145 + ((uint64_t)((uint32_t)v147 >> 6) << 3) + 5016;
                *(uint64_u *)v148 = *(uint64_u *)v148 & rol64(0xfffffffffffffffe, v147 & 0x3f);
                v149 = (uint8_t)v99->f0x214_16;
                v150 = v149 * 24;
                v151 = v150 + (uint64_t)g_14a9b3708;
                v152 = atomic_add32(v151, 0xffffffff);
                v153 = v152 - 1;
                if ((uint8_t)v153 == 0) {
                    if ((v153 & 0xff0000) == 0) {
                        if ((v153 & 0xff00) != 0) {
                            v154 = *(uint32_u *)v151;
                            for (;;) {
                                v155 = atomic_cas32(v151, v154, v154 & 0xffff00ff);
                                v156 = v154 == v155;
                                v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                                if (v154 != v155) {
                                    v154 = v157;
                                } else {
                                    break;
                                }
                            }
                            v158 = (v157 >> 8) & 0xff;
                            if (v158 != 0) {
                                v159 = (void *)g_14a9b3710 + v150;
                                v160 = *(uint64_u *)v159;
                                v161 = (uint64_t)v158 << 32;
                                *(uint64_u *)local_50 = v160;
                                for (;;) {
                                    if (v160 < 0) {
                                        if ((uint8_t)sub_1400062d0(v159, v158, local_50) != 0) break;
                                        v160 = *(uint64_u *)local_50;
                                    } else {
                                        v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + v161);
                                        v163 = v160 == v162;
                                        v160 = v163 ? v160 : v162;
                                        if (*(uint64_u *)local_50 == (uint64_t)v160) break;
                                        *(uint64_u *)local_50 = v160;
                                    }
                                }
                            }
                        }
                    } else {
                        v164 = (void *)g_14a9b3718 + v150;
                        v165 = v153;
                        for (;;) {
                            if (((uint32_t)v165 & 0xff0000) == 0) break;
                            v166 = atomic_cas32(v151, (uint32_t)v165, (uint32_t)(v165 - 0x10000));
                            v167 = (uint32_t)v165 == v166;
                            v168 = v167 ? (uint64_t)(uint32_t)v165 : (uint64_t)v166;
                            v169 = (uint32_t)v165 != v166;
                            if (v169) {
                                v165 = v168;
                            } else {
                                v170 = *(uint64_u *)v164;
                                for (;;) {
                                    *(uint64_u *)local_50 = v170;
                                    for (;;) {
                                        if (v170 > -1) {
                                            v171 = atomic_cas64((uint64_t)v164, (uint64_t)v170, (uint64_t)(v170 + 4294967296));
                                            v172 = v170 == v171;
                                            v170 = v172 ? v170 : v171;
                                            if (*(uint64_u *)local_50 == (uint64_t)v170) goto break_b163;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v164, 1, local_50) != 0) goto break_b163;
                                        v170 = *(uint64_u *)local_50;
                                    }
                                }
                            }
                        break_b163:
                            if (!v169) break;
                        }
                    }
                }
                v173 = v99->f0x215_8;
                v174 = v99->f0x214_8;
                v175 = (uint64_t)v173 - 1;
                v176 = ((uint32_t)v173 << 8) | v174;
                v177 = atomic_cas16((uint64_t)&v99->f0x214_8, (uint16_t)v176, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v175 == 0) | v174) | ((uint32_t)(uint8_t)v175 << 8)));
                v178 = (uint16_t)v176 == v177;
                v179 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
                if (v178) {
                    v180 = v175;
                } else {
                    for (;;) {
                        v181 = (uint8_t)(v179 >> 8) - 1;
                        v182 = atomic_cas16((uint64_t)&v99->f0x214_8, (uint16_t)v179, (uint16_t)(((uint8_t)(v179 >> 8) == 1 ? 255 : (uint32_t)v179 & 0xff) | ((uint32_t)v181 << 8)));
                        v183 = (uint16_t)v179 == v182;
                        if ((uint16_t)v179 != v182) {
                            v179 = v183 ? v179 : (v179 & 0xffffffffffff0000) | v182;
                        } else {
                            v180 = v181;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_50[8];
                if (v180 == 0) {
                    v184 = v149 << 32;
                    v185 = *(uint16_u *)&g_14a9b3dac;
                    v186 = *(uint16_u *)&g_14a9b3dae;
                    v187 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v188 = v185;
                        *(uint16_u *)(g_14a9b3d20 + (v149 << 1)) = v185;
                        v189 = (uint32_t)v187;
                        v190 = (v188 << 32) | ((uint64_t)v186 << 48) | v189;
                        v191 = atomic_cas64((uint64_t)&g_14a9b3da8, v190, (v188 << 48) | v184 | v189);
                        v192 = v190 == v191;
                        v187 = v192 ? v190 : v191;
                        v185 = v187 >> 32;
                        v186 = v187 >> 48;
                    } while (v190 != v191);
                }
            }
        } else if (v2 == 3) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v193 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v194 = (struct s_1438de590_36 *)sub_144e63d10(v1->f0x9c_32);
            v195 = v194 == NULL;
            if (v195 || v193 == 0) {
                if (!v195) {
                    sub_143cae560(v194->f0x860_64, a1, a2);
                }
            } else {
                v196 = v194->f0x214_16;
                v197 = (uint64_t)v196 & 0xff;
                if (v197 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v197 >> 6) << 3) + 5016) >> ((uint64_t)v196 & 0x3f)) & 1)) {
                    v198 = ((uint32_t)v196 & 0xffffff00) + v197 + 256;
                    v199 = v196;
                    v200 = v196;
                    for (;;) {
                        v201 = atomic_cas16((uint64_t)&v194->f0x214_8, (uint16_t)v199, v198);
                        v202 = (uint16_t)v199 == v201;
                        v199 = v202 ? v199 : (v199 & 0xffffffffffff0000) | v201;
                        if (v202) break;
                        v198 = (uint32_t)v199 + 256;
                        v200 = v199;
                    }
                    *(ptr_u *)&local_50[8] = a2;
                    if ((uint16_t)v200 > 255) {
                        if ((uint8_t)v200 != 255) {
                            v203 = v200;
                        } else {
                            do {
                                v204 = v194->f0x214_16;
                            } while ((uint8_t)v204 == 255);
                            v203 = v204;
                        }
                    } else {
                        for (;;) {
                        continue_1438dea45:
                            v205 = *(uint64_u *)&g_14a9b3da8;
                            v203 = v205 >> 32;
                            if ((uint16_t)(v205 >> 32) == 64) continue;
                            v206 = v205 >> 48;
                            v207 = (uint32_t)(v205 + 1) | ((v206 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v206 << 1)) << 48));
                            v208 = atomic_cas64((uint64_t)&g_14a9b3da8, v205, v207);
                            v209 = v205 == v208;
                            if (!v209) {
                                v210 = v209 ? v205 : v208;
                                for (;;) {
                                    v203 = v210 >> 32;
                                    if ((uint16_t)(v210 >> 32) == 64) goto continue_1438dea45;
                                    v211 = v210 >> 48;
                                    v212 = (uint32_t)(v210 + 1) | ((v211 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v211 << 1)) << 48));
                                    v213 = atomic_cas64((uint64_t)&g_14a9b3da8, v210, v212);
                                    v214 = v210 == v213;
                                    if (v210 != v213) {
                                        v210 = v214 ? v210 : v213;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (v203 <= 63) break;
                        }
                        v215 = v203;
                        v216 = v200 | 0x100;
                        v217 = atomic_cas16((uint64_t)&v194->f0x214_8, (uint16_t)v216, (uint16_t)(v215 | 0x100));
                        v218 = (uint16_t)v216 == v217;
                        v219 = v218 ? (uint64_t)v216 : ((uint64_t)v216 & 0xffffffffffff0000) | v217;
                        while (!v218) {
                            v220 = atomic_cas16((uint64_t)&v194->f0x214_8, (uint16_t)v219, (uint16_t)(((uint32_t)v219 & 0xffffff00) | v215));
                            v218 = (uint16_t)v219 == v220;
                            v219 = v218 ? v219 : (v219 & 0xffffffffffff0000) | v220;
                        }
                    }
                    v221 = (uint64_t)v203 * 24;
                    v222 = v221 + (uint64_t)g_14a9b3708;
                    v223 = (void *)g_14a9b3710 + v221;
                    v224 = *(uint32_u *)v222;
                    for (;;) {
                    continue_b128:
                        if ((v224 & 0x1ff0000) == 0) {
                            v225 = atomic_cas32(v222, v224, v224 + 1);
                            v226 = v224 == v225;
                            if (v224 == v225) break;
                            v224 = v226 ? (uint64_t)v224 : (uint64_t)v225;
                        } else {
                            v227 = v224;
                            v228 = atomic_cas32(v222, v224, v224 + 256);
                            v229 = v224 == v228;
                            if (v224 != v228) {
                                v224 = v229 ? v227 : (uint64_t)v228;
                                continue;
                            }
                            v230 = ((uint32_t)*(uint64_u *)v223 >> 7) & 0xffffff;
                            v231 = *(uint64_u *)v223;
                            v232 = v230;
                            while (v232 != 0) {
                                if (v231 < 4294967296) {
                                    pause();
                                    v231 = *(uint64_u *)v223;
                                } else {
                                    v233 = atomic_cas64((uint64_t)v223, (uint64_t)v231, (uint64_t)(v231 + -4294967296));
                                    v234 = v231 == v233;
                                    v235 = v234 ? v231 : v233;
                                    if (v231 == v235) {
                                        v224 = v227;
                                        goto continue_b128;
                                    }
                                    v231 = v235;
                                }
                                v232 = v232 - 1;
                            }
                            v236 = *(uint64_u *)v223;
                            do {
                                *(uint64_u *)local_50 = v236;
                                for (; v236 <= 4294967295; v236 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180(v223, 1, local_50) != 0) {
                                        v224 = v227;
                                        goto continue_b128;
                                    }
                                }
                                v237 = atomic_cas64((uint64_t)v223, (uint64_t)v236, (uint64_t)(v236 + -4294967296));
                                v238 = v236 == v237;
                                v236 = v238 ? v236 : v237;
                            } while (*(uint64_u *)local_50 != (uint64_t)v236);
                            v224 = v227;
                        }
                    }
                    v239 = *(ptr_u *)&local_50[8];
                    v240 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v241 = (uint64_t)v240 + ((uint64_t)((uint32_t)v203 >> 6) << 3) + 5016;
                    *(uint64_u *)v241 = *(uint64_u *)v241 | ((uint64_t)1 << (v203 & 0x3f));
                    sub_143cae560(v194->f0x860_64, a1, v239);
                    v242 = v194->f0x214_16;
                    v243 = (uint64_t)v240 + ((uint64_t)((uint32_t)v242 >> 6) << 3) + 5016;
                    *(uint64_u *)v243 = *(uint64_u *)v243 & rol64(0xfffffffffffffffe, v242 & 0x3f);
                    v244 = (uint8_t)v194->f0x214_16;
                    v245 = v244 * 24;
                    v246 = v245 + (uint64_t)g_14a9b3708;
                    v247 = atomic_add32(v246, 0xffffffff);
                    v248 = v247 - 1;
                    if ((uint8_t)v248 == 0) {
                        if ((v248 & 0xff0000) == 0) {
                            if ((v248 & 0xff00) != 0) {
                                v249 = *(uint32_u *)v246;
                                for (;;) {
                                    v250 = atomic_cas32(v246, v249, v249 & 0xffff00ff);
                                    v251 = v249 == v250;
                                    v252 = v251 ? (uint64_t)v249 : (uint64_t)v250;
                                    if (v249 != v250) {
                                        v249 = v252;
                                    } else {
                                        break;
                                    }
                                }
                                v253 = (v252 >> 8) & 0xff;
                                if (v253 != 0) {
                                    v254 = (void *)g_14a9b3710 + v245;
                                    v255 = *(uint64_u *)v254;
                                    v256 = (uint64_t)v253 << 32;
                                    *(uint64_u *)local_50 = v255;
                                    for (;;) {
                                        if (v255 < 0) {
                                            if ((uint8_t)sub_1400062d0(v254, v253, local_50) != 0) break;
                                            v255 = *(uint64_u *)local_50;
                                        } else {
                                            v257 = atomic_cas64((uint64_t)v254, (uint64_t)v255, v255 + v256);
                                            v258 = v255 == v257;
                                            v255 = v258 ? v255 : v257;
                                            if (*(uint64_u *)local_50 == (uint64_t)v255) break;
                                            *(uint64_u *)local_50 = v255;
                                        }
                                    }
                                }
                            }
                        } else {
                            v259 = (void *)g_14a9b3718 + v245;
                            v260 = v248;
                            for (;;) {
                                if (((uint32_t)v260 & 0xff0000) == 0) break;
                                v261 = atomic_cas32(v246, (uint32_t)v260, (uint32_t)(v260 - 0x10000));
                                v262 = (uint32_t)v260 == v261;
                                v263 = v262 ? (uint64_t)(uint32_t)v260 : (uint64_t)v261;
                                v264 = (uint32_t)v260 != v261;
                                if (v264) {
                                    v260 = v263;
                                } else {
                                    v265 = *(uint64_u *)v259;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v265;
                                        for (;;) {
                                            if (v265 > -1) {
                                                v266 = atomic_cas64((uint64_t)v259, (uint64_t)v265, (uint64_t)(v265 + 4294967296));
                                                v267 = v265 == v266;
                                                v265 = v267 ? v265 : v266;
                                                if (*(uint64_u *)local_50 == (uint64_t)v265) goto break_b191;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v259, 1, local_50) != 0) goto break_b191;
                                            v265 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b191:
                                if (!v264) break;
                            }
                        }
                    }
                    v268 = v194->f0x215_8;
                    v269 = v194->f0x214_8;
                    v270 = (uint64_t)v268 - 1;
                    v271 = ((uint32_t)v268 << 8) | v269;
                    v272 = atomic_cas16((uint64_t)&v194->f0x214_8, (uint16_t)v271, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v270 == 0) | v269) | ((uint32_t)(uint8_t)v270 << 8)));
                    v273 = (uint16_t)v271 == v272;
                    v274 = v273 ? (uint64_t)v271 : ((uint64_t)v271 & 0xffffffffffff0000) | v272;
                    if (v273) {
                        v275 = v270;
                    } else {
                        for (;;) {
                            v276 = (uint8_t)(v274 >> 8) - 1;
                            v277 = atomic_cas16((uint64_t)&v194->f0x214_8, (uint16_t)v274, (uint16_t)(((uint8_t)(v274 >> 8) == 1 ? 255 : (uint32_t)v274 & 0xff) | ((uint32_t)v276 << 8)));
                            v278 = (uint16_t)v274 == v277;
                            if ((uint16_t)v274 != v277) {
                                v274 = v278 ? v274 : (v274 & 0xffffffffffff0000) | v277;
                            } else {
                                v275 = v276;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_50[8];
                    if (v275 == 0) {
                        v279 = v244 << 32;
                        v280 = *(uint16_u *)&g_14a9b3dac;
                        v281 = *(uint16_u *)&g_14a9b3dae;
                        v282 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v283 = v280;
                            *(uint16_u *)(g_14a9b3d20 + (v244 << 1)) = v280;
                            v284 = (uint32_t)v282;
                            v285 = (v283 << 32) | ((uint64_t)v281 << 48) | v284;
                            v286 = atomic_cas64((uint64_t)&g_14a9b3da8, v285, (v283 << 48) | v279 | v284);
                            v287 = v285 == v286;
                            v282 = v287 ? v285 : v286;
                            v280 = v282 >> 32;
                            v281 = v282 >> 48;
                        } while (v285 != v286);
                    }
                } else {
                    sub_143cae560(v194->f0x860_64, a1, a2);
                }
            }
        }
    }
L_b1:
    v288 = (struct s_1438de590_16 *)sub_1450bb7f0(a1);
    if (v288 != NULL && v288->f0x30_8 == 4) {
        a2->f0x4_32 = 0;
    }
    return v288;
}
