#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142dcb340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45140.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb3e0.h"

int8_t sub_142dcb340(struct s_142dcb340_0 *a1, struct s_142dcb340_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v7, v8, v16, v17, v19, v21, v22, v23, v24, v34, v38, v41, v46, v53, v58, v61, v62, v63,
        v64, v65, v74, v77, v79, v80, v81, v83, v84, v85, v86, v90, v93, v94, v97, v111, v112, v119, v123,
        v124, v125, v137, v141, v144, v155, v161, v164, v165, v166, v167, v168, v177, v180, v182, v183,
        v184, v186, v187, v188, v189, v193, v196, v197, v202, v203, v217, v221, v222, v223, v229, v232,
        v244, v253, v259, v262, v263, v264, v265, v266, v275, v278, v280, v281, v282, v284, v285, v286,
        v287, v291, v294, v295, v300, v312, v313;
    uint32_t v2, v3, v5, v6, v9, v13, v14, v25, v26, v27, v28, v30, v31, v39, v49, v50, v69, v78, v88,
        v96, v98, v100, v102, v104, v126, v127, v129, v130, v131, v133, v134, v142, v151, v152, v172,
        v181, v191, v199, v200, v204, v206, v208, v224, v225, v227, v230, v237, v238, v240, v241, v249,
        v250, v270, v279, v289, v297, v298, v301, v303, v305;
    struct s_142dcb340_33 *v4;
    uint8_t v10, v12, v18, v47, v48, v54, v55, v67, v68, v72, v73, v118, v149, v150, v156, v157, v160,
        v170, v171, v175, v176, v216, v247, v248, v254, v255, v258, v268, v269, v273, v274;
    struct s_142dcb340_36 *v11;
    uint16_t v15, v51, v56, v59, v60, v70, v75, v89, v91, v153, v158, v162, v163, v173, v178, v192, v194,
        v251, v256, v260, v261, v271, v276, v290, v292;
    struct s_142dcb340_35 *v20, *v117, *v215;
    bool v29, v36, v40, v42, v45, v52, v57, v66, v71, v76, v82, v87, v92, v99, v101, v106, v110, v128,
        v132, v139, v143, v145, v148, v154, v159, v169, v174, v179, v185, v190, v195, v201, v205, v210,
        v214, v226, v231, v233, v236, v239, v246, v252, v257, v267, v272, v277, v283, v288, v293, v299,
        v302, v307, v311;
    void *v32, *v37, *v95, *v113, *v114, *v116, *v120, *v121, *v122, *v135, *v140, *v198, *v218, *v219,
        *v220, *v228, *v242, *v296;
    int64_t v33, v35, v43, v44, v103, v105, v107, v108, v109, v136, v138, v146, v147, v207, v209, v211,
        v212, v213, v234, v235, v243, v245, v304, v306, v308, v309, v310;
    struct s_1414a6cf0_3 *v115;
    uint8_t local_78[56];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_1403dc100(v2) != 0) {
        return 0;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    v8 = v5 * v4->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = v2;
    } else {
        sub_1455db994();
        v9 = *(uint32_u *)v1;
    }
    v10 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v11 = (struct s_142dcb340_36 *)sub_144f3aef0(v9);
    v12 = (v11 != NULL) & v10;
    v13 = (r13 & 0xffffffffffffff00) | v12;
    if (v12 != 1) {
        v14 = 0;
    } else {
        v15 = v11->f0xab4_16;
        v16 = (uint64_t)v15 & 0xff;
        *(uint32_u *)&local_78[16] = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
        if (v16 != 255) {
            v17 = (uint64_t)((uint32_t)v16 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v17 + 5008) >> ((uint64_t)v15 & 0x3f)) & 1) {
                v18 = 0;
                v14 = 0;
                goto L_b55;
            }
            v19 = (uint64_t)1 << ((uint8_t)v15 & 0x3f);
            v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v21 = *(uint64_u *)((void *)v20 + v17 + 5016);
            if ((v21 & v19) != 0) {
                *(uint64_u *)&local_78[24] = v7;
                *(uint8_t *)&local_78[15] = v12;
                *(uint64_u *)&local_78[32] = v8;
                *(uint64_u *)((void *)v20 + 5016 + v17) = ~v19 & v21;
                v22 = (uint8_t)v11->f0xab4_16;
                v23 = v22 * 24;
                v24 = v23 + (uint64_t)g_14a9b3708;
                v25 = atomic_add32(v24, 0xffffffff);
                v26 = v25 - 1;
                if ((uint8_t)v26 == 0) {
                    if ((v26 & 0xff0000) == 0) {
                        if ((v26 & 0xff00) != 0) {
                            v27 = *(uint32_u *)v24;
                            for (;;) {
                                v28 = atomic_cas32(v24, v27, v27 & 0xffff00ff);
                                v29 = v27 == v28;
                                v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                                if (v27 != v28) {
                                    v27 = v30;
                                } else {
                                    break;
                                }
                            }
                            v31 = (v30 >> 8) & 0xff;
                            if (v31 != 0) {
                                v32 = (void *)g_14a9b3710 + v23;
                                v33 = *(uint64_u *)v32;
                                v34 = (uint64_t)v31 << 32;
                                *(uint64_u *)local_78 = v33;
                                for (;;) {
                                    if (v33 < 0) {
                                        if ((uint8_t)sub_1400062d0(v32, v31, local_78) != 0) break;
                                        v33 = *(uint64_u *)local_78;
                                    } else {
                                        v35 = atomic_cas64((uint64_t)v32, (uint64_t)v33, v33 + v34);
                                        v36 = v33 == v35;
                                        v33 = v36 ? v33 : v35;
                                        if (*(uint64_u *)local_78 == (uint64_t)v33) break;
                                        *(uint64_u *)local_78 = v33;
                                    }
                                }
                            }
                        }
                    } else {
                        v37 = (void *)g_14a9b3718 + v23;
                        *(uint64_u *)&local_78[16] = v22;
                        v38 = v26;
                        for (;;) {
                            if (((uint32_t)v38 & 0xff0000) == 0) break;
                            v39 = atomic_cas32(v24, (uint32_t)v38, (uint32_t)(v38 - 0x10000));
                            v40 = (uint32_t)v38 == v39;
                            v41 = v40 ? (uint64_t)(uint32_t)v38 : (uint64_t)v39;
                            v42 = (uint32_t)v38 != v39;
                            if (v42) {
                                v38 = v41;
                            } else {
                                v43 = *(uint64_u *)v37;
                                for (;;) {
                                    *(uint64_u *)local_78 = v43;
                                    for (;;) {
                                        if (v43 > -1) {
                                            v44 = atomic_cas64((uint64_t)v37, (uint64_t)v43, (uint64_t)(v43 + 4294967296));
                                            v45 = v43 == v44;
                                            v43 = v45 ? v43 : v44;
                                            if (*(uint64_u *)local_78 == (uint64_t)v43) goto break_b150;
                                            break;
                                        }
                                        v46 = sub_1400062d0(v37, 1, local_78);
                                        v22 = *(uint64_u *)&local_78[16];
                                        if ((uint8_t)v46 != 0) goto break_b150;
                                        v43 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b150:
                            if (!v42) break;
                        }
                    }
                }
                v47 = v11->f0xab5_8;
                v48 = v11->f0xab4_8;
                v49 = (uint64_t)v47 - 1;
                v50 = ((uint32_t)v47 << 8) | v48;
                v51 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v50, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v49 == 0) | v48) | ((uint32_t)(uint8_t)v49 << 8)));
                v52 = (uint16_t)v50 == v51;
                v53 = v52 ? (uint64_t)v50 : ((uint64_t)v50 & 0xffffffffffff0000) | v51;
                if (v52) {
                    v54 = v49;
                } else {
                    for (;;) {
                        v55 = (uint8_t)(v53 >> 8) - 1;
                        v56 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v53, (uint16_t)(((uint8_t)(v53 >> 8) == 1 ? 255 : (uint32_t)v53 & 0xff) | ((uint32_t)v55 << 8)));
                        v57 = (uint16_t)v53 == v56;
                        if ((uint16_t)v53 != v56) {
                            v53 = v57 ? v53 : (v53 & 0xffffffffffff0000) | v56;
                        } else {
                            v54 = v55;
                            break;
                        }
                    }
                }
                v7 = *(uint64_u *)&local_78[24];
                v8 = *(uint64_u *)&local_78[32];
                if (v54 == 0) {
                    v58 = v22 << 32;
                    v59 = *(uint16_u *)&g_14a9b3dac;
                    v60 = *(uint16_u *)&g_14a9b3dae;
                    v61 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v62 = v59;
                        *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v59;
                        v63 = (uint32_t)v61;
                        v64 = (v62 << 32) | ((uint64_t)v60 << 48) | v63;
                        v65 = atomic_cas64((uint64_t)&g_14a9b3da8, v64, (v62 << 48) | v58 | v63);
                        v66 = v64 == v65;
                        v61 = v66 ? v64 : v65;
                        v59 = v61 >> 32;
                        v60 = v61 >> 48;
                    } while (v64 != v65);
                }
                v13 = (v22 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
                *(uint32_u *)&local_78[16] = 0;
            }
        }
        v67 = v11->f0xab5_8;
        v68 = v11->f0xab4_8;
        v69 = ((uint32_t)v67 << 8) | v68;
        v70 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v69, (uint16_t)(((uint32_t)(uint8_t)(v67 + 1) << 8) | v68));
        v71 = (uint16_t)v69 == v70;
        if (v71) {
            v72 = v67;
            v73 = v68;
        } else {
            v74 = v71 ? (uint64_t)v69 : ((uint64_t)v69 & 0xffffffffffff0000) | v70;
            for (;;) {
                v75 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v74, (uint16_t)((uint32_t)v74 + 256));
                v76 = (uint16_t)v74 == v75;
                if ((uint16_t)v74 != v75) {
                    v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                } else {
                    break;
                }
            }
            v72 = (uint32_t)v74 >> 8;
            v73 = v74;
        }
        *(ptr_u *)&local_78[48] = a2;
        *(ptr_u *)&local_78[40] = a1;
        *(uint64_u *)&local_78[24] = v7;
        *(uint64_u *)&local_78[32] = v8;
        *(uint8_t *)&local_78[15] = v13;
        if (v72 == 0) {
            for (;;) {
            continue_142dcb671:
                v77 = *(uint64_u *)&g_14a9b3da8;
                v78 = v77 >> 32;
                if ((uint16_t)(v77 >> 32) == 64) continue;
                v79 = v77 >> 48;
                v80 = (uint32_t)(v77 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48));
                v81 = atomic_cas64((uint64_t)&g_14a9b3da8, v77, v80);
                v82 = v77 == v81;
                if (!v82) {
                    v83 = v82 ? v77 : v81;
                    for (;;) {
                        v78 = v83 >> 32;
                        if ((uint16_t)(v83 >> 32) == 64) goto continue_142dcb671;
                        v84 = v83 >> 48;
                        v85 = (uint32_t)(v83 + 1) | ((v84 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v84 << 1)) << 48));
                        v86 = atomic_cas64((uint64_t)&g_14a9b3da8, v83, v85);
                        v87 = v83 == v86;
                        if (v83 != v86) {
                            v83 = v87 ? v83 : v86;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v78 <= 63) break;
            }
            v88 = (uint8_t)v78;
            v89 = v88 | 0x100;
            v90 = (uint32_t)v73 | 0x100;
            for (;;) {
                v91 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v90, v89);
                v92 = (uint16_t)v90 == v91;
                v90 = v92 ? v90 : (v90 & 0xffffffffffff0000) | v91;
                if (v92) break;
                v89 = ((uint32_t)v90 & 0xffffff00) | v88;
            }
            v73 = v78;
        } else {
            for (; v73 == 255; v73 = v11->f0xab4_16) {
            }
        }
        v93 = (uint64_t)v73 * 24;
        v94 = v93 + (uint64_t)g_14a9b3708;
        v95 = (void *)g_14a9b3718 + v93;
        v96 = *(uint32_u *)v94;
        for (;;) {
            v97 = v96;
            if ((v96 & 0x10000ff) == 0) {
                v98 = atomic_cas32(v94, v96, v96 | 0x1000000);
                v99 = v96 == v98;
                if (v96 == v98) break;
                v96 = v99 ? v97 : (uint64_t)v98;
            } else {
                v100 = atomic_cas32(v94, v96, v96 + 0x10000);
                v101 = v96 == v100;
                if (v96 != v100) {
                    v96 = v101 ? v97 : (uint64_t)v100;
                    continue;
                }
                v102 = ((uint32_t)*(uint64_u *)v95 >> 7) & 0xffffff;
                if (v102 != 0) {
                    v103 = *(uint64_u *)v95;
                    v104 = v102;
                    for (;;) {
                        if (v103 < 4294967296) {
                            pause();
                            v103 = *(uint64_u *)v95;
                        } else {
                            v105 = atomic_cas64((uint64_t)v95, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                            v106 = v103 == v105;
                            v107 = v106 ? v103 : v105;
                            if (v103 == v107) goto L_b53;
                            v103 = v107;
                        }
                        if (v104 == 1) break;
                        v104 = v104 - 1;
                    }
                }
                v108 = *(uint64_u *)v95;
                do {
                    *(uint64_u *)local_78 = v108;
                    for (; v108 <= 4294967295; v108 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v95, 1, local_78) != 0) goto L_b53;
                    }
                    v109 = atomic_cas64((uint64_t)v95, (uint64_t)v108, (uint64_t)(v108 + -4294967296));
                    v110 = v108 == v109;
                    v108 = v110 ? v108 : v109;
                } while (*(uint64_u *)local_78 != (uint64_t)v108);
            L_b53:
                v96 = v97;
            }
        }
        a2 = *(ptr_u *)&local_78[48];
        a1 = *(ptr_u *)&local_78[40];
        v7 = *(uint64_u *)&local_78[24];
        v8 = *(uint64_u *)&local_78[32];
        v13 = (v97 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
        v14 = *(uint32_u *)&local_78[16];
        v111 = (uint64_t)1 << (v73 & 0x3f);
        v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v73 >> 6 << 3);
        v113 = (void *)(v112 + 5016);
        *(uint64_u *)v113 = *(uint64_u *)v113 | v111;
        v114 = (void *)(v112 + 5008);
        *(uint64_u *)v114 = *(uint64_u *)v114 | v111;
    }
    if (v11 == NULL) {
        return 0;
    }
    v18 = v13;
