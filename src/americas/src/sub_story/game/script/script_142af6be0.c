#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af6be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_141e25070.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc3980.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf04a0.h"

void sub_142af6be0(void *a1, struct s_142af6be0_1 *a2)
{
    uint32_t v1, v3, v4, v11, v19, v29, v30, v33, v40, v41, v43, v44, v52, v53, v72, v81, v91, v100, v101,
        v104, v106, v108, v115, v122, v138, v139, v141, v142, v143, v145, v146, v154, v163, v164, v183,
        v192, v202, v210, v211, v214, v216, v218;
    struct s_142af6be0_33 *v2;
    void *v5, *v7, *v15, *v18, *v31, *v45, *v99, *v118, *v119, *v125, *v132, *v133, *v134, *v147, *v152,
        *v209;
    uint64_t v6, v8, v21, v22, v23, v25, v26, v27, v28, v32, v35, v47, v56, v61, v64, v65, v66, v67, v68,
        v77, v80, v82, v83, v84, v86, v87, v88, v89, v93, v96, v97, v98, v103, v116, v117, v126, v127,
        v131, v135, v136, v137, v149, v153, v156, v167, v172, v175, v176, v177, v178, v179, v188, v191,
        v193, v194, v195, v197, v198, v199, v200, v204, v207, v208, v213, v225;
    struct s_145bf04a0_0 *v9;
    struct s_142af6be0_34 *v10;
    struct s_145bc3980_0 *v12;
    struct s_142af6be0_35 *v13;
    uint8_t v14, v16, v50, v51, v57, v58, v70, v71, v75, v76, v130, v161, v162, v168, v169, v181, v182,
        v186, v187;
    struct s_142af6be0_38 *v17;
    uint16_t v20, v54, v59, v62, v63, v73, v78, v92, v94, v124, v165, v170, v173, v174, v184, v189, v203,
        v205;
    struct s_142af6be0_37 *v24, *v129;
    bool v34, v36, v39, v42, v49, v55, v60, v69, v74, v79, v85, v90, v95, v102, v105, v110, v114, v140,
        v144, v151, v155, v157, v160, v166, v171, v180, v185, v190, v196, v201, v206, v212, v215, v220,
        v224;
    int64_t v37, v38, v46, v48, v107, v109, v111, v112, v113, v148, v150, v158, v159, v217, v219, v221,
        v222, v223;
    struct s_142af6be0_39 *v120, *v123, *v128;
    struct s_142af6be0_40 *v121;
    uint8_t local_84[4];
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_80 = (uint64_t)a1;
    v7 = v5 + v6;
    sub_140004b40(&g_1492c73e8);
    v8 = a2->f0x8_64;
    v9 = (struct s_145bf04a0_0 *)sub_140ddc560(a2);
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = (struct s_145bc3980_0 *)sub_145bf04a0(v9, (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11);
    if (v12 == NULL) {
        sub_144d9dab0(&g_1492c73e8); return;
    }
    v13 = (struct s_142af6be0_35 *)(v8 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = 1;
    if (v13 != NULL) {
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_78[32] = v12;
        v16 = *(uint8_t *)(*(uint64_u *)v15 + 5003);
        v17 = (struct s_142af6be0_38 *)sub_140c7ff90(v13->f0x9c_32);
        if (v17 == NULL || v16 == 0) {
            *(uint32_u *)local_84 = 0;
            v18 = (void *)local_80;
            v12 = *(ptr_u *)&local_78[32];
        } else {
            *(ptr_u *)&local_78[40] = v13;
            v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v20 = v17->f0x102_16;
            v21 = (uint64_t)v20 & 0xff;
            if (v21 != 255) {
                v22 = (uint64_t)((uint32_t)v21 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v22 + 5008) >> ((uint64_t)v20 & 0x3f)) & 1) {
                    *(uint32_u *)local_84 = 0;
                    goto L_b63;
                }
                v23 = (uint64_t)1 << ((uint8_t)v20 & 0x3f);
                v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v25 = *(uint64_u *)((void *)v24 + v22 + 5016);
                if ((v25 & v23) != 0) {
                    *(uint64_u *)((void *)v24 + 5016 + v22) = ~v23 & v25;
                    v26 = (uint8_t)v17->f0x102_16;
                    v27 = v26 * 24;
                    v28 = v27 + (uint64_t)g_14a9b3708;
                    v29 = atomic_add32(v28, 0xffffffff);
                    v30 = v29 - 1;
                    if ((uint8_t)v30 == 0) {
                        if ((v30 & 0xff0000) != 0) {
                            v31 = (void *)g_14a9b3718 + v27;
                            v32 = v30;
                            do {
                                if (((uint32_t)v32 & 0xff0000) == 0) break;
                                v33 = atomic_cas32(v28, (uint32_t)v32, (uint32_t)(v32 - 0x10000));
                                v34 = (uint32_t)v32 == v33;
                                v35 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
                                v36 = (uint32_t)v32 != v33;
                                if (v36) {
                                    v32 = v35;
                                } else {
                                    v37 = *(uint64_u *)v31;
                                    for (;;) {
                                        *(uint64_u *)local_78 = v37;
                                        for (;;) {
                                            if (v37 > -1) {
                                                v38 = atomic_cas64((uint64_t)v31, (uint64_t)v37, (uint64_t)(v37 + 4294967296));
                                                v39 = v37 == v38;
                                                v37 = v39 ? v37 : v38;
                                                if (*(uint64_u *)local_78 == (uint64_t)v37) goto break_b154;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v31, 1, local_78) != 0) goto break_b154;
                                            v37 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b154:;
                            } while (v36);
                        } else if ((v30 & 0xff00) != 0) {
                            v40 = *(uint32_u *)v28;
                            for (;;) {
                                v41 = atomic_cas32(v28, v40, v40 & 0xffff00ff);
                                v42 = v40 == v41;
                                v43 = v42 ? (uint64_t)v40 : (uint64_t)v41;
                                if (v40 != v41) {
                                    v40 = v43;
                                } else {
                                    break;
                                }
                            }
                            v44 = (v43 >> 8) & 0xff;
                            if (v44 != 0) {
                                v45 = (void *)g_14a9b3710 + v27;
                                v46 = *(uint64_u *)v45;
                                v47 = (uint64_t)v44 << 32;
                                *(uint64_u *)local_78 = v46;
                                for (;;) {
                                    if (v46 < 0) {
                                        if ((uint8_t)sub_1400062d0(v45, v44, local_78) != 0) break;
                                        v46 = *(uint64_u *)local_78;
                                    } else {
                                        v48 = atomic_cas64((uint64_t)v45, (uint64_t)v46, v46 + v47);
                                        v49 = v46 == v48;
                                        v46 = v49 ? v46 : v48;
                                        if (*(uint64_u *)local_78 == (uint64_t)v46) break;
                                        *(uint64_u *)local_78 = v46;
                                    }
                                }
                            }
                        }
                    }
                    v50 = v17->f0x103_8;
                    v51 = v17->f0x102_8;
                    v52 = (uint64_t)v50 - 1;
                    v53 = ((uint32_t)v50 << 8) | v51;
                    v54 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v53, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v52 == 0) | v51) | ((uint32_t)(uint8_t)v52 << 8)));
                    v55 = (uint16_t)v53 == v54;
                    v56 = v55 ? (uint64_t)v53 : ((uint64_t)v53 & 0xffffffffffff0000) | v54;
                    if (v55) {
                        v57 = v52;
                    } else {
                        for (;;) {
                            v58 = (uint8_t)(v56 >> 8) - 1;
                            v59 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v56, (uint16_t)(((uint8_t)(v56 >> 8) == 1 ? 255 : (uint32_t)v56 & 0xff) | ((uint32_t)v58 << 8)));
                            v60 = (uint16_t)v56 == v59;
                            if ((uint16_t)v56 != v59) {
                                v56 = v60 ? v56 : (v56 & 0xffffffffffff0000) | v59;
                            } else {
                                v57 = v58;
                                break;
                            }
                        }
                    }
                    if (v57 == 0) {
                        v61 = v26 << 32;
                        v62 = *(uint16_u *)&g_14a9b3dac;
                        v63 = *(uint16_u *)&g_14a9b3dae;
                        v64 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v65 = v62;
                            *(uint16_u *)(g_14a9b3d20 + (v26 << 1)) = v62;
                            v66 = (uint32_t)v64;
                            v67 = (v65 << 32) | ((uint64_t)v63 << 48) | v66;
                            v68 = atomic_cas64((uint64_t)&g_14a9b3da8, v67, (v65 << 48) | v61 | v66);
                            v69 = v67 == v68;
                            v64 = v69 ? v67 : v68;
                            v62 = v64 >> 32;
                            v63 = v64 >> 48;
                        } while (v67 != v68);
                    }
                    v19 = 0;
                }
            }
            v70 = v17->f0x103_8;
            v71 = v17->f0x102_8;
            *(uint32_u *)local_84 = v19;
            v72 = ((uint32_t)v70 << 8) | v71;
            v73 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v72, (uint16_t)(((uint32_t)(uint8_t)(v70 + 1) << 8) | v71));
            v74 = (uint16_t)v72 == v73;
            if (v74) {
                v75 = v70;
                v76 = v71;
            } else {
                v77 = v74 ? (uint64_t)v72 : ((uint64_t)v72 & 0xffffffffffff0000) | v73;
                for (;;) {
                    v78 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v77, (uint16_t)((uint32_t)v77 + 256));
                    v79 = (uint16_t)v77 == v78;
                    if ((uint16_t)v77 != v78) {
                        v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                    } else {
                        break;
                    }
                }
                v75 = (uint32_t)v77 >> 8;
                v76 = v77;
            }
            if (v75 != 0) {
                for (; v76 == 255; v76 = v17->f0x102_16) {
                }
            } else {
                for (;;) {
                continue_142af6dc1:
                    v80 = *(uint64_u *)&g_14a9b3da8;
                    v81 = v80 >> 32;
                    if ((uint16_t)(v80 >> 32) == 64) continue;
                    v82 = v80 >> 48;
                    v83 = (uint32_t)(v80 + 1) | ((v82 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v82 << 1)) << 48));
                    v84 = atomic_cas64((uint64_t)&g_14a9b3da8, v80, v83);
                    v85 = v80 == v84;
                    if (!v85) {
                        v86 = v85 ? v80 : v84;
                        for (;;) {
                            v81 = v86 >> 32;
                            if ((uint16_t)(v86 >> 32) == 64) goto continue_142af6dc1;
                            v87 = v86 >> 48;
                            v88 = (uint32_t)(v86 + 1) | ((v87 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v87 << 1)) << 48));
                            v89 = atomic_cas64((uint64_t)&g_14a9b3da8, v86, v88);
                            v90 = v86 == v89;
                            if (v86 != v89) {
                                v86 = v90 ? v86 : v89;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v81 <= 63) break;
                }
                v91 = (uint8_t)v81;
                v92 = v91 | 0x100;
                v93 = (uint32_t)v76 | 0x100;
                for (;;) {
                    v94 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v93, v92);
                    v95 = (uint16_t)v93 == v94;
                    v93 = v95 ? v93 : (v93 & 0xffffffffffff0000) | v94;
                    if (v95) break;
                    v92 = ((uint32_t)v93 & 0xffffff00) | v91;
                }
                v76 = v81;
            }
            v96 = v76;
            *(uint64_u *)&local_78[48] = v96;
            v97 = v96 * 24;
            v98 = v97 + (uint64_t)g_14a9b3708;
            v99 = (void *)g_14a9b3718 + v97;
            v100 = *(uint32_u *)v98;
            for (;;) {
                if ((v100 & 0x10000ff) == 0) {
                    v101 = atomic_cas32(v98, v100, v100 | 0x1000000);
                    v102 = v100 == v101;
                    if (v100 == v101) break;
                    v100 = v102 ? (uint64_t)v100 : (uint64_t)v101;
                } else {
                    v103 = v100;
                    v104 = atomic_cas32(v98, v100, v100 + 0x10000);
                    v105 = v100 == v104;
                    if (v100 != v104) {
                        v100 = v105 ? v103 : (uint64_t)v104;
                        continue;
                    }
                    v106 = ((uint32_t)*(uint64_u *)v99 >> 7) & 0xffffff;
                    v107 = *(uint64_u *)v99;
                    v108 = v106;
                    while (v108 != 0) {
                        if (v107 < 4294967296) {
                            pause();
                            v107 = *(uint64_u *)v99;
                        } else {
                            v109 = atomic_cas64((uint64_t)v99, (uint64_t)v107, (uint64_t)(v107 + -4294967296));
                            v110 = v107 == v109;
                            v111 = v110 ? v107 : v109;
                            if (v107 == v111) goto L_b61;
                            v107 = v111;
                        }
                        v108 = v108 - 1;
                    }
                    v112 = *(uint64_u *)v99;
                    do {
                        *(uint64_u *)local_78 = v112;
                        for (; v112 <= 4294967295; v112 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v99, 1, local_78) != 0) goto L_b61;
                        }
                        v113 = atomic_cas64((uint64_t)v99, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
                        v114 = v112 == v113;
                        v112 = v114 ? v112 : v113;
                    } while (*(uint64_u *)local_78 != (uint64_t)v112);
                L_b61:
                    v100 = v103;
                }
            }
            v115 = *(uint64_u *)&local_78[48];
            v116 = (uint64_t)1 << ((uint8_t)v115 & 0x3f);
            v117 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v115 >> 6 << 3);
            v118 = (void *)(v117 + 5016);
            *(uint64_u *)v118 = *(uint64_u *)v118 | v116;
            v119 = (void *)(v117 + 5008);
            *(uint64_u *)v119 = *(uint64_u *)v119 | v116;
            v14 = 0;
        L_b63:
            v18 = (void *)local_80;
            v12 = *(ptr_u *)&local_78[32];
            v13 = *(ptr_u *)&local_78[40];
        }
    } else {
        *(uint32_u *)local_84 = 0;
        v18 = (void *)local_80;
        v17 = NULL;
    }
    v120 = (struct s_142af6be0_39 *)sub_145bc3980(v12, v13, v7, v18 + 4);
    v121 = (struct s_142af6be0_40 *)local_80;
    *(uint8_t *)&local_78[32] = (uint8_t)(uint64_t)v120;
    if (v121->f0x22_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v121 = (struct s_142af6be0_40 *)local_80;
        }
        v122 = v121->f0x4_32;
        *(uint128_u *)&local_78[4] = *(uint128_u *)((void *)v121 + 8);
        *(uint64_u *)&local_78[20] = v121->f0x18_64;
        *(uint8_t *)&local_78[28] = v121->f0x20_8;
        *(uint8_t *)&local_78[29] = v121->f0x21_8;
        *(uint8_t *)&local_78[30] = 0;
        v123 = (struct s_142af6be0_39 *)sub_140c5f790(v122);
        if (v123 != NULL) {
            v124 = v123->f0x48_16;
            if (v124 != 0) {
                v125 = (void *)v123->f0x40_64;
                v126 = (uint32_t)v124 << 2;
                v127 = 0;
                do {
                    *(uint32_u *)local_78 = *(uint32_u *)(v125 + v127);
                    v128 = (struct s_142af6be0_39 *)sub_145bc3980(v12, v13, v7, local_78);
                    *(uint8_t *)&local_78[32] = *(uint8_t *)&local_78[32] | (uint8_t)(uint64_t)v128;
                    v127 = v127 + 4;
                } while (v126 != v127);
            }
        }
    }
    if (((v17 == NULL) | v14) == 0) {
        v129 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v130 = v17->f0x102_16;
        v131 = rol64(0xfffffffffffffffe, v130 & 0x3f);
        v132 = (void *)v129 + ((uint32_t)v130 >> 6 << 3);
        v133 = v132 + 5016;
        *(uint64_u *)v133 = *(uint64_u *)v133 & v131;
        v134 = v132 + 5008;
        *(uint64_u *)v134 = *(uint64_u *)v134 & v131;
        local_80 = (uint64_t)v129 + 5016;
        v135 = (uint8_t)v17->f0x102_16;
        v136 = v135 * 24;
        v137 = v136 + (uint64_t)g_14a9b3708;
        v138 = *(uint32_u *)v137;
        for (;;) {
            v139 = atomic_cas32(v137, v138, v138 & 0xfeffffff);
            v140 = v138 == v139;
            v141 = v140 ? (uint64_t)v138 : (uint64_t)v139;
            if (v138 != v139) {
                v138 = v141;
            } else {
                break;
            }
        }
        if ((v141 & 0xff0000) == 0) {
            if ((v141 & 0xff00) != 0) {
                v142 = *(uint32_u *)v137;
                for (;;) {
                    v143 = atomic_cas32(v137, v142, v142 & 0xffff00ff);
                    v144 = v142 == v143;
                    v145 = v144 ? (uint64_t)v142 : (uint64_t)v143;
                    if (v142 != v143) {
                        v142 = v145;
                    } else {
                        break;
                    }
                }
                v146 = (v145 >> 8) & 0xff;
                if (v146 != 0) {
                    v147 = (void *)g_14a9b3710 + v136;
                    v148 = *(uint64_u *)v147;
                    v149 = (uint64_t)v146 << 32;
                    *(uint64_u *)local_78 = v148;
                    for (;;) {
                        if (v148 < 0) {
                            if ((uint8_t)sub_1400062d0(v147, v146, local_78) != 0) break;
                            v148 = *(uint64_u *)local_78;
                        } else {
                            v150 = atomic_cas64((uint64_t)v147, (uint64_t)v148, v148 + v149);
                            v151 = v148 == v150;
                            v148 = v151 ? v148 : v150;
                            if (*(uint64_u *)local_78 == (uint64_t)v148) break;
                            *(uint64_u *)local_78 = v148;
                        }
                    }
                }
            }
        } else {
            v152 = (void *)g_14a9b3718 + v136;
            v153 = v141 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v153 & 0xff0000) == 0) break;
                v154 = atomic_cas32(v137, (uint32_t)v153, (uint32_t)(v153 - 0x10000));
                v155 = (uint32_t)v153 == v154;
                v156 = v155 ? (uint64_t)(uint32_t)v153 : (uint64_t)v154;
                v157 = (uint32_t)v153 != v154;
                if (v157) {
                    v153 = v156;
                } else {
                    v158 = *(uint64_u *)v152;
                    for (;;) {
                        *(uint64_u *)local_78 = v158;
                        for (;;) {
                            if (v158 > -1) {
                                v159 = atomic_cas64((uint64_t)v152, (uint64_t)v158, (uint64_t)(v158 + 4294967296));
                                v160 = v158 == v159;
                                v158 = v160 ? v158 : v159;
                                if (*(uint64_u *)local_78 == (uint64_t)v158) goto break_b87;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v152, 1, local_78) != 0) goto break_b87;
                            v158 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b87:
                if (!v157) break;
            }
        }
        v161 = v17->f0x103_8;
        v162 = v17->f0x102_8;
        v163 = (uint64_t)v161 - 1;
        v164 = ((uint32_t)v161 << 8) | v162;
        v165 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v164, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v163 == 0) | v162) | ((uint32_t)(uint8_t)v163 << 8)));
        v166 = (uint16_t)v164 == v165;
        v167 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
        if (v166) {
            v168 = v163;
        } else {
            for (;;) {
                v169 = (uint8_t)(v167 >> 8) - 1;
                v170 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v167, (uint16_t)(((uint8_t)(v167 >> 8) == 1 ? 255 : (uint32_t)v167 & 0xff) | ((uint32_t)v169 << 8)));
                v171 = (uint16_t)v167 == v170;
                if ((uint16_t)v167 != v170) {
                    v167 = v171 ? v167 : (v167 & 0xffffffffffff0000) | v170;
                } else {
                    v168 = v169;
                    break;
                }
            }
        }
        if (v168 == 0) {
            v172 = v135 << 32;
            v173 = *(uint16_u *)&g_14a9b3dac;
            v174 = *(uint16_u *)&g_14a9b3dae;
            v175 = *(uint32_u *)&g_14a9b3da8;
            do {
                v176 = v173;
                *(uint16_u *)(g_14a9b3d20 + (v135 << 1)) = v173;
                v177 = (uint32_t)v175;
                v178 = (v176 << 32) | ((uint64_t)v174 << 48) | v177;
                v179 = atomic_cas64((uint64_t)&g_14a9b3da8, v178, (v176 << 48) | v172 | v177);
                v180 = v178 == v179;
                v175 = v180 ? v178 : v179;
                v173 = v175 >> 32;
                v174 = v175 >> 48;
            } while (v178 != v179);
        }
        if (*(uint8_t *)local_84 == 0) {
            v181 = v17->f0x103_8;
            v182 = v17->f0x102_8;
            v183 = ((uint32_t)v181 << 8) | v182;
            v184 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v183, (uint16_t)(((uint32_t)(uint8_t)(v181 + 1) << 8) | v182));
            v185 = (uint16_t)v183 == v184;
            if (v185) {
                v186 = v181;
                v187 = v182;
            } else {
                v188 = v185 ? (uint64_t)v183 : ((uint64_t)v183 & 0xffffffffffff0000) | v184;
                for (;;) {
                    v189 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v188, (uint16_t)((uint32_t)v188 + 256));
                    v190 = (uint16_t)v188 == v189;
                    if ((uint16_t)v188 != v189) {
                        v188 = v190 ? v188 : (v188 & 0xffffffffffff0000) | v189;
                    } else {
                        break;
                    }
                }
                v186 = (uint32_t)v188 >> 8;
                v187 = v188;
            }
            if (v186 == 0) {
                for (;;) {
                continue_142af749b:
                    v191 = *(uint64_u *)&g_14a9b3da8;
                    v192 = v191 >> 32;
                    if ((uint16_t)(v191 >> 32) == 64) continue;
                    v193 = v191 >> 48;
                    v194 = (uint32_t)(v191 + 1) | ((v193 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v193 << 1)) << 48));
                    v195 = atomic_cas64((uint64_t)&g_14a9b3da8, v191, v194);
                    v196 = v191 == v195;
                    if (!v196) {
                        v197 = v196 ? v191 : v195;
                        for (;;) {
                            v192 = v197 >> 32;
                            if ((uint16_t)(v197 >> 32) == 64) goto continue_142af749b;
                            v198 = v197 >> 48;
                            v199 = (uint32_t)(v197 + 1) | ((v198 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v198 << 1)) << 48));
                            v200 = atomic_cas64((uint64_t)&g_14a9b3da8, v197, v199);
                            v201 = v197 == v200;
                            if (v197 != v200) {
                                v197 = v201 ? v197 : v200;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v192 <= 63) break;
                }
                v202 = (uint8_t)v192;
                v203 = v202 | 0x100;
                v204 = (uint32_t)v187 | 0x100;
                for (;;) {
                    v205 = atomic_cas16((uint64_t)&v17->f0x102_8, (uint16_t)v204, v203);
                    v206 = (uint16_t)v204 == v205;
                    v204 = v206 ? v204 : (v204 & 0xffffffffffff0000) | v205;
                    if (v206) break;
                    v203 = ((uint32_t)v204 & 0xffffff00) | v202;
                }
                v187 = v192;
            } else {
                for (; v187 == 255; v187 = v17->f0x102_16) {
                }
            }
            v207 = (uint64_t)v187 * 24;
            v208 = v207 + (uint64_t)g_14a9b3708;
            v209 = (void *)g_14a9b3710 + v207;
            v210 = *(uint32_u *)v208;
            for (;;) {
                if ((v210 & 0x1ff0000) == 0) {
                    v211 = atomic_cas32(v208, v210, v210 + 1);
                    v212 = v210 == v211;
                    if (v210 == v211) break;
                    v210 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                } else {
                    v213 = v210;
                    v214 = atomic_cas32(v208, v210, v210 + 256);
                    v215 = v210 == v214;
                    if (v210 != v214) {
                        v210 = v215 ? v213 : (uint64_t)v214;
                        continue;
                    }
                    v216 = ((uint32_t)*(uint64_u *)v209 >> 7) & 0xffffff;
                    if (v216 != 0) {
                        v217 = *(uint64_u *)v209;
                        v218 = v216;
                        for (;;) {
                            if (v217 < 4294967296) {
                                pause();
                                v217 = *(uint64_u *)v209;
                            } else {
                                v219 = atomic_cas64((uint64_t)v209, (uint64_t)v217, (uint64_t)(v217 + -4294967296));
                                v220 = v217 == v219;
                                v221 = v220 ? v217 : v219;
                                if (v217 == v221) goto L_b140;
                                v217 = v221;
                            }
                            if (v218 == 1) break;
                            v218 = v218 - 1;
                        }
                    }
                    v222 = *(uint64_u *)v209;
                    do {
                        *(uint64_u *)local_78 = v222;
                        for (; v222 <= 4294967295; v222 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v209, 1, local_78) != 0) goto L_b140;
                        }
                        v223 = atomic_cas64((uint64_t)v209, (uint64_t)v222, (uint64_t)(v222 + -4294967296));
                        v224 = v222 == v223;
                        v222 = v224 ? v222 : v223;
                    } while (*(uint64_u *)local_78 != (uint64_t)v222);
                L_b140:
                    v210 = v213;
                }
            }
            v225 = local_80 + ((uint64_t)((uint32_t)v187 >> 6) << 3);
            *(uint64_u *)v225 = *(uint64_u *)v225 | ((uint64_t)1 << (v187 & 0x3f));
        }
    }
    if ((*(uint8_t *)&local_78[32] & 1) != 0) {
        sub_141e25070(v13);
    }
    sub_144d9dab0(&g_1492c73e8); return;
}

void sub_142af77b0(struct s_142af77b0_0 *a1)
{
    struct s_142af6be0_1 *v1;

    v1 = (struct s_142af6be0_1 *)sub_140c7ff90(*(uint32_u *)(a1->f0x28_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142af6be0(a1, v1); return;
}
