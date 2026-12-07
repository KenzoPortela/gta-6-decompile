#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc47b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142019360.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void class_146335cc0__vf6(uint64_t a1, struct s_144bc47b0_1 *a2, struct s_144bc47b0_2 *a3)
{
    uint32_t v1, v5, v11, v13, v16, v18, v20, v23, v26, v34, v35, v36, v37, v39, v40, v48, v58, v59, v78,
        v87, v97, v105, v106, v109, v111, v113, v135, v136, v138, v139, v140, v142, v143, v151, v160,
        v161, v180, v189, v199, v207, v208, v211, v213, v215, v223, v226, v227, v228, v230, v231;
    void *v2, *v6, *v7, *v8, *v41, *v46, *v104, *v120, *v121, *v124, *v125, *v130, *v131, *v144, *v149,
        *v206;
    uint64_t v3, v10, v15, v27, v28, v29, v30, v31, v32, v33, v43, v47, v50, v55, v63, v67, v70, v71,
        v72, v73, v74, v83, v86, v88, v89, v90, v92, v93, v94, v95, v99, v102, v103, v108, v122, v123,
        v126, v128, v129, v132, v133, v134, v146, v150, v153, v165, v169, v172, v173, v174, v175, v176,
        v185, v188, v190, v191, v192, v194, v195, v196, v197, v201, v204, v205, v210, v222;
    struct s_144bc47b0_33 *v4;
    struct s_144bc47b0_34 *v9;
    struct s_144bc47b0_35 *v12;
    struct s_144bc47b0_36 *v14;
    struct s_144bc47b0_37 *v17;
    struct s_144bc47b0_38 *v19;
    uint8_t v21, v56, v57, v62, v64, v76, v77, v81, v82, v127, v158, v159, v164, v166, v178, v179, v183,
        v184;
    struct s_144bc47b0_39 *v22;
    struct s_144bc47b0_41 *v24;
    uint16_t v25, v60, v65, v68, v69, v79, v84, v98, v100, v162, v167, v170, v171, v181, v186, v200, v202;
    bool v38, v45, v49, v51, v54, v61, v66, v75, v80, v85, v91, v96, v101, v107, v110, v115, v119, v137,
        v141, v148, v152, v154, v157, v163, v168, v177, v182, v187, v193, v198, v203, v209, v212, v217,
        v221;
    int64_t v42, v44, v52, v53, v112, v114, v116, v117, v118, v145, v147, v155, v156, v214, v216, v218,
        v219, v220;
    struct s_144bc47b0_43 *v224;
    struct s_144bc47b0_42 *v225;
    struct s_144bc47b0_45 *v229;
    struct s_144bc47b0_44 *v232;
    struct s_1426d9d90_1 *v233;
    uint8_t local_110[88];
    uint8_t local_b8[104];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_110[64] = (void *)a3 + (uint64_t)v1 * 120 + 32;
    v3 = *(uint64_u *)v2;
    *(ptr_u *)&local_110[72] = a2;
    *(uint64_u *)&local_110[48] = v3 + 5008;
    *(uint64_u *)&local_110[16] = v3 + 5016;
    v4 = (void *)a3 + 32;
    do {
        v5 = v4->f0x4c_32;
        *(ptr_u *)&local_110[40] = v4;
        if (v5 == 0) goto continue_b169;
        v6 = *(ptr_u *)(*(uint64_u *)&local_110[40] + 80);
        v7 = v6 + ((uint64_t)v5 << 3);
        *(ptr_u *)&local_110[80] = v7;
        do {
            v8 = *(ptr_u *)v6;
            if ((uint8_t)sub_1400c71d0(*(uint8_t *)(v8 + 5616)) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144bc47b0_34 *)((*(uint8_t *)(v8 + 1712) & 2) != 0 ? (uint64_t)v8 + 64 : 0);
            }
            if ((v9->f0x81_8 & 0x10) == 0 || ((*(uint8_t *)(v8 + 1384) & 4) == 0 && (v9->f0x230_8 & 2) == 0)) goto continue_b142;
            *(ptr_u *)&local_110[24] = v9;
            sub_141bfc6f0(local_b8);
            v10 = a2->f0x18_64;
            if (v10 == 0) {
                v11 = 0x1ffff;
            } else {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            }
            v14 = *(ptr_u *)&local_110[24];
            *(uint32_u *)local_b8 = v11;
            v15 = v14->f0x48_64;
            if (v15 == 0) {
                v16 = 0x1ffff;
            } else {
                v17 = *(ptr_u *)&g_14abb6918;
                v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            *(uint32_u *)&local_b8[4] = v16;
            v19 = (struct s_144bc47b0_38 *)v14->f0x40_64;
            if (v19 == NULL) {
                v20 = 0x1ffff;
            } else {
                v21 = v19->f0x30_8;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_b8[8] = v20;
            *(uint128_t *)&local_b8[64] = *(uint128_t *)((void *)v14 + 464);
            sub_142019360(local_b8, v14->f0x1c8_64);
            v24 = *(ptr_u *)&g_14ab56d88;
            *(uint64_u *)&local_b8[96] = *(uint64_u *)(*(uint64_u *)&local_110[24] + 344);
            if (v24 != NULL) {
                v25 = v24->f0x22_16;
                v26 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                *(ptr_u *)&local_110[56] = v6;
                v27 = (uint64_t)v25 & 0xff;
                if (v27 != 255) {
                    v28 = (uint64_t)((uint32_t)v27 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)&local_110[48] + v28) >> ((uint64_t)v25 & 0x3f)) & 1) goto L_b33;
                    v29 = (uint64_t)1 << ((uint8_t)v25 & 0x3f);
                    v30 = *(uint64_u *)(*(uint64_u *)&local_110[16] + v28);
                    if ((v30 & v29) != 0) {
                        *(uint64_u *)(*(uint64_u *)&local_110[16] + v28) = ~v29 & v30;
                        v31 = (uint8_t)v24->f0x22_16;
                        v32 = v31 * 24;
                        v33 = v32 + (uint64_t)g_14a9b3708;
                        v34 = atomic_add32(v33, 0xffffffff);
                        v35 = v34 - 1;
                        if ((uint8_t)v35 == 0) {
                            if ((v35 & 0xff0000) == 0) {
                                if ((v35 & 0xff00) != 0) {
                                    v36 = *(uint32_u *)v33;
                                    for (;;) {
                                        v37 = atomic_cas32(v33, v36, v36 & 0xffff00ff);
                                        v38 = v36 == v37;
                                        v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                                        if (v36 != v37) {
                                            v36 = v39;
                                        } else {
                                            break;
                                        }
                                    }
                                    v40 = (v39 >> 8) & 0xff;
                                    if (v40 != 0) {
                                        v41 = (void *)g_14a9b3710 + v32;
                                        v42 = *(uint64_u *)v41;
                                        v43 = (uint64_t)v40 << 32;
                                        *(uint64_u *)local_110 = v42;
                                        for (;;) {
                                            if (v42 < 0) {
                                                if ((uint8_t)sub_1400062d0(v41, v40, local_110) != 0) break;
                                                v42 = *(uint64_u *)local_110;
                                            } else {
                                                v44 = atomic_cas64((uint64_t)v41, (uint64_t)v42, v42 + v43);
                                                v45 = v42 == v44;
                                                v42 = v45 ? v42 : v44;
                                                if (*(uint64_u *)local_110 == (uint64_t)v42) break;
                                                *(uint64_u *)local_110 = v42;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v46 = (void *)g_14a9b3718 + v32;
                                *(uint64_u *)&local_110[32] = v33;
                                v47 = v35;
                                for (;;) {
                                    if (((uint32_t)v47 & 0xff0000) == 0) break;
                                    v48 = atomic_cas32(v33, (uint32_t)v47, (uint32_t)(v47 - 0x10000));
                                    v49 = (uint32_t)v47 == v48;
                                    v50 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                                    v51 = (uint32_t)v47 != v48;
                                    if (v51) {
                                        v47 = v50;
                                    } else {
                                        v52 = *(uint64_u *)v46;
                                        for (;;) {
                                            *(uint64_u *)local_110 = v52;
                                            for (;;) {
                                                if (v52 > -1) {
                                                    v53 = atomic_cas64((uint64_t)v46, (uint64_t)v52, (uint64_t)(v52 + 4294967296));
                                                    v54 = v52 == v53;
                                                    v52 = v54 ? v52 : v53;
                                                    if (*(uint64_u *)local_110 == (uint64_t)v52) goto break_b156;
                                                    break;
                                                }
                                                v55 = sub_1400062d0(v46, 1, local_110);
                                                v33 = *(uint64_u *)&local_110[32];
                                                if ((uint8_t)v55 != 0) goto break_b156;
                                                v52 = *(uint64_u *)local_110;
                                            }
                                        }
                                    }
                                break_b156:
                                    if (!v51) break;
                                }
                            }
                        }
                        v56 = v24->f0x23_8;
                        v57 = v24->f0x22_8;
                        v58 = (uint64_t)v56 - 1;
                        v59 = ((uint32_t)v56 << 8) | v57;
                        v60 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v59, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v58 == 0) | v57) | ((uint32_t)(uint8_t)v58 << 8)));
                        v61 = (uint16_t)v59 == v60;
                        if (v61) {
                            v62 = v58;
                        } else {
                            v63 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
                            for (;;) {
                                v64 = (uint8_t)(v63 >> 8) - 1;
                                v65 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v63, (uint16_t)(((uint8_t)(v63 >> 8) == 1 ? 255 : (uint32_t)v63 & 0xff) | ((uint32_t)v64 << 8)));
                                v66 = (uint16_t)v63 == v65;
                                if ((uint16_t)v63 != v65) {
                                    v63 = v66 ? v63 : (v63 & 0xffffffffffff0000) | v65;
                                } else {
                                    v62 = v64;
                                    break;
                                }
                            }
                        }
                        if (v62 == 0) {
                            v67 = v31 << 32;
                            v68 = *(uint16_u *)&g_14a9b3dac;
                            v69 = *(uint16_u *)&g_14a9b3dae;
                            v70 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v71 = v68;
                                *(uint16_u *)(g_14a9b3d20 + (v31 << 1)) = v68;
                                v72 = (uint32_t)v70;
                                v73 = (v71 << 32) | ((uint64_t)v69 << 48) | v72;
                                v74 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, (v71 << 48) | v67 | v72);
                                v75 = v73 == v74;
                                v70 = v75 ? v73 : v74;
                                v68 = v70 >> 32;
                                v69 = v70 >> 48;
                            } while (v73 != v74);
                        }
                        v26 = 0;
                    }
                }
                v76 = v24->f0x23_8;
                v77 = v24->f0x22_8;
                *(uint32_u *)&local_110[32] = v26;
                v78 = ((uint32_t)v76 << 8) | v77;
                v79 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v78, (uint16_t)(((uint32_t)(uint8_t)(v76 + 1) << 8) | v77));
                v80 = (uint16_t)v78 == v79;
                if (v80) {
                    v81 = v76;
                    v82 = v77;
                } else {
                    v83 = v80 ? (uint64_t)v78 : ((uint64_t)v78 & 0xffffffffffff0000) | v79;
                    for (;;) {
                        v84 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v83, (uint16_t)((uint32_t)v83 + 256));
                        v85 = (uint16_t)v83 == v84;
                        if ((uint16_t)v83 != v84) {
                            v83 = v85 ? v83 : (v83 & 0xffffffffffff0000) | v84;
                        } else {
                            break;
                        }
                    }
                    v81 = (uint32_t)v83 >> 8;
                    v82 = v83;
                }
                if (v81 == 0) {
                    for (;;) {
                    continue_144bc4a50:
                        v86 = *(uint64_u *)&g_14a9b3da8;
                        v87 = v86 >> 32;
                        if ((uint16_t)(v86 >> 32) == 64) continue;
                        v88 = v86 >> 48;
                        v89 = (uint32_t)(v86 + 1) | ((v88 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v88 << 1)) << 48));
                        v90 = atomic_cas64((uint64_t)&g_14a9b3da8, v86, v89);
                        v91 = v86 == v90;
                        if (!v91) {
                            v92 = v91 ? v86 : v90;
                            for (;;) {
                                v87 = v92 >> 32;
                                if ((uint16_t)(v92 >> 32) == 64) goto continue_144bc4a50;
                                v93 = v92 >> 48;
                                v94 = (uint32_t)(v92 + 1) | ((v93 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v93 << 1)) << 48));
                                v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v92, v94);
                                v96 = v92 == v95;
                                if (v92 != v95) {
                                    v92 = v96 ? v92 : v95;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v87 <= 63) break;
                    }
                    v97 = (uint8_t)v87;
                    v98 = v97 | 0x100;
                    v99 = (uint32_t)v82 | 0x100;
                    for (;;) {
                        v100 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v99, v98);
                        v101 = (uint16_t)v99 == v100;
                        v99 = v101 ? v99 : (v99 & 0xffffffffffff0000) | v100;
                        if (v101) break;
                        v98 = ((uint32_t)v99 & 0xffffff00) | v97;
                    }
                    v82 = v87;
                } else {
                    for (; v82 == 255; v82 = v24->f0x22_16) {
                    }
                }
                v102 = (uint64_t)v82 * 24;
                v103 = v102 + (uint64_t)g_14a9b3708;
                v104 = (void *)g_14a9b3718 + v102;
                v105 = *(uint32_u *)v103;
                for (;;) {
                continue_b37:
                    if ((v105 & 0x10000ff) == 0) {
                        v106 = atomic_cas32(v103, v105, v105 | 0x1000000);
                        v107 = v105 == v106;
                        if (v105 == v106) break;
                        v105 = v107 ? (uint64_t)v105 : (uint64_t)v106;
                    } else {
                        v108 = v105;
                        v109 = atomic_cas32(v103, v105, v105 + 0x10000);
                        v110 = v105 == v109;
                        if (v105 != v109) {
                            v105 = v110 ? v108 : (uint64_t)v109;
                            continue;
                        }
                        v111 = ((uint32_t)*(uint64_u *)v104 >> 7) & 0xffffff;
                        v112 = *(uint64_u *)v104;
                        v113 = v111;
                        while (v113 != 0) {
                            if (v112 < 4294967296) {
                                pause();
                                v112 = *(uint64_u *)v104;
                            } else {
                                v114 = atomic_cas64((uint64_t)v104, (uint64_t)v112, (uint64_t)(v112 + -4294967296));
                                v115 = v112 == v114;
                                v116 = v115 ? v112 : v114;
                                if (v112 == v116) {
                                    v105 = v108;
                                    goto continue_b37;
                                }
                                v112 = v116;
                            }
                            v113 = v113 - 1;
                        }
                        v117 = *(uint64_u *)v104;
                        do {
                            *(uint64_u *)local_110 = v117;
                            for (; v117 <= 4294967295; v117 = *(uint64_u *)local_110) {
                                if ((uint8_t)sub_140006180(v104, 1, local_110) != 0) {
                                    v105 = v108;
                                    goto continue_b37;
                                }
                            }
                            v118 = atomic_cas64((uint64_t)v104, (uint64_t)v117, (uint64_t)(v117 + -4294967296));
                            v119 = v117 == v118;
                            v117 = v119 ? v117 : v118;
                        } while (*(uint64_u *)local_110 != (uint64_t)v117);
                        v105 = v108;
                    }
                }
                v120 = *(ptr_u *)&local_110[16];
                v121 = *(ptr_u *)&local_110[48];
                v122 = (uint64_t)1 << (v82 & 0x3f);
                v123 = (uint32_t)v82 >> 6 << 3;
                v124 = v120 + v123;
                *(uint64_u *)v124 = *(uint64_u *)v124 | v122;
                v125 = v121 + v123;
                *(uint64_u *)v125 = *(uint64_u *)v125 | v122;
                v126 = sub_1433a8e00(v24, local_b8);
                v127 = v24->f0x22_16;
                *(uint8_t *)&local_110[15] = v126;
                v128 = rol64(0xfffffffffffffffe, v127 & 0x3f);
                v129 = (uint32_t)v127 >> 6 << 3;
                v130 = v120 + v129;
                *(uint64_u *)v130 = *(uint64_u *)v130 & v128;
                v131 = v121 + v129;
                *(uint64_u *)v131 = *(uint64_u *)v131 & v128;
                v132 = (uint8_t)v24->f0x22_16;
                v133 = v132 * 24;
                v134 = v133 + (uint64_t)g_14a9b3708;
                v135 = *(uint32_u *)v134;
                for (;;) {
                    v136 = atomic_cas32(v134, v135, v135 & 0xfeffffff);
                    v137 = v135 == v136;
                    v138 = v137 ? (uint64_t)v135 : (uint64_t)v136;
                    if (v135 != v136) {
                        v135 = v138;
                    } else {
                        break;
                    }
                }
                if ((v138 & 0xff0000) == 0) {
                    if ((v138 & 0xff00) != 0) {
                        v139 = *(uint32_u *)v134;
                        for (;;) {
                            v140 = atomic_cas32(v134, v139, v139 & 0xffff00ff);
                            v141 = v139 == v140;
                            v142 = v141 ? (uint64_t)v139 : (uint64_t)v140;
                            if (v139 != v140) {
                                v139 = v142;
                            } else {
                                break;
                            }
                        }
                        v143 = (v142 >> 8) & 0xff;
                        if (v143 != 0) {
                            v144 = (void *)g_14a9b3710 + v133;
                            v145 = *(uint64_u *)v144;
                            v146 = (uint64_t)v143 << 32;
                            *(uint64_u *)local_110 = v145;
                            for (;;) {
                                if (v145 < 0) {
                                    if ((uint8_t)sub_1400062d0(v144, v143, local_110) != 0) break;
                                    v145 = *(uint64_u *)local_110;
                                } else {
                                    v147 = atomic_cas64((uint64_t)v144, (uint64_t)v145, v145 + v146);
                                    v148 = v145 == v147;
                                    v145 = v148 ? v145 : v147;
                                    if (*(uint64_u *)local_110 == (uint64_t)v145) break;
                                    *(uint64_u *)local_110 = v145;
                                }
                            }
                        }
                    }
                } else {
                    v149 = (void *)g_14a9b3718 + v133;
                    v150 = v138 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v150 & 0xff0000) == 0) break;
                        v151 = atomic_cas32(v134, (uint32_t)v150, (uint32_t)(v150 - 0x10000));
                        v152 = (uint32_t)v150 == v151;
                        v153 = v152 ? (uint64_t)(uint32_t)v150 : (uint64_t)v151;
                        v154 = (uint32_t)v150 != v151;
                        if (v154) {
                            v150 = v153;
                        } else {
                            v155 = *(uint64_u *)v149;
                            for (;;) {
                                *(uint64_u *)local_110 = v155;
                                for (;;) {
                                    if (v155 > -1) {
                                        v156 = atomic_cas64((uint64_t)v149, (uint64_t)v155, (uint64_t)(v155 + 4294967296));
                                        v157 = v155 == v156;
                                        v155 = v157 ? v155 : v156;
                                        if (*(uint64_u *)local_110 == (uint64_t)v155) goto break_b67;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v149, 1, local_110) != 0) goto break_b67;
                                    v155 = *(uint64_u *)local_110;
                                }
                            }
                        }
                    break_b67:
                        if (!v154) break;
                    }
                }
                v158 = v24->f0x23_8;
                v159 = v24->f0x22_8;
                v160 = (uint64_t)v158 - 1;
                v161 = ((uint32_t)v158 << 8) | v159;
                v162 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v161, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v160 == 0) | v159) | ((uint32_t)(uint8_t)v160 << 8)));
                v163 = (uint16_t)v161 == v162;
                if (v163) {
                    v164 = v160;
                } else {
                    v165 = v163 ? (uint64_t)v161 : ((uint64_t)v161 & 0xffffffffffff0000) | v162;
                    for (;;) {
                        v166 = (uint8_t)(v165 >> 8) - 1;
                        v167 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v165, (uint16_t)(((uint8_t)(v165 >> 8) == 1 ? 255 : (uint32_t)v165 & 0xff) | ((uint32_t)v166 << 8)));
                        v168 = (uint16_t)v165 == v167;
                        if ((uint16_t)v165 != v167) {
                            v165 = v168 ? v165 : (v165 & 0xffffffffffff0000) | v167;
                        } else {
                            v164 = v166;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_110[72];
                v6 = *(ptr_u *)&local_110[56];
                if (v164 == 0) {
                    v169 = v132 << 32;
                    v170 = *(uint16_u *)&g_14a9b3dac;
                    v171 = *(uint16_u *)&g_14a9b3dae;
                    v172 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v173 = v170;
                        *(uint16_u *)(g_14a9b3d20 + (v132 << 1)) = v170;
                        v174 = (uint32_t)v172;
                        v175 = (v173 << 32) | ((uint64_t)v171 << 48) | v174;
                        v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v175, (v173 << 48) | v169 | v174);
                        v177 = v175 == v176;
                        v172 = v177 ? v175 : v176;
                        v170 = v172 >> 32;
                        v171 = v172 >> 48;
                    } while (v175 != v176);
                }
                if (*(uint8_t *)&local_110[32] != 0) {
                    if (*(uint8_t *)&local_110[15] != 0) goto L_b128;
                    v7 = *(ptr_u *)&local_110[80];
                    goto continue_b142;
                }
                v178 = v24->f0x23_8;
                v179 = v24->f0x22_8;
                v180 = ((uint32_t)v178 << 8) | v179;
                v181 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v180, (uint16_t)(((uint32_t)(uint8_t)(v178 + 1) << 8) | v179));
                v182 = (uint16_t)v180 == v181;
                if (v182) {
                    v183 = v178;
                    v184 = v179;
                } else {
                    v185 = v182 ? (uint64_t)v180 : ((uint64_t)v180 & 0xffffffffffff0000) | v181;
                    for (;;) {
                        v186 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v185, (uint16_t)((uint32_t)v185 + 256));
                        v187 = (uint16_t)v185 == v186;
                        if ((uint16_t)v185 != v186) {
                            v185 = v187 ? v185 : (v185 & 0xffffffffffff0000) | v186;
                        } else {
                            break;
                        }
                    }
                    v183 = (uint32_t)v185 >> 8;
                    v184 = v185;
                }
                if (v183 == 0) {
                    for (;;) {
                    continue_144bc4ecd:
                        v188 = *(uint64_u *)&g_14a9b3da8;
                        v189 = v188 >> 32;
                        if ((uint16_t)(v188 >> 32) == 64) continue;
                        v190 = v188 >> 48;
                        v191 = (uint32_t)(v188 + 1) | ((v190 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v190 << 1)) << 48));
                        v192 = atomic_cas64((uint64_t)&g_14a9b3da8, v188, v191);
                        v193 = v188 == v192;
                        if (!v193) {
                            v194 = v193 ? v188 : v192;
                            for (;;) {
                                v189 = v194 >> 32;
                                if ((uint16_t)(v194 >> 32) == 64) goto continue_144bc4ecd;
                                v195 = v194 >> 48;
                                v196 = (uint32_t)(v194 + 1) | ((v195 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v195 << 1)) << 48));
                                v197 = atomic_cas64((uint64_t)&g_14a9b3da8, v194, v196);
                                v198 = v194 == v197;
                                if (v194 != v197) {
                                    v194 = v198 ? v194 : v197;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v189 <= 63) break;
                    }
                    v199 = (uint8_t)v189;
                    v200 = v199 | 0x100;
                    v201 = (uint32_t)v184 | 0x100;
                    for (;;) {
                        v202 = atomic_cas16((uint64_t)&v24->f0x22_8, (uint16_t)v201, v200);
                        v203 = (uint16_t)v201 == v202;
                        v201 = v203 ? v201 : (v201 & 0xffffffffffff0000) | v202;
                        if (v203) break;
                        v200 = ((uint32_t)v201 & 0xffffff00) | v199;
                    }
                    v184 = v189;
                } else {
                    for (; v184 == 255; v184 = v24->f0x22_16) {
                    }
                }
                v204 = (uint64_t)v184 * 24;
                v205 = v204 + (uint64_t)g_14a9b3708;
                v206 = (void *)g_14a9b3710 + v204;
                v207 = *(uint32_u *)v205;
                for (;;) {
                continue_b111:
                    if ((v207 & 0x1ff0000) == 0) {
                        v208 = atomic_cas32(v205, v207, v207 + 1);
                        v209 = v207 == v208;
                        if (v207 == v208) break;
                        v207 = v209 ? (uint64_t)v207 : (uint64_t)v208;
                    } else {
                        v210 = v207;
                        v211 = atomic_cas32(v205, v207, v207 + 256);
                        v212 = v207 == v211;
                        if (v207 != v211) {
                            v207 = v212 ? v210 : (uint64_t)v211;
                            continue;
                        }
                        v213 = ((uint32_t)*(uint64_u *)v206 >> 7) & 0xffffff;
                        v214 = *(uint64_u *)v206;
                        v215 = v213;
                        while (v215 != 0) {
                            if (v214 < 4294967296) {
                                pause();
                                v214 = *(uint64_u *)v206;
                            } else {
                                v216 = atomic_cas64((uint64_t)v206, (uint64_t)v214, (uint64_t)(v214 + -4294967296));
                                v217 = v214 == v216;
                                v218 = v217 ? v214 : v216;
                                if (v214 == v218) {
                                    v207 = v210;
                                    goto continue_b111;
                                }
                                v214 = v218;
                            }
                            v215 = v215 - 1;
                        }
                        v219 = *(uint64_u *)v206;
                        do {
                            *(uint64_u *)local_110 = v219;
                            for (; v219 <= 4294967295; v219 = *(uint64_u *)local_110) {
                                if ((uint8_t)sub_140006180(v206, 1, local_110) != 0) {
                                    v207 = v210;
                                    goto continue_b111;
                                }
                            }
                            v220 = atomic_cas64((uint64_t)v206, (uint64_t)v219, (uint64_t)(v219 + -4294967296));
                            v221 = v219 == v220;
                            v219 = v221 ? v219 : v220;
                        } while (*(uint64_u *)local_110 != (uint64_t)v219);
                        v207 = v210;
                    }
                }
                v6 = *(ptr_u *)&local_110[56];
                v222 = *(uint64_u *)&local_110[16] + ((uint64_t)((uint32_t)v184 >> 6) << 3);
                *(uint64_u *)v222 = *(uint64_u *)v222 | ((uint64_t)1 << (v184 & 0x3f));
                if (*(uint8_t *)&local_110[15] != 0) goto L_b128;
                v7 = *(ptr_u *)&local_110[80];
                goto continue_b142;
            }
        L_b33:
            if ((uint8_t)sub_1433a8e00(v24, local_b8) == 0) {
                v7 = *(ptr_u *)&local_110[80];
                goto continue_b142;
            }
        L_b128:
            v223 = *(uint32_u *)local_b8;
            if (v223 == 0x1ffff) {
                v224 = NULL;
            } else {
                v225 = *(ptr_u *)&g_14abb6918;
                v226 = v223 & 0x1ffff;
                v227 = *(uint32_u *)(v225->f0x28_64 + ((uint64_t)v226 << 2));
                if ((~v227 & v225->f0x30_32) != 0) {
                    v224 = NULL;
                } else if ((v227 & 0x7fe0000) != (v223 & 0xfffe0000)) {
                    v224 = NULL;
                } else {
                    v224 = (struct s_144bc47b0_43 *)(v226 * v225->f0x8_32 + v225->f0x0_64);
                }
            }
            if ((uint32_t)sub_144e23940(v224->f0x9c_32) != 6) {
                v7 = *(ptr_u *)&local_110[80];
            } else {
                v228 = *(uint32_u *)&local_b8[4];
                if (v228 != 0x1ffff) {
                    v229 = *(ptr_u *)&g_14abb6918;
                    v230 = v228 & 0x1ffff;
                    v231 = *(uint32_u *)(v229->f0x28_64 + ((uint64_t)v230 << 2));
                    v232 = *(ptr_u *)&local_110[24];
                    if ((~v231 & v229->f0x30_32) != 0) {
                        v233 = NULL;
                    } else if ((v231 & 0x7fe0000) != (v228 & 0xfffe0000)) {
                        v233 = NULL;
                    } else {
                        v233 = (struct s_1426d9d90_1 *)(v230 * v229->f0x8_32 + v229->f0x0_64);
                    }
                } else {
                    v232 = *(ptr_u *)&local_110[24];
                    v233 = NULL;
                }
                sub_1426d9d90(v224, v233, v232->f0x158_64, (void *)v232 + 400, 1, v232->f0x1e0_64);
                v7 = *(ptr_u *)&local_110[80];
            }
        continue_b142:
            v6 = v6 + 8;
        } while (v6 != v7);
    continue_b169:
        v4 = (struct s_144bc47b0_33 *)(*(uint64_u *)&local_110[40] + 120);
    } while ((uint64_t)v4 != *(uint64_u *)&local_110[64]);
    return;
}