L_b55:
    v115 = (struct s_1414a6cf0_3 *)(v7 + v8);
    v116 = (void *)v11 + 1232;
    if ((uint32_t)sub_14068e110(v116, 30) != 0) {
        if (sub_14525b1e0(v116, 30) == (uint64_t)v115) {
            if (v18 == 0) {
                return 0;
            }
            *(uint32_u *)&local_78[16] = v14;
            v117 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v118 = v11->f0xab4_16;
            v119 = rol64(0xfffffffffffffffe, v118 & 0x3f);
            v120 = (void *)v117 + ((uint32_t)v118 >> 6 << 3);
            v121 = v120 + 5016;
            *(uint64_u *)v121 = *(uint64_u *)v121 & v119;
            v122 = v120 + 5008;
            *(uint64_u *)v122 = *(uint64_u *)v122 & v119;
            *(ptr_u *)&local_78[24] = (void *)v117 + 5016;
            v123 = (uint8_t)v11->f0xab4_16;
            v124 = v123 * 24;
            v125 = v124 + (uint64_t)g_14a9b3708;
            v126 = *(uint32_u *)v125;
            for (;;) {
                v127 = atomic_cas32(v125, v126, v126 & 0xfeffffff);
                v128 = v126 == v127;
                v129 = v128 ? (uint64_t)v126 : (uint64_t)v127;
                if (v126 != v127) {
                    v126 = v129;
                } else {
                    break;
                }
            }
            if ((v129 & 0xff0000) == 0) {
                if ((v129 & 0xff00) != 0) {
                    v130 = *(uint32_u *)v125;
                    for (;;) {
                        v131 = atomic_cas32(v125, v130, v130 & 0xffff00ff);
                        v132 = v130 == v131;
                        v133 = v132 ? (uint64_t)v130 : (uint64_t)v131;
                        if (v130 != v131) {
                            v130 = v133;
                        } else {
                            break;
                        }
                    }
                    v134 = (v133 >> 8) & 0xff;
                    if (v134 != 0) {
                        v135 = (void *)g_14a9b3710 + v124;
                        v136 = *(uint64_u *)v135;
                        v137 = (uint64_t)v134 << 32;
                        *(uint64_u *)local_78 = v136;
                        for (;;) {
                            if (v136 < 0) {
                                if ((uint8_t)sub_1400062d0(v135, v134, local_78) != 0) break;
                                v136 = *(uint64_u *)local_78;
                            } else {
                                v138 = atomic_cas64((uint64_t)v135, (uint64_t)v136, v136 + v137);
                                v139 = v136 == v138;
                                v136 = v139 ? v136 : v138;
                                if (*(uint64_u *)local_78 == (uint64_t)v136) break;
                                *(uint64_u *)local_78 = v136;
                            }
                        }
                    }
                }
            } else {
                v140 = (void *)g_14a9b3718 + v124;
                v141 = v129 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v141 & 0xff0000) == 0) break;
                    v142 = atomic_cas32(v125, (uint32_t)v141, (uint32_t)(v141 - 0x10000));
                    v143 = (uint32_t)v141 == v142;
                    v144 = v143 ? (uint64_t)(uint32_t)v141 : (uint64_t)v142;
                    v145 = (uint32_t)v141 != v142;
                    if (v145) {
                        v141 = v144;
                    } else {
                        v146 = *(uint64_u *)v140;
                        for (;;) {
                            *(uint64_u *)local_78 = v146;
                            for (;;) {
                                if (v146 > -1) {
                                    v147 = atomic_cas64((uint64_t)v140, (uint64_t)v146, (uint64_t)(v146 + 4294967296));
                                    v148 = v146 == v147;
                                    v146 = v148 ? v146 : v147;
                                    if (*(uint64_u *)local_78 == (uint64_t)v146) goto break_b72;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v140, 1, local_78) != 0) goto break_b72;
                                v146 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b72:
                    if (!v145) break;
                }
            }
            v149 = v11->f0xab5_8;
            v150 = v11->f0xab4_8;
            v151 = (uint64_t)v149 - 1;
            v152 = ((uint32_t)v149 << 8) | v150;
            v153 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v152, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v151 == 0) | v150) | ((uint32_t)(uint8_t)v151 << 8)));
            v154 = (uint16_t)v152 == v153;
            v155 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
            if (v154) {
                v156 = v151;
            } else {
                for (;;) {
                    v157 = (uint8_t)(v155 >> 8) - 1;
                    v158 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v155, (uint16_t)(((uint8_t)(v155 >> 8) == 1 ? 255 : (uint32_t)v155 & 0xff) | ((uint32_t)v157 << 8)));
                    v159 = (uint16_t)v155 == v158;
                    if ((uint16_t)v155 != v158) {
                        v155 = v159 ? v155 : (v155 & 0xffffffffffff0000) | v158;
                    } else {
                        v156 = v157;
                        break;
                    }
                }
            }
            v160 = *(uint32_u *)&local_78[16];
            if (v156 == 0) {
                v161 = v123 << 32;
                v162 = *(uint16_u *)&g_14a9b3dac;
                v163 = *(uint16_u *)&g_14a9b3dae;
                v164 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v165 = v162;
                    *(uint16_u *)(g_14a9b3d20 + (v123 << 1)) = v162;
                    v166 = (uint32_t)v164;
                    v167 = (v165 << 32) | ((uint64_t)v163 << 48) | v166;
                    v168 = atomic_cas64((uint64_t)&g_14a9b3da8, v167, (v165 << 48) | v161 | v166);
                    v169 = v167 == v168;
                    v164 = v169 ? v167 : v168;
                    v162 = v164 >> 32;
                    v163 = v164 >> 48;
                } while (v167 != v168);
            }
            if (v160 != 0) {
                return 0;
            }
            v170 = v11->f0xab5_8;
            v171 = v11->f0xab4_8;
            v172 = ((uint32_t)v170 << 8) | v171;
            v173 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v172, (uint16_t)(((uint32_t)(uint8_t)(v170 + 1) << 8) | v171));
            v174 = (uint16_t)v172 == v173;
            if (v174) {
                v175 = v170;
                v176 = v171;
            } else {
                v177 = v174 ? (uint64_t)v172 : ((uint64_t)v172 & 0xffffffffffff0000) | v173;
                for (;;) {
                    v178 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v177, (uint16_t)((uint32_t)v177 + 256));
                    v179 = (uint16_t)v177 == v178;
                    if ((uint16_t)v177 != v178) {
                        v177 = v179 ? v177 : (v177 & 0xffffffffffff0000) | v178;
                    } else {
                        break;
                    }
                }
                v175 = (uint32_t)v177 >> 8;
                v176 = v177;
            }
            if (v175 == 0) {
                for (;;) {
                continue_142dcbc9c:
                    v180 = *(uint64_u *)&g_14a9b3da8;
                    v181 = v180 >> 32;
                    if ((uint16_t)(v180 >> 32) == 64) continue;
                    v182 = v180 >> 48;
                    v183 = (uint32_t)(v180 + 1) | ((v182 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v182 << 1)) << 48));
                    v184 = atomic_cas64((uint64_t)&g_14a9b3da8, v180, v183);
                    v185 = v180 == v184;
                    if (!v185) {
                        v186 = v185 ? v180 : v184;
                        for (;;) {
                            v181 = v186 >> 32;
                            if ((uint16_t)(v186 >> 32) == 64) goto continue_142dcbc9c;
                            v187 = v186 >> 48;
                            v188 = (uint32_t)(v186 + 1) | ((v187 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v187 << 1)) << 48));
                            v189 = atomic_cas64((uint64_t)&g_14a9b3da8, v186, v188);
                            v190 = v186 == v189;
                            if (v186 != v189) {
                                v186 = v190 ? v186 : v189;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v181 <= 63) break;
                }
                v191 = (uint8_t)v181;
                v192 = v191 | 0x100;
                v193 = (uint32_t)v176 | 0x100;
                for (;;) {
                    v194 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v193, v192);
                    v195 = (uint16_t)v193 == v194;
                    v193 = v195 ? v193 : (v193 & 0xffffffffffff0000) | v194;
                    if (v195) break;
                    v192 = ((uint32_t)v193 & 0xffffff00) | v191;
                }
                v176 = v181;
            } else {
                for (; v176 == 255; v176 = v11->f0xab4_16) {
                }
            }
            v196 = (uint64_t)v176 * 24;
            v197 = v196 + (uint64_t)g_14a9b3708;
            v198 = (void *)g_14a9b3710 + v196;
            v199 = *(uint32_u *)v197;
            for (;;) {
                if ((v199 & 0x1ff0000) == 0) {
                    v200 = atomic_cas32(v197, v199, v199 + 1);
                    v201 = v199 == v200;
                    if (v199 == v200) {
                        v202 = *(uint64_u *)&local_78[24] + ((uint64_t)((uint32_t)v176 >> 6) << 3);
                        *(uint64_u *)v202 = *(uint64_u *)v202 | ((uint64_t)1 << (v176 & 0x3f));
                        return 0;
                    }
                    v199 = v201 ? (uint64_t)v199 : (uint64_t)v200;
                } else {
                    v203 = v199;
                    v204 = atomic_cas32(v197, v199, v199 + 256);
                    v205 = v199 == v204;
                    if (v199 != v204) {
                        v199 = v205 ? v203 : (uint64_t)v204;
                        continue;
                    }
                    v206 = ((uint32_t)*(uint64_u *)v198 >> 7) & 0xffffff;
                    v207 = *(uint64_u *)v198;
                    v208 = v206;
                    while (v208 != 0) {
                        if (v207 < 4294967296) {
                            pause();
                            v207 = *(uint64_u *)v198;
                        } else {
                            v209 = atomic_cas64((uint64_t)v198, (uint64_t)v207, (uint64_t)(v207 + -4294967296));
                            v210 = v207 == v209;
                            v211 = v210 ? v207 : v209;
                            if (v207 == v211) goto L_b137;
                            v207 = v211;
                        }
                        v208 = v208 - 1;
                    }
                    v212 = *(uint64_u *)v198;
                    do {
                        *(uint64_u *)local_78 = v212;
                        for (; v212 <= 4294967295; v212 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v198, 1, local_78) != 0) goto L_b137;
                        }
                        v213 = atomic_cas64((uint64_t)v198, (uint64_t)v212, (uint64_t)(v212 + -4294967296));
                        v214 = v212 == v213;
                        v212 = v214 ? v212 : v213;
                    } while (*(uint64_u *)local_78 != (uint64_t)v212);
                L_b137:
                    v199 = v203;
                }
            }
        }
    }
    sub_1414a6cf0(v116, 30, *(uint32_u *)&g_14abbef40, v115, 0xffffffff);
    if (v18 != 0) {
        *(ptr_u *)&local_78[24] = v115;
        *(ptr_u *)&local_78[40] = a1;
        v215 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v216 = v11->f0xab4_16;
        v217 = rol64(0xfffffffffffffffe, v216 & 0x3f);
        v218 = (void *)v215 + ((uint32_t)v216 >> 6 << 3);
        v219 = v218 + 5016;
        *(uint64_u *)v219 = *(uint64_u *)v219 & v217;
        v220 = v218 + 5008;
        *(uint64_u *)v220 = *(uint64_u *)v220 & v217;
        *(ptr_u *)&local_78[32] = (void *)v215 + 5016;
        v221 = (uint8_t)v11->f0xab4_16;
        v222 = v221 * 24;
        v223 = v222 + (uint64_t)g_14a9b3708;
        v224 = *(uint32_u *)v223;
        for (;;) {
            v225 = atomic_cas32(v223, v224, v224 & 0xfeffffff);
            v226 = v224 == v225;
            v227 = v226 ? (uint64_t)v224 : (uint64_t)v225;
            if (v224 != v225) {
                v224 = v227;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_78[16] = v14;
        *(ptr_u *)&local_78[48] = a2;
        if ((v227 & 0xff0000) != 0) {
            v228 = (void *)g_14a9b3718 + v222;
            v229 = v227 & 0xfeffffff;
            do {
                if (((uint32_t)v229 & 0xff0000) == 0) break;
                v230 = atomic_cas32(v223, (uint32_t)v229, (uint32_t)(v229 - 0x10000));
                v231 = (uint32_t)v229 == v230;
                v232 = v231 ? (uint64_t)(uint32_t)v229 : (uint64_t)v230;
                v233 = (uint32_t)v229 != v230;
                if (v233) {
                    v229 = v232;
                } else {
                    v234 = *(uint64_u *)v228;
                    for (;;) {
                        *(uint64_u *)local_78 = v234;
                        for (;;) {
                            if (v234 > -1) {
                                v235 = atomic_cas64((uint64_t)v228, (uint64_t)v234, (uint64_t)(v234 + 4294967296));
                                v236 = v234 == v235;
                                v234 = v236 ? v234 : v235;
                                if (*(uint64_u *)local_78 == (uint64_t)v234) goto break_b163;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v228, 1, local_78) != 0) goto break_b163;
                            v234 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b163:;
            } while (v233);
        } else if ((v227 & 0xff00) != 0) {
            v237 = *(uint32_u *)v223;
            for (;;) {
                v238 = atomic_cas32(v223, v237, v237 & 0xffff00ff);
                v239 = v237 == v238;
                v240 = v239 ? (uint64_t)v237 : (uint64_t)v238;
                if (v237 != v238) {
                    v237 = v240;
                } else {
                    break;
                }
            }
            v241 = (v240 >> 8) & 0xff;
            if (v241 != 0) {
                v242 = (void *)g_14a9b3710 + v222;
                v243 = *(uint64_u *)v242;
                v244 = (uint64_t)v241 << 32;
                *(uint64_u *)local_78 = v243;
                for (;;) {
                    if (v243 < 0) {
                        if ((uint8_t)sub_1400062d0(v242, v241, local_78) != 0) break;
                        v243 = *(uint64_u *)local_78;
                    } else {
                        v245 = atomic_cas64((uint64_t)v242, (uint64_t)v243, v243 + v244);
                        v246 = v243 == v245;
                        v243 = v246 ? v243 : v245;
                        if (*(uint64_u *)local_78 == (uint64_t)v243) break;
                        *(uint64_u *)local_78 = v243;
                    }
                }
            }
        }
        v247 = v11->f0xab5_8;
        v248 = v11->f0xab4_8;
        v249 = (uint64_t)v247 - 1;
        v250 = ((uint32_t)v247 << 8) | v248;
        v251 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v250, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v249 == 0) | v248) | ((uint32_t)(uint8_t)v249 << 8)));
        v252 = (uint16_t)v250 == v251;
        v253 = v252 ? (uint64_t)v250 : ((uint64_t)v250 & 0xffffffffffff0000) | v251;
        a2 = *(ptr_u *)&local_78[48];
        if (v252) {
            v254 = v249;
        } else {
            for (;;) {
                v255 = (uint8_t)(v253 >> 8) - 1;
                v256 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v253, (uint16_t)(((uint8_t)(v253 >> 8) == 1 ? 255 : (uint32_t)v253 & 0xff) | ((uint32_t)v255 << 8)));
                v257 = (uint16_t)v253 == v256;
                if ((uint16_t)v253 != v256) {
                    v253 = v257 ? v253 : (v253 & 0xffffffffffff0000) | v256;
                } else {
                    v254 = v255;
                    break;
                }
            }
        }
        v115 = *(ptr_u *)&local_78[24];
        v258 = *(uint32_u *)&local_78[16];
        if (v254 == 0) {
            v259 = v221 << 32;
            v260 = *(uint16_u *)&g_14a9b3dac;
            v261 = *(uint16_u *)&g_14a9b3dae;
            v262 = *(uint32_u *)&g_14a9b3da8;
            do {
                v263 = v260;
                *(uint16_u *)(g_14a9b3d20 + (v221 << 1)) = v260;
                v264 = (uint32_t)v262;
                v265 = (v263 << 32) | ((uint64_t)v261 << 48) | v264;
                v266 = atomic_cas64((uint64_t)&g_14a9b3da8, v265, (v263 << 48) | v259 | v264);
                v267 = v265 == v266;
                v262 = v267 ? v265 : v266;
                v260 = v262 >> 32;
                v261 = v262 >> 48;
            } while (v265 != v266);
        }
        if (v258 != 0) {
            a1 = *(ptr_u *)&local_78[40];
        } else {
            v268 = v11->f0xab5_8;
            v269 = v11->f0xab4_8;
            v270 = ((uint32_t)v268 << 8) | v269;
            v271 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v270, (uint16_t)(((uint32_t)(uint8_t)(v268 + 1) << 8) | v269));
            v272 = (uint16_t)v270 == v271;
            if (v272) {
                v273 = v268;
                v274 = v269;
            } else {
                v275 = v272 ? (uint64_t)v270 : ((uint64_t)v270 & 0xffffffffffff0000) | v271;
                for (;;) {
                    v276 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v275, (uint16_t)((uint32_t)v275 + 256));
                    v277 = (uint16_t)v275 == v276;
                    if ((uint16_t)v275 != v276) {
                        v275 = v277 ? v275 : (v275 & 0xffffffffffff0000) | v276;
                    } else {
                        break;
                    }
                }
                v273 = (uint32_t)v275 >> 8;
                v274 = v275;
            }
            if (v273 != 0) {
                for (; v274 == 255; v274 = v11->f0xab4_16) {
                }
            } else {
                for (;;) {
                continue_142dcc09f:
                    v278 = *(uint64_u *)&g_14a9b3da8;
                    v279 = v278 >> 32;
                    if ((uint16_t)(v278 >> 32) == 64) continue;
                    v280 = v278 >> 48;
                    v281 = (uint32_t)(v278 + 1) | ((v280 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v280 << 1)) << 48));
                    v282 = atomic_cas64((uint64_t)&g_14a9b3da8, v278, v281);
                    v283 = v278 == v282;
                    if (!v283) {
                        v284 = v283 ? v278 : v282;
                        for (;;) {
                            v279 = v284 >> 32;
                            if ((uint16_t)(v284 >> 32) == 64) goto continue_142dcc09f;
                            v285 = v284 >> 48;
                            v286 = (uint32_t)(v284 + 1) | ((v285 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v285 << 1)) << 48));
                            v287 = atomic_cas64((uint64_t)&g_14a9b3da8, v284, v286);
                            v288 = v284 == v287;
                            if (v284 != v287) {
                                v284 = v288 ? v284 : v287;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v279 <= 63) break;
                }
                v289 = (uint8_t)v279;
                v290 = v289 | 0x100;
                v291 = (uint32_t)v274 | 0x100;
                for (;;) {
                    v292 = atomic_cas16((uint64_t)&v11->f0xab4_8, (uint16_t)v291, v290);
                    v293 = (uint16_t)v291 == v292;
                    v291 = v293 ? v291 : (v291 & 0xffffffffffff0000) | v292;
                    if (v293) break;
                    v290 = ((uint32_t)v291 & 0xffffff00) | v289;
                }
                v274 = v279;
            }
            v294 = (uint64_t)v274 * 24;
            v295 = v294 + (uint64_t)g_14a9b3708;
            v296 = (void *)g_14a9b3710 + v294;
            v297 = *(uint32_u *)v295;
            for (;;) {
                if ((v297 & 0x1ff0000) == 0) {
                    v298 = atomic_cas32(v295, v297, v297 + 1);
                    v299 = v297 == v298;
                    if (v297 == v298) break;
                    v297 = v299 ? (uint64_t)v297 : (uint64_t)v298;
                } else {
                    v300 = v297;
                    v301 = atomic_cas32(v295, v297, v297 + 256);
                    v302 = v297 == v301;
                    if (v297 != v301) {
                        v297 = v302 ? v300 : (uint64_t)v301;
                        continue;
                    }
                    v303 = ((uint32_t)*(uint64_u *)v296 >> 7) & 0xffffff;
                    v304 = *(uint64_u *)v296;
                    v305 = v303;
                    while (v305 != 0) {
                        if (v304 < 4294967296) {
                            pause();
                            v304 = *(uint64_u *)v296;
                        } else {
                            v306 = atomic_cas64((uint64_t)v296, (uint64_t)v304, (uint64_t)(v304 + -4294967296));
                            v307 = v304 == v306;
                            v308 = v307 ? v304 : v306;
                            if (v304 == v308) goto L_b203;
                            v304 = v308;
                        }
                        v305 = v305 - 1;
                    }
                    v309 = *(uint64_u *)v296;
                    do {
                        *(uint64_u *)local_78 = v309;
                        for (; v309 <= 4294967295; v309 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v296, 1, local_78) != 0) goto L_b203;
                        }
                        v310 = atomic_cas64((uint64_t)v296, (uint64_t)v309, (uint64_t)(v309 + -4294967296));
                        v311 = v309 == v310;
                        v309 = v311 ? v309 : v310;
                    } while (*(uint64_u *)local_78 != (uint64_t)v309);
                L_b203:
                    v297 = v300;
                }
            }
            a1 = *(ptr_u *)&local_78[40];
            v115 = *(ptr_u *)&local_78[24];
            v312 = *(uint64_u *)&local_78[32] + ((uint64_t)((uint32_t)v274 >> 6) << 3);
            *(uint64_u *)v312 = *(uint64_u *)v312 | ((uint64_t)1 << (v274 & 0x3f));
        }
    }
    v313 = a1->f0x8_64;
    if ((uint8_t)sub_1457cb480(v313, a1->f0x50_64, a2) != 0) {
        sub_141d45400(v313, a2, v115);
        return 1;
    }
    return 0;
}
