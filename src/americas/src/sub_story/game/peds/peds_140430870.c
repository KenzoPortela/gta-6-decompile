#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_142058720.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140430870(struct s_140430870_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    void *r12;
    uint32_t v1, v4, v14, v29, v30, v37, v39, v41, v43, v45, v58, v59, v60, v61, v63, v64, v72, v81, v82,
        v104, v105, v106, v107, v109, v110, v116, v125, v126, v143, v178, v180, v218, v219, v230, v233,
        v234;
    uint64_t v2, v10, v11, v13, v19, v20, v21, v22, v24, v25, v26, v27, v33, v35, v36, v38, v52, v54,
        v55, v56, v57, v67, v71, v74, v85, v90, v93, v94, v95, v96, v97, v100, v101, v102, v112, v115,
        v118, v129, v134, v137, v138, v139, v140, v141, v146, v151, v153, v155, v157, v158, v161, v162,
        v164, v165, v166, v167, v169, v171, v172, v174, v177, v182, v184, v186, v188, v189, v193, v195,
        v197, v199, v200, v203, v204, v206, v207, v208, v209, v211, v213, v215, v217, v221, v223, v225,
        v227, v228, v229, v231;
    struct s_140430870_33 *v3;
    uint8_t v5, v7, v8, v17, v53, v79, v80, v86, v87, v99, v123, v124, v130, v131, v144, v145;
    struct s_140430870_36 *v6;
    uint16_t v9, v12, v15, v18, v31, v34, v83, v88, v91, v92, v127, v132, v135, v136;
    bool v16, v23, v28, v32, v40, v42, v47, v51, v62, v69, v73, v75, v78, v84, v89, v98, v108, v114, v117,
        v119, v122, v128, v133, v142, v148, v190;
    int64_t v44, v46, v48, v49, v50, v66, v68, v76, v77, v111, v113, v120, v121, v149, v191;
    void *v65, *v70, *v103, *v176, *v235;
    struct s_144e92640_0 *v147;
    int32_t v150, v152, v154, v156, v160, v163, v168, v170, v173, v175, v179, v181, v183, v185, v187,
        v192, v194, v196, v198, v202, v205, v210, v212, v214, v216, v220, v222, v224, v226;
    struct s_140430870_38 *v159;
    struct s_140430870_37 *v201;
    struct s_140430870_39 *v232;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60[32];

    v1 = a1->f0x9c_32;
    v2 = (uint32_t)a4;
    v3 = (struct s_140430870_33 *)sub_144da10f0(v1);
    if (v3 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    local_62 = a3;
    local_63 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = a1->f0x9c_32;
    }
    v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v6 = (struct s_140430870_36 *)sub_144fa1860(v4);
    v7 = (v6 != NULL) & v5;
    if (v7 != 1) {
        v8 = v7;
    } else {
        v9 = v6->f0x20_16;
        v10 = (uint64_t)v9 & 0xff;
        if (v10 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1) {
                v11 = sub_144edb730(v6, 99);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v11 == 0) goto L_b60;
                return (uint64_t)r12;
            }
        }
        v12 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
        v13 = v9;
        v14 = v9;
        for (;;) {
            v15 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v13, v12);
            v16 = (uint16_t)v13 == v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(ptr_u *)&local_60[24] = v3;
        local_61 = a4;
        *(ptr_u *)&local_60[16] = a1;
        *(uint8_t *)&local_60[15] = v7;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v6->f0x20_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_1404309a6:
                v19 = *(uint64_u *)&g_14a9b3da8;
                v17 = v19 >> 32;
                if ((uint16_t)(v19 >> 32) == 64) continue;
                v20 = v19 >> 48;
                v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                v23 = v19 == v22;
                if (!v23) {
                    v24 = v23 ? v19 : v22;
                    for (;;) {
                        v17 = v24 >> 32;
                        if ((uint16_t)(v24 >> 32) == 64) goto continue_1404309a6;
                        v25 = v24 >> 48;
                        v26 = (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48));
                        v27 = atomic_cas64((uint64_t)&g_14a9b3da8, v24, v26);
                        v28 = v24 == v27;
                        if (v24 != v27) {
                            v24 = v28 ? v24 : v27;
                        } else {
                            break;
                        }
                    }
                }
                if (v17 <= 63) break;
            }
            v29 = v17;
            v30 = v14 | 0x100;
            v31 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v30, (uint16_t)(v29 | 0x100));
            v32 = (uint16_t)v30 == v31;
            v33 = v32 ? (uint64_t)v30 : ((uint64_t)v30 & 0xffffffffffff0000) | v31;
            while (!v32) {
                v34 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v33, (uint16_t)(((uint32_t)v33 & 0xffffff00) | v29));
                v32 = (uint16_t)v33 == v34;
                v33 = v32 ? v33 : (v33 & 0xffffffffffff0000) | v34;
            }
        }
        v35 = (uint64_t)v17 * 24;
        v36 = v35 + (uint64_t)g_14a9b3708;
        r12 = (void *)g_14a9b3710 + v35;
        v37 = *(uint32_u *)v36;
        for (;;) {
            v38 = v37;
            if ((v37 & 0x1ff0000) == 0) {
                v39 = atomic_cas32(v36, v37, v37 + 1);
                v40 = v37 == v39;
                if (v37 == v39) break;
                v37 = v40 ? v38 : (uint64_t)v39;
            } else {
                v41 = atomic_cas32(v36, v37, v37 + 256);
                v42 = v37 == v41;
                if (v37 != v41) {
                    v37 = v42 ? v38 : (uint64_t)v41;
                    continue;
                }
                v43 = ((uint32_t)*(uint64_u *)r12 >> 7) & 0xffffff;
                if (v43 != 0) {
                    v44 = *(uint64_u *)r12;
                    v45 = v43;
                    for (;;) {
                        if (v44 < 4294967296) {
                            pause();
                            v44 = *(uint64_u *)r12;
                        } else {
                            v46 = atomic_cas64((uint64_t)r12, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                            v47 = v44 == v46;
                            v48 = v47 ? v44 : v46;
                            if (v44 == v48) goto L_b40;
                            v44 = v48;
                        }
                        if (v45 == 1) break;
                        v45 = v45 - 1;
                    }
                }
                v49 = *(uint64_u *)r12;
                do {
                    *(uint64_u *)local_60 = v49;
                    for (; v49 <= 4294967295; v49 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(r12, 1, local_60) != 0) goto L_b40;
                    }
                    v50 = atomic_cas64((uint64_t)r12, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                    v51 = v49 == v50;
                    v49 = v51 ? v49 : v50;
                } while (*(uint64_u *)local_60 != (uint64_t)v49);
            L_b40:
                v37 = v38;
            }
        }
        v3 = *(ptr_u *)&local_60[24];
        v2 = ((uint64_t)local_60 & 0xffffffffffffff00) | local_61;
        a1 = *(ptr_u *)&local_60[16];
        v8 = *(uint8_t *)&local_60[15];
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
        *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v17 & 0x3f));
    }
    if (v6 != NULL) {
        if ((uint8_t)sub_144edb730(v6, 99) != 0) {
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v8 == 0) {
                return (uint64_t)r12;
            }
            v53 = v6->f0x20_16;
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
            *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
            v55 = (uint8_t)v6->f0x20_16;
            v56 = v55 * 24;
            v57 = v56 + (uint64_t)g_14a9b3708;
            v58 = atomic_add32(v57, 0xffffffff);
            v59 = v58 - 1;
            if ((uint8_t)v59 == 0) {
                if ((v59 & 0xff0000) == 0) {
                    if ((v59 & 0xff00) != 0) {
                        v60 = *(uint32_u *)v57;
                        for (;;) {
                            v61 = atomic_cas32(v57, v60, v60 & 0xffff00ff);
                            v62 = v60 == v61;
                            v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                            if (v60 != v61) {
                                v60 = v63;
                            } else {
                                break;
                            }
                        }
                        v64 = (v63 >> 8) & 0xff;
                        if (v64 != 0) {
                            v65 = (void *)g_14a9b3710 + v56;
                            v66 = *(uint64_u *)v65;
                            v67 = (uint64_t)v64 << 32;
                            *(uint64_u *)local_60 = v66;
                            for (;;) {
                                if (v66 < 0) {
                                    if ((uint8_t)sub_1400062d0(v65, v64, local_60) != 0) break;
                                    v66 = *(uint64_u *)local_60;
                                } else {
                                    v68 = atomic_cas64((uint64_t)v65, (uint64_t)v66, v66 + v67);
                                    v69 = v66 == v68;
                                    v66 = v69 ? v66 : v68;
                                    if (*(uint64_u *)local_60 == (uint64_t)v66) break;
                                    *(uint64_u *)local_60 = v66;
                                }
                            }
                        }
                    }
                } else {
                    v70 = (void *)g_14a9b3718 + v56;
                    v71 = v59;
                    for (;;) {
                        if (((uint32_t)v71 & 0xff0000) == 0) break;
                        v72 = atomic_cas32(v57, (uint32_t)v71, (uint32_t)(v71 - 0x10000));
                        v73 = (uint32_t)v71 == v72;
                        v74 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                        v75 = (uint32_t)v71 != v72;
                        if (v75) {
                            v71 = v74;
                        } else {
                            v76 = *(uint64_u *)v70;
                            for (;;) {
                                *(uint64_u *)local_60 = v76;
                                for (;;) {
                                    if (v76 > -1) {
                                        v77 = atomic_cas64((uint64_t)v70, (uint64_t)v76, (uint64_t)(v76 + 4294967296));
                                        v78 = v76 == v77;
                                        v76 = v78 ? v76 : v77;
                                        if (*(uint64_u *)local_60 == (uint64_t)v76) goto break_b195;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v70, 1, local_60) != 0) goto break_b195;
                                    v76 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b195:
                        if (!v75) break;
                    }
                }
            }
            v79 = v6->f0x21_8;
            v80 = v6->f0x20_8;
            v81 = (uint64_t)v79 - 1;
            v82 = ((uint32_t)v79 << 8) | v80;
            v83 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v82, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)));
            v84 = (uint16_t)v82 == v83;
            v85 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
            if (v84) {
                v86 = v81;
            } else {
                for (;;) {
                    v87 = (uint8_t)(v85 >> 8) - 1;
                    v88 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v85, (uint16_t)(((uint8_t)(v85 >> 8) == 1 ? 255 : (uint32_t)v85 & 0xff) | ((uint32_t)v87 << 8)));
                    v89 = (uint16_t)v85 == v88;
                    if ((uint16_t)v85 != v88) {
                        v85 = v89 ? v85 : (v85 & 0xffffffffffff0000) | v88;
                    } else {
                        v86 = v87;
                        break;
                    }
                }
            }
            if (v86 != 0) {
                return (uint64_t)r12;
            }
            v90 = v55 << 32;
            v91 = *(uint16_u *)&g_14a9b3dac;
            v92 = *(uint16_u *)&g_14a9b3dae;
            v93 = *(uint32_u *)&g_14a9b3da8;
            do {
                v94 = v91;
                *(uint16_u *)(g_14a9b3d20 + (v55 << 1)) = v91;
                v95 = (uint32_t)v93;
                v96 = (v94 << 32) | ((uint64_t)v92 << 48) | v95;
                v97 = atomic_cas64((uint64_t)&g_14a9b3da8, v96, (v94 << 48) | v90 | v95);
                v98 = v96 == v97;
                v93 = v98 ? v96 : v97;
                v91 = v93 >> 32;
                v92 = v93 >> 48;
            } while (v96 != v97);
            return (uint64_t)r12;
        }
        if (v8 != 0) {
            *(ptr_u *)&local_60[16] = a1;
            local_61 = v2;
            v99 = v6->f0x20_16;
            v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v99 >> 6) << 3) + 5016;
            *(uint64_u *)v100 = *(uint64_u *)v100 & rol64(0xfffffffffffffffe, v99 & 0x3f);
            v101 = (uint8_t)v6->f0x20_16;
            v102 = v101 * 24;
            v103 = (void *)g_14a9b3708 + v102;
            v104 = atomic_add32((uint64_t)v103, 0xffffffff);
            v105 = v104 - 1;
            if ((uint8_t)v105 == 0) {
                if ((v105 & 0xff0000) == 0) {
                    if ((v105 & 0xff00) == 0) {
                        r12 = v103;
                    } else {
                        v106 = *(uint32_u *)v103;
                        for (;;) {
                            v107 = atomic_cas32((uint64_t)v103, v106, v106 & 0xffff00ff);
                            v108 = v106 == v107;
                            v109 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                            if (v106 != v107) {
                                v106 = v109;
                            } else {
                                break;
                            }
                        }
                        v110 = (v109 >> 8) & 0xff;
                        if (v110 == 0) {
                            r12 = v103;
                        } else {
                            r12 = (void *)g_14a9b3710 + v102;
                            v111 = *(uint64_u *)r12;
                            v112 = (uint64_t)v110 << 32;
                            *(uint64_u *)local_60 = v111;
                            for (;;) {
                                if (v111 < 0) {
                                    if ((uint8_t)sub_1400062d0(r12, v110, local_60) != 0) {
                                        v2 = (uint64_t)local_60;
                                        break;
                                    }
                                    v111 = *(uint64_u *)local_60;
                                } else {
                                    v113 = atomic_cas64((uint64_t)r12, (uint64_t)v111, v111 + v112);
                                    v114 = v111 == v113;
                                    v111 = v114 ? v111 : v113;
                                    if (*(uint64_u *)local_60 == (uint64_t)v111) {
                                        v2 = (uint64_t)local_60;
                                        break;
                                    }
                                    *(uint64_u *)local_60 = v111;
                                }
                            }
                        }
                    }
                } else {
                    v2 = v102 + (uint64_t)g_14a9b3718;
                    v115 = v105;
                    for (;;) {
                        if (((uint32_t)v115 & 0xff0000) == 0) {
                            r12 = v103;
                            break;
                        }
                        v116 = atomic_cas32((uint64_t)v103, (uint32_t)v115, (uint32_t)(v115 - 0x10000));
                        v117 = (uint32_t)v115 == v116;
                        v118 = v117 ? (uint64_t)(uint32_t)v115 : (uint64_t)v116;
                        v119 = (uint32_t)v115 != v116;
                        if (v119) {
                            v115 = v118;
                        } else {
                            v120 = *(uint64_u *)v2;
                            for (;;) {
                                *(uint64_u *)local_60 = v120;
                                for (;;) {
                                    if (v120 > -1) {
                                        v121 = atomic_cas64(v2, (uint64_t)v120, (uint64_t)(v120 + 4294967296));
                                        v122 = v120 == v121;
                                        v120 = v122 ? v120 : v121;
                                        if (*(uint64_u *)local_60 == (uint64_t)v120) goto break_b209;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v2, 1, local_60) != 0) goto break_b209;
                                    v120 = *(uint64_u *)local_60;
                                }
                            }
                        }
                    break_b209:
                        if (!v119) {
                            r12 = v103;
                            break;
                        }
                    }
                }
            }
            v123 = v6->f0x21_8;
            v124 = v6->f0x20_8;
            v125 = (uint64_t)v123 - 1;
            v126 = ((uint32_t)v123 << 8) | v124;
            v127 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v126, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v125 == 0) | v124) | ((uint32_t)(uint8_t)v125 << 8)));
            v128 = (uint16_t)v126 == v127;
            v129 = v128 ? (uint64_t)v126 : ((uint64_t)v126 & 0xffffffffffff0000) | v127;
            if (v128) {
                v130 = v125;
            } else {
                for (;;) {
                    v131 = (uint8_t)(v129 >> 8) - 1;
                    v132 = atomic_cas16((uint64_t)&v6->f0x20_8, (uint16_t)v129, (uint16_t)(((uint8_t)(v129 >> 8) == 1 ? 255 : (uint32_t)v129 & 0xff) | ((uint32_t)v131 << 8)));
                    v133 = (uint16_t)v129 == v132;
                    if ((uint16_t)v129 != v132) {
                        v129 = v133 ? v129 : (v129 & 0xffffffffffff0000) | v132;
                    } else {
                        v130 = v131;
                        break;
                    }
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | local_61;
            a1 = *(ptr_u *)&local_60[16];
            if (v130 == 0) {
                v134 = v101 << 32;
                v135 = *(uint16_u *)&g_14a9b3dac;
                v136 = *(uint16_u *)&g_14a9b3dae;
                v137 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v138 = v135;
                    *(uint16_u *)(g_14a9b3d20 + (v101 << 1)) = v135;
                    v139 = (uint32_t)v137;
                    v140 = (v138 << 32) | ((uint64_t)v136 << 48) | v139;
                    v141 = atomic_cas64((uint64_t)&g_14a9b3da8, v140, (v138 << 48) | v134 | v139);
                    v142 = v140 == v141;
                    v137 = v142 ? v140 : v141;
                    v135 = v137 >> 32;
                    v136 = v137 >> 48;
                } while (v140 != v141);
            }
        }
    }
L_b60:
    v143 = a1->f0x9c_32;
    v144 = a6;
    v145 = a5;
    v146 = sub_144e72540(v143);
    if (v145 == 0) {
        v147 = (void *)v3 + 848;
        if ((uint8_t)v146 == 0) {
            v148 = (uint8_t)v2 == 0;
            if (v148) {
                v149 = v3->f0x3c0_64;
                if (((uint64_t)v149 >> 14) & 1) {
                    v150 = v3->f0x3b8_32;
                    if (v150 >= 1) {
                        v151 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v151 << 2) + 2) << 16 == 0x18e0000) goto L_b107;
                            v151 = v151 + 1;
                        } while ((uint64_t)v150 != v151);
                    }
                }
                if (((uint64_t)v149 >> 21) & 1) {
                    v152 = v3->f0x3b8_32;
                    if (v152 >= 1) {
                        v153 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v153 << 2) + 2) << 16 == 0x1550000) goto L_b107;
                            v153 = v153 + 1;
                        } while ((uint64_t)v152 != v153);
                    }
                }
                if (((uint64_t)v149 >> 22) & 1) {
                    v154 = v3->f0x3b8_32;
                    if (v154 >= 1) {
                        v155 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v155 << 2) + 2) << 16 == 0x1560000) goto L_b107;
                            v155 = v155 + 1;
                        } while ((uint64_t)v154 != v155);
                    }
                }
                if (!(((uint64_t)v149 >> 27) & 1)) goto L_b243;
                v156 = v3->f0x3b8_32;
                if (v156 < 1) goto L_b243;
                v157 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v147 + (v157 << 2) + 2) << 16 == 0x19b0000) break;
                    v157 = v157 + 1;
                    if ((uint64_t)v156 == v157) goto L_b178;
                }
            } else if ((uint32_t)sub_144e92640(v147, 398) == -1) {
                if ((uint32_t)sub_144e92640(v147, 341) == -1) {
                    if ((uint32_t)sub_144e92640(v147, 342) == -1) {
                        if ((uint32_t)sub_144e92640(v147, 411) == -1) goto L_b178;
                    }
                }
            }
        L_b107:
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v144 == 0) {
                return (uint64_t)r12;
            }
            v158 = sub_144edb7b0(v143);
            if (v158 == 0) {
                return (uint64_t)r12;
            }
            v159 = (struct s_140430870_38 *)sub_145451d80(v158);
            if (v159 == NULL) {
                return (uint64_t)r12;
            }
            if ((v159->f0x3a_8 & 1) == 0) {
                return (uint64_t)r12;
            }
        L_b178:
            if (!v148) {
                if ((uint32_t)sub_144e92640(v147, 191) != -1) goto L_b268;
                if (local_62 != 0) goto L_b246;
                if (local_63 != 0) goto L_b323;
                goto L_b334;
            }
            v149 = v3->f0x3c0_64;
        L_b243:
            if (v149 < 0) {
                v160 = v3->f0x3b8_32;
                if (v160 >= 1) {
                    v161 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v161 << 2) + 2) << 16 == 0xbf0000) break;
                        v161 = v161 + 1;
                        if ((uint64_t)v160 == v161) goto L_b244;
                    }
                    if (!v148) goto L_b268;
                    if ((int16_t)v149 >= 0) {
                        if (local_62 == 0) goto L_b325;
                        goto L_b316;
                    }
                    v162 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v162 << 2) + 2) << 16 == 0xcf0000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v162 = v162 + 1;
                    } while ((uint64_t)v160 != v162);
                }
            }
        L_b244:
            if (local_62 != 0) {
                if (v148) {
                L_b316:
                    if (((uint64_t)v149 >> 18) & 1) {
                        v163 = v3->f0x3b8_32;
                        if (v163 >= 1) {
                            v164 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v147 + (v164 << 2) + 2) << 16 == 0x1520000) {
                                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                    return (uint64_t)r12;
                                }
                                v164 = v164 + 1;
                                if ((uint64_t)v163 == v164) goto L_b321;
                            }
                        }
                    }
                L_b325:
                    if (local_63 != 0) goto L_b328;
                    goto L_b338;
                L_b268:
                    v165 = sub_144e92640(v147, 207);
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v165 != -1) {
                        return (uint64_t)r12;
                    }
                    if (local_62 == 0) goto L_b321;
                }
            L_b246:
                v166 = sub_144e92640(v147, 338);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v166 != -1) {
                    return (uint64_t)r12;
                }
            }
        L_b321:
            if (local_63 != 0) {
                if (v148) {
                    v149 = v3->f0x3c0_64;
                    goto L_b328;
                }
            L_b323:
                v167 = sub_144e92640(v147, 76);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v167 != -1) {
                    return (uint64_t)r12;
                }
                goto L_b334;
            L_b328:
                if (!(((uint64_t)v149 >> 12) & 1)) goto L_b338;
                v168 = v3->f0x3b8_32;
                if (v168 < 1) goto L_b338;
                v169 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v147 + (v169 << 2) + 2) << 16 == 0x4c0000) {
                        r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r12;
                    }
                    v169 = v169 + 1;
                } while ((uint64_t)v168 != v169);
            }
            if (v148) {
                v149 = v3->f0x3c0_64;
                goto L_b338;
            }
        L_b334:
            if ((uint32_t)sub_144e92640(v147, 137) == -1) goto L_b344;
            goto L_b335;
        L_b338:
            if (((uint64_t)v149 >> 9) & 1) {
                v170 = v3->f0x3b8_32;
                if (v170 < 1) goto L_b359;
                v171 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v147 + (v171 << 2) + 2) << 16 != 0x890000) {
                    v171 = v171 + 1;
                    if ((uint64_t)v170 == v171) goto L_b343;
                }
            L_b335:
                v172 = sub_142058720(v143, 0);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint8_t)v172 != 0) {
                    return (uint64_t)r12;
                }
            L_b343:
                if (v148) {
                    v149 = v3->f0x3c0_64;
                    goto L_b359;
                }
            L_b344:
                if ((uint32_t)sub_144e92640(v147, 231) != -1) goto L_b345;
                r12 = NULL;
                return (uint64_t)r12;
            }
        L_b359:
            if (!(((uint64_t)v149 >> 39) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v173 = v3->f0x3b8_32;
            if (v173 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v174 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v147 + (v174 << 2) + 2) << 16 != 0xe70000) {
                v174 = v174 + 1;
                if ((uint64_t)v173 == v174) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
        L_b345:
            v175 = v3->f0x1a4_32;
            if (v175 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v176 = (void *)v3 + 424;
            v177 = v175;
            for (;;) {
                v178 = *(uint32_u *)(v176 + 4);
                if ((v178 & 0x7fffffff) == 0x6f175677) {
                    v179 = v178;
                    goto L_b350;
                }
                if (v177 == 1) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
                v176 = v176 + 16;
                v177 = v177 - 1;
            }
        }
        if ((uint8_t)v2 == 0) {
            v180 = v3->f0x3c0_64;
            if (((uint8_t)v180 & 8) != 0) {
                v181 = v3->f0x3b8_32;
                if (v181 >= 1) {
                    v182 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v182 << 2) + 2) << 16 == 0x1830000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v182 = v182 + 1;
                    } while ((uint64_t)v181 != v182);
                }
            }
            if ((v180 >> 21) & 1) {
                v183 = v3->f0x3b8_32;
                if (v183 >= 1) {
                    v184 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v184 << 2) + 2) << 16 == 0x1550000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v184 = v184 + 1;
                    } while ((uint64_t)v183 != v184);
                }
            }
            if (((uint8_t)v180 & 4) != 0) {
                v185 = v3->f0x3b8_32;
                if (v185 >= 1) {
                    v186 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v186 << 2) + 2) << 16 == 0x1820000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v186 = v186 + 1;
                    } while ((uint64_t)v185 != v186);
                }
            }
            if (!((v180 >> 12) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v187 = v3->f0x3b8_32;
            if (v187 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v188 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v147 + (v188 << 2) + 2) << 16 == 0x8c0000) break;
                v188 = v188 + 1;
                if ((uint64_t)v187 == v188) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
            if (!((v180 >> 19) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v189 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v147 + (v189 << 2) + 2) << 16 == 0x1930000) {
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r12;
                }
                v189 = v189 + 1;
            } while ((uint64_t)v187 != v189);
            r12 = NULL;
            return (uint64_t)r12;
        }
    } else {
        v147 = (void *)v3 + 288;
        if ((uint8_t)v146 == 0) {
            v190 = (uint8_t)v2 == 0;
            if (v190) {
                v191 = v3->f0x190_64;
                if (((uint64_t)v191 >> 14) & 1) {
                    v192 = v3->f0x188_32;
                    if (v192 >= 1) {
                        v193 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v193 << 2) + 2) << 16 == 0x18e0000) goto L_b97;
                            v193 = v193 + 1;
                        } while ((uint64_t)v192 != v193);
                    }
                }
                if (((uint64_t)v191 >> 21) & 1) {
                    v194 = v3->f0x188_32;
                    if (v194 >= 1) {
                        v195 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v195 << 2) + 2) << 16 == 0x1550000) goto L_b97;
                            v195 = v195 + 1;
                        } while ((uint64_t)v194 != v195);
                    }
                }
                if (((uint64_t)v191 >> 22) & 1) {
                    v196 = v3->f0x188_32;
                    if (v196 >= 1) {
                        v197 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v147 + (v197 << 2) + 2) << 16 == 0x1560000) goto L_b97;
                            v197 = v197 + 1;
                        } while ((uint64_t)v196 != v197);
                    }
                }
                if (!(((uint64_t)v191 >> 27) & 1)) goto L_b232;
                v198 = v3->f0x188_32;
                if (v198 < 1) goto L_b232;
                v199 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v147 + (v199 << 2) + 2) << 16 == 0x19b0000) break;
                    v199 = v199 + 1;
                    if ((uint64_t)v198 == v199) goto L_b153;
                }
            } else if ((uint32_t)sub_144e92640(v147, 398) == -1) {
                if ((uint32_t)sub_144e92640(v147, 341) == -1) {
                    if ((uint32_t)sub_144e92640(v147, 342) == -1) {
                        if ((uint32_t)sub_144e92640(v147, 411) == -1) goto L_b153;
                    }
                }
            }
        L_b97:
            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
            if (v144 == 0) {
                return (uint64_t)r12;
            }
            v200 = sub_144edb7b0(v143);
            if (v200 == 0) {
                return (uint64_t)r12;
            }
            v201 = (struct s_140430870_37 *)sub_145451d80(v200);
            if (v201 == NULL) {
                return (uint64_t)r12;
            }
            if ((v201->f0x3a_8 & 1) == 0) {
                return (uint64_t)r12;
            }
        L_b153:
            if (!v190) {
                if ((uint32_t)sub_144e92640(v147, 191) != -1) goto L_b264;
                if (local_62 != 0) goto L_b235;
                if (local_63 != 0) goto L_b280;
                goto L_b291;
            }
            v191 = v3->f0x190_64;
        L_b232:
            if (v191 < 0) {
                v202 = v3->f0x188_32;
                if (v202 >= 1) {
                    v203 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v203 << 2) + 2) << 16 == 0xbf0000) break;
                        v203 = v203 + 1;
                        if ((uint64_t)v202 == v203) goto L_b233;
                    }
                    if (!v190) goto L_b264;
                    if ((int16_t)v191 >= 0) {
                        if (local_62 == 0) goto L_b282;
                        goto L_b273;
                    }
                    v204 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v204 << 2) + 2) << 16 == 0xcf0000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v204 = v204 + 1;
                    } while ((uint64_t)v202 != v204);
                }
            }
        L_b233:
            if (local_62 != 0) {
                if (v190) {
                L_b273:
                    if (((uint64_t)v191 >> 18) & 1) {
                        v205 = v3->f0x188_32;
                        if (v205 >= 1) {
                            v206 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v147 + (v206 << 2) + 2) << 16 == 0x1520000) {
                                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                                    return (uint64_t)r12;
                                }
                                v206 = v206 + 1;
                                if ((uint64_t)v205 == v206) goto L_b278;
                            }
                        }
                    }
                L_b282:
                    if (local_63 != 0) goto L_b285;
                    goto L_b295;
                L_b264:
                    v207 = sub_144e92640(v147, 207);
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    if ((uint32_t)v207 != -1) {
                        return (uint64_t)r12;
                    }
                    if (local_62 == 0) goto L_b278;
                }
            L_b235:
                v208 = sub_144e92640(v147, 338);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v208 != -1) {
                    return (uint64_t)r12;
                }
            }
        L_b278:
            if (local_63 != 0) {
                if (v190) {
                    v191 = v3->f0x190_64;
                    goto L_b285;
                }
            L_b280:
                v209 = sub_144e92640(v147, 76);
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint32_t)v209 != -1) {
                    return (uint64_t)r12;
                }
                goto L_b291;
            L_b285:
                if (!(((uint64_t)v191 >> 12) & 1)) goto L_b295;
                v210 = v3->f0x188_32;
                if (v210 < 1) goto L_b295;
                v211 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v147 + (v211 << 2) + 2) << 16 == 0x4c0000) {
                        r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                        return (uint64_t)r12;
                    }
                    v211 = v211 + 1;
                } while ((uint64_t)v210 != v211);
            }
            if (v190) {
                v191 = v3->f0x190_64;
                goto L_b295;
            }
        L_b291:
            if ((uint32_t)sub_144e92640(v147, 137) == -1) goto L_b301;
            goto L_b292;
        L_b295:
            if (((uint64_t)v191 >> 9) & 1) {
                v212 = v3->f0x188_32;
                if (v212 < 1) goto L_b308;
                v213 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v147 + (v213 << 2) + 2) << 16 == 0x890000) break;
                    v213 = v213 + 1;
                    if ((uint64_t)v212 == v213) goto L_b300;
                }
            L_b292:
                r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                if ((uint8_t)sub_142058720(v143, 1) != 0) {
                    return (uint64_t)r12;
                }
            L_b300:
                if (v190) {
                    v191 = v3->f0x190_64;
                    goto L_b308;
                }
            L_b301:
                if ((uint32_t)sub_144e92640(v147, 231) != -1) goto L_b302;
                r12 = NULL;
                return (uint64_t)r12;
            }
        L_b308:
            if (!(((uint64_t)v191 >> 39) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v214 = v3->f0x188_32;
            if (v214 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v215 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v147 + (v215 << 2) + 2) << 16 != 0xe70000) {
                v215 = v215 + 1;
                if ((uint64_t)v214 == v215) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
        L_b302:
            v216 = v3->f0x1a4_32;
            if (v216 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v176 = (void *)v3 + 424;
            v217 = v216;
            for (;;) {
                v218 = *(uint32_u *)(v176 + 4);
                if ((v218 & 0x7fffffff) == 0x6f175677) {
                    v179 = v218;
                    goto L_b350;
                }
                if (v217 == 1) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
                v176 = v176 + 16;
                v217 = v217 - 1;
            }
        }
        if ((uint8_t)v2 == 0) {
            v219 = v3->f0x190_64;
            if (((uint8_t)v219 & 8) != 0) {
                v220 = v3->f0x188_32;
                if (v220 >= 1) {
                    v221 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v221 << 2) + 2) << 16 == 0x1830000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v221 = v221 + 1;
                    } while ((uint64_t)v220 != v221);
                }
            }
            if ((v219 >> 21) & 1) {
                v222 = v3->f0x188_32;
                if (v222 >= 1) {
                    v223 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v223 << 2) + 2) << 16 == 0x1550000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v223 = v223 + 1;
                    } while ((uint64_t)v222 != v223);
                }
            }
            if (((uint8_t)v219 & 4) != 0) {
                v224 = v3->f0x188_32;
                if (v224 >= 1) {
                    v225 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v147 + (v225 << 2) + 2) << 16 == 0x1820000) {
                            r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            return (uint64_t)r12;
                        }
                        v225 = v225 + 1;
                    } while ((uint64_t)v224 != v225);
                }
            }
            if (!((v219 >> 12) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v226 = v3->f0x188_32;
            if (v226 < 1) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v227 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v147 + (v227 << 2) + 2) << 16 == 0x8c0000) break;
                v227 = v227 + 1;
                if ((uint64_t)v226 == v227) {
                    r12 = NULL;
                    return (uint64_t)r12;
                }
            }
            if (!((v219 >> 19) & 1)) {
                r12 = NULL;
                return (uint64_t)r12;
            }
            v228 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v147 + (v228 << 2) + 2) << 16 == 0x1930000) {
                    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                    return (uint64_t)r12;
                }
                v228 = v228 + 1;
            } while ((uint64_t)v226 != v228);
            r12 = NULL;
            return (uint64_t)r12;
        }
    }
    v229 = sub_144e92640(v147, 387);
    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
    if ((uint32_t)v229 != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v147, 341) != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v147, 386) != -1) {
        return (uint64_t)r12;
    }
    if ((uint32_t)sub_144e92640(v147, 140) != -1) {
        if ((uint32_t)sub_144e92640(v147, 403) != -1) {
            return (uint64_t)r12;
        }
    }
    r12 = NULL;
    return (uint64_t)r12;
L_b350:
    if (v179 < 0) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v230 = *(uint32_u *)(v176 + 8);
    v231 = (uint64_t)v230 & 0x1ffff;
    if (v231 == 0x1ffff) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v232 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v230 >> 17) & 0x1f) << 3));
    if (v232 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v233 = *(uint32_u *)(v232->f0x28_64 + (v231 << 2));
    if (((v233 >> 17) & 0x3ff) != v230 >> 22 || (v234 = v232->f0x30_32, (v233 & v234) != v234)) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    v235 = (void *)v232->f0x0_64;
    if (v235 == NULL) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    r12 = (void *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(v235 + (uint32_t)v231 * v232->f0x8_32 + 48) != 3) {
        r12 = NULL;
        return (uint64_t)r12;
    }
    return (uint64_t)r12;
}
