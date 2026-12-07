#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140111aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140111aa0(struct s_140111aa0_0 *a1, void *a2)
{
    struct s_140111aa0_33 *v1, *v109;
    uint32_t v2, v9, v18, v33, v34, v42, v43, v46, v48, v50, v64, v65, v66, v67, v69, v70, v78, v87, v88,
        v117, v132, v133, v141, v142, v145, v147, v149, v165, v166, v167, v168, v170, v171, v179, v188,
        v189;
    void *v3, *v41, *v71, *v76, *v140, *v172, *v177;
    uint128_t v4, v5, v6, v7, v8, v10, v105, v106, v107, v108, v158, v159;
    struct s_140111aa0_35 *v11, *v57;
    uint8_t v12, v21, v59, v85, v86, v92, v93, v111, v112, v120, v160, v186, v187, v193, v194;
    struct s_140111aa0_36 *v13;
    uint16_t v14, v16, v19, v22, v35, v38, v89, v94, v97, v98, v113, v115, v118, v121, v134, v137, v190,
        v195, v198, v199;
    uint64_t v15, v17, v23, v24, v25, v26, v28, v29, v30, v31, v37, v39, v40, v45, v58, v60, v61, v62,
        v63, v73, v77, v80, v91, v96, v99, v100, v101, v102, v103, v114, v116, v122, v123, v124, v125,
        v127, v128, v129, v130, v136, v138, v139, v144, v156, v157, v161, v162, v163, v164, v174, v178,
        v181, v192, v197, v200, v201, v202, v203, v204;
    bool v20, v27, v32, v36, v44, v47, v52, v56, v68, v75, v79, v81, v84, v90, v95, v104, v119, v126,
        v131, v135, v143, v146, v151, v155, v169, v176, v180, v182, v185, v191, v196, v205;
    int64_t v49, v51, v53, v54, v55, v72, v74, v82, v83, v148, v150, v152, v153, v154, v173, v175, v183,
        v184;
    struct s_140111aa0_38 *v110;
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint128_t local_a8;

    v1 = (struct s_140111aa0_33 *)a1->f0x1160_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144fe33d0(v2) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        v3 = (void *)v1->f0x38_64;
        v4 = *(uint128_t *)(v3 + 128);
        v5 = *(uint128_t *)(v3 + 80);
        v6 = *(uint128_t *)(v3 + 96);
        v7 = *(uint128_t *)(v3 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = v2;
        } else {
            sub_1455db994();
            v9 = v1->f0x9c_32;
        }
        v10 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4);
        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v12 = v11->f0x138b_8;
        v13 = (struct s_140111aa0_36 *)sub_144e25990(v9);
        if (v13 == NULL) {
            sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
        } else if (v12 == 0) {
            sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
        } else {
            v14 = v13->f0x14_16;
            v15 = (uint64_t)v14 & 0xff;
            if (v15 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 5016) >> ((uint64_t)v14 & 0x3f)) & 1)) {
                v16 = ((uint32_t)v14 & 0xffffff00) + v15 + 256;
                v17 = v14;
                v18 = v14;
                for (;;) {
                    v19 = atomic_cas16((uint64_t)&v13->f0x14_8, (uint16_t)v17, v16);
                    v20 = (uint16_t)v17 == v19;
                    v17 = v20 ? v17 : (v17 & 0xffffffffffff0000) | v19;
                    if (v20) break;
                    v16 = (uint32_t)v17 + 256;
                    v18 = v17;
                }
                *(ptr_u *)&local_d8[24] = a2;
                *(ptr_u *)&local_d8[40] = a1;
                *(ptr_u *)&local_d8[32] = v11;
                if ((uint16_t)v18 > 255) {
                    if ((uint8_t)v18 != 255) {
                        v21 = v18;
                    } else {
                        do {
                            v22 = v13->f0x14_16;
                        } while ((uint8_t)v22 == 255);
                        v21 = v22;
                    }
                } else {
                    for (;;) {
                    continue_140111c2a:
                        v23 = *(uint64_u *)&g_14a9b3da8;
                        v21 = v23 >> 32;
                        if ((uint16_t)(v23 >> 32) == 64) continue;
                        v24 = v23 >> 48;
                        v25 = (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48));
                        v26 = atomic_cas64((uint64_t)&g_14a9b3da8, v23, v25);
                        v27 = v23 == v26;
                        if (!v27) {
                            v28 = v27 ? v23 : v26;
                            for (;;) {
                                v21 = v28 >> 32;
                                if ((uint16_t)(v28 >> 32) == 64) goto continue_140111c2a;
                                v29 = v28 >> 48;
                                v30 = (uint32_t)(v28 + 1) | ((v29 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v29 << 1)) << 48));
                                v31 = atomic_cas64((uint64_t)&g_14a9b3da8, v28, v30);
                                v32 = v28 == v31;
                                if (v28 != v31) {
                                    v28 = v32 ? v28 : v31;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v21 <= 63) break;
                    }
                    v33 = v21;
                    v34 = v18 | 0x100;
                    v35 = atomic_cas16((uint64_t)&v13->f0x14_8, (uint16_t)v34, (uint16_t)(v33 | 0x100));
                    v36 = (uint16_t)v34 == v35;
                    v37 = v36 ? (uint64_t)v34 : ((uint64_t)v34 & 0xffffffffffff0000) | v35;
                    while (!v36) {
                        v38 = atomic_cas16((uint64_t)&v13->f0x14_8, (uint16_t)v37, (uint16_t)(((uint32_t)v37 & 0xffffff00) | v33));
                        v36 = (uint16_t)v37 == v38;
                        v37 = v36 ? v37 : (v37 & 0xffffffffffff0000) | v38;
                    }
                }
                v39 = (uint64_t)v21 * 24;
                v40 = v39 + (uint64_t)g_14a9b3708;
                v41 = (void *)g_14a9b3710 + v39;
                v42 = *(uint32_u *)v40;
                for (;;) {
                continue_b25:
                    if ((v42 & 0x1ff0000) == 0) {
                        v43 = atomic_cas32(v40, v42, v42 + 1);
                        v44 = v42 == v43;
                        if (v42 == v43) break;
                        v42 = v44 ? (uint64_t)v42 : (uint64_t)v43;
                    } else {
                        v45 = v42;
                        v46 = atomic_cas32(v40, v42, v42 + 256);
                        v47 = v42 == v46;
                        if (v42 != v46) {
                            v42 = v47 ? v45 : (uint64_t)v46;
                            continue;
                        }
                        v48 = ((uint32_t)*(uint64_u *)v41 >> 7) & 0xffffff;
                        v49 = *(uint64_u *)v41;
                        v50 = v48;
                        while (v50 != 0) {
                            if (v49 < 4294967296) {
                                pause();
                                v49 = *(uint64_u *)v41;
                            } else {
                                v51 = atomic_cas64((uint64_t)v41, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                v52 = v49 == v51;
                                v53 = v52 ? v49 : v51;
                                if (v49 == v53) {
                                    v42 = v45;
                                    goto continue_b25;
                                }
                                v49 = v53;
                            }
                            v50 = v50 - 1;
                        }
                        v54 = *(uint64_u *)v41;
                        do {
                            *(uint64_u *)local_d8 = v54;
                            for (; v54 <= 4294967295; v54 = *(uint64_u *)local_d8) {
                                if ((uint8_t)sub_140006180(v41, 1, local_d8) != 0) {
                                    v42 = v45;
                                    goto continue_b25;
                                }
                            }
                            v55 = atomic_cas64((uint64_t)v41, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
                            v56 = v54 == v55;
                            v54 = v56 ? v54 : v55;
                        } while (*(uint64_u *)local_d8 != (uint64_t)v54);
                        v42 = v45;
                    }
                }
                a1 = *(ptr_u *)&local_d8[40];
                v57 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v58 = (uint64_t)v57 + ((uint64_t)((uint32_t)v21 >> 6) << 3) + 5016;
                *(uint64_u *)v58 = *(uint64_u *)v58 | ((uint64_t)1 << (v21 & 0x3f));
                sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
                v59 = v13->f0x14_16;
                v60 = (uint64_t)v57 + ((uint64_t)((uint32_t)v59 >> 6) << 3) + 5016;
                *(uint64_u *)v60 = *(uint64_u *)v60 & rol64(0xfffffffffffffffe, v59 & 0x3f);
                v61 = (uint8_t)v13->f0x14_16;
                v62 = v61 * 24;
                v63 = v62 + (uint64_t)g_14a9b3708;
                v64 = atomic_add32(v63, 0xffffffff);
                v65 = v64 - 1;
                if ((uint8_t)v65 == 0) {
                    if ((v65 & 0xff0000) == 0) {
                        if ((v65 & 0xff00) != 0) {
                            v66 = *(uint32_u *)v63;
                            for (;;) {
                                v67 = atomic_cas32(v63, v66, v66 & 0xffff00ff);
                                v68 = v66 == v67;
                                v69 = v68 ? (uint64_t)v66 : (uint64_t)v67;
                                if (v66 != v67) {
                                    v66 = v69;
                                } else {
                                    break;
                                }
                            }
                            v70 = (v69 >> 8) & 0xff;
                            if (v70 != 0) {
                                v71 = (void *)g_14a9b3710 + v62;
                                v72 = *(uint64_u *)v71;
                                v73 = (uint64_t)v70 << 32;
                                *(uint64_u *)local_e8 = v72;
                                for (;;) {
                                    if (v72 < 0) {
                                        if ((uint8_t)sub_1400062d0(v71, v70, local_e8) != 0) break;
                                        v72 = *(uint64_u *)local_e8;
                                    } else {
                                        v74 = atomic_cas64((uint64_t)v71, (uint64_t)v72, v72 + v73);
                                        v75 = v72 == v74;
                                        v72 = v75 ? v72 : v74;
                                        if (*(uint64_u *)local_e8 == (uint64_t)v72) break;
                                        *(uint64_u *)local_e8 = v72;
                                    }
                                }
                            }
                        }
                    } else {
                        v76 = (void *)g_14a9b3718 + v62;
                        v77 = v65;
                        do {
                            if (((uint32_t)v77 & 0xff0000) == 0) break;
                            v78 = atomic_cas32(v63, (uint32_t)v77, (uint32_t)(v77 - 0x10000));
                            v79 = (uint32_t)v77 == v78;
                            v80 = v79 ? (uint64_t)(uint32_t)v77 : (uint64_t)v78;
                            v81 = (uint32_t)v77 != v78;
                            if (v81) {
                                v77 = v80;
                            } else {
                                v82 = *(uint64_u *)v76;
                                for (;;) {
                                    *(uint64_u *)local_e8 = v82;
                                    for (;;) {
                                        if (v82 > -1) {
                                            v83 = atomic_cas64((uint64_t)v76, (uint64_t)v82, (uint64_t)(v82 + 4294967296));
                                            v84 = v82 == v83;
                                            v82 = v84 ? v82 : v83;
                                            if (*(uint64_u *)local_e8 == (uint64_t)v82) goto break_b81;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v76, 1, local_e8) != 0) goto break_b81;
                                        v82 = *(uint64_u *)local_e8;
                                    }
                                }
                            }
                        break_b81:;
                        } while (v81);
                    }
                }
                v85 = v13->f0x15_8;
                v86 = v13->f0x14_8;
                v87 = (uint64_t)v85 - 1;
                v88 = ((uint32_t)v85 << 8) | v86;
                v89 = atomic_cas16((uint64_t)&v13->f0x14_8, (uint16_t)v88, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v87 == 0) | v86) | ((uint32_t)(uint8_t)v87 << 8)));
                v90 = (uint16_t)v88 == v89;
                v91 = v90 ? (uint64_t)v88 : ((uint64_t)v88 & 0xffffffffffff0000) | v89;
                if (v90) {
                    v92 = v87;
                } else {
                    for (;;) {
                        v93 = (uint8_t)(v91 >> 8) - 1;
                        v94 = atomic_cas16((uint64_t)&v13->f0x14_8, (uint16_t)v91, (uint16_t)(((uint8_t)(v91 >> 8) == 1 ? 255 : (uint32_t)v91 & 0xff) | ((uint32_t)v93 << 8)));
                        v95 = (uint16_t)v91 == v94;
                        if ((uint16_t)v91 != v94) {
                            v91 = v95 ? v91 : (v91 & 0xffffffffffff0000) | v94;
                        } else {
                            v92 = v93;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_d8[24];
                v11 = *(ptr_u *)&local_d8[32];
                if (v92 == 0) {
                    v96 = v61 << 32;
                    v97 = *(uint16_u *)&g_14a9b3dac;
                    v98 = *(uint16_u *)&g_14a9b3dae;
                    v99 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v100 = v97;
                        *(uint16_u *)(g_14a9b3d20 + (v61 << 1)) = v97;
                        v101 = (uint32_t)v99;
                        v102 = (v100 << 32) | ((uint64_t)v98 << 48) | v101;
                        v103 = atomic_cas64((uint64_t)&g_14a9b3da8, v102, (v100 << 48) | v96 | v101);
                        v104 = v102 == v103;
                        v99 = v104 ? v102 : v103;
                        v97 = v99 >> 32;
                        v98 = v99 >> 48;
                    } while (v102 != v103);
                }
            } else {
                sub_144dc2420(a1->f0x1160_64, (uint16_t)a1->f0x11a0_32, local_d8);
            }
        }
        v105 = *(uint32_u *)local_d8;
        v106 = *(uint32_u *)&local_d8[4];
        v107 = *(uint32_u *)&local_d8[8];
        v108 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v6, v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v5, v10)));
        *(uint128_t *)local_d8 = v108;
        v109 = (struct s_140111aa0_33 *)a1->f0x1160_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v109 == NULL) {
            v110 = NULL;
            v111 = 0;
        } else {
            v112 = v11->f0x138b_8;
            v110 = (struct s_140111aa0_38 *)sub_144db7a10(v109->f0x9c_32);
            if (v110 == NULL || v112 == 0) {
                v111 = 0;
            } else {
                v113 = v110->f0x214_16;
                v114 = (uint64_t)v113 & 0xff;
                if (v114 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v114 >> 6) << 3) + 5016) >> ((uint64_t)v113 & 0x3f)) & 1) {
                        v111 = 0;
                        goto L_b102;
                    }
                }
                v115 = ((uint32_t)v113 & 0xffffff00) + v114 + 256;
                v116 = v113;
                v117 = v113;
                for (;;) {
                    v118 = atomic_cas16((uint64_t)&v110->f0x214_8, (uint16_t)v116, v115);
                    v119 = (uint16_t)v116 == v118;
                    v116 = v119 ? v116 : (v116 & 0xffffffffffff0000) | v118;
                    if (v119) break;
                    v115 = (uint32_t)v116 + 256;
                    v117 = v116;
                }
                *(ptr_u *)&local_d8[24] = a2;
                if ((uint16_t)v117 > 255) {
                    if ((uint8_t)v117 != 255) {
                        v120 = v117;
                    } else {
                        do {
                            v121 = v110->f0x214_16;
                        } while ((uint8_t)v121 == 255);
                        v120 = v121;
                    }
                } else {
                    for (;;) {
                    continue_14011202b:
                        v122 = *(uint64_u *)&g_14a9b3da8;
                        v120 = v122 >> 32;
                        if ((uint16_t)(v122 >> 32) == 64) continue;
                        v123 = v122 >> 48;
                        v124 = (uint32_t)(v122 + 1) | ((v123 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v123 << 1)) << 48));
                        v125 = atomic_cas64((uint64_t)&g_14a9b3da8, v122, v124);
                        v126 = v122 == v125;
                        if (!v126) {
                            v127 = v126 ? v122 : v125;
                            for (;;) {
                                v120 = v127 >> 32;
                                if ((uint16_t)(v127 >> 32) == 64) goto continue_14011202b;
                                v128 = v127 >> 48;
                                v129 = (uint32_t)(v127 + 1) | ((v128 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v128 << 1)) << 48));
                                v130 = atomic_cas64((uint64_t)&g_14a9b3da8, v127, v129);
                                v131 = v127 == v130;
                                if (v127 != v130) {
                                    v127 = v131 ? v127 : v130;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v120 <= 63) break;
                    }
                    v132 = v120;
                    v133 = v117 | 0x100;
                    v134 = atomic_cas16((uint64_t)&v110->f0x214_8, (uint16_t)v133, (uint16_t)(v132 | 0x100));
                    v135 = (uint16_t)v133 == v134;
                    v136 = v135 ? (uint64_t)v133 : ((uint64_t)v133 & 0xffffffffffff0000) | v134;
                    while (!v135) {
                        v137 = atomic_cas16((uint64_t)&v110->f0x214_8, (uint16_t)v136, (uint16_t)(((uint32_t)v136 & 0xffffff00) | v132));
                        v135 = (uint16_t)v136 == v137;
                        v136 = v135 ? v136 : (v136 & 0xffffffffffff0000) | v137;
                    }
                }
                v138 = (uint64_t)v120 * 24;
                v139 = v138 + (uint64_t)g_14a9b3708;
                v140 = (void *)g_14a9b3710 + v138;
                v141 = *(uint32_u *)v139;
                for (;;) {
                continue_b85:
                    if ((v141 & 0x1ff0000) == 0) {
                        v142 = atomic_cas32(v139, v141, v141 + 1);
                        v143 = v141 == v142;
                        if (v141 == v142) break;
                        v141 = v143 ? (uint64_t)v141 : (uint64_t)v142;
                    } else {
                        v144 = v141;
                        v145 = atomic_cas32(v139, v141, v141 + 256);
                        v146 = v141 == v145;
                        if (v141 != v145) {
                            v141 = v146 ? v144 : (uint64_t)v145;
                            continue;
                        }
                        v147 = ((uint32_t)*(uint64_u *)v140 >> 7) & 0xffffff;
                        v148 = *(uint64_u *)v140;
                        v149 = v147;
                        while (v149 != 0) {
                            if (v148 < 4294967296) {
                                pause();
                                v148 = *(uint64_u *)v140;
                            } else {
                                v150 = atomic_cas64((uint64_t)v140, (uint64_t)v148, (uint64_t)(v148 + -4294967296));
                                v151 = v148 == v150;
                                v152 = v151 ? v148 : v150;
                                if (v148 == v152) {
                                    v141 = v144;
                                    goto continue_b85;
                                }
                                v148 = v152;
                            }
                            v149 = v149 - 1;
                        }
                        v153 = *(uint64_u *)v140;
                        do {
                            *(uint64_u *)local_e8 = v153;
                            for (; v153 <= 4294967295; v153 = *(uint64_u *)local_e8) {
                                if ((uint8_t)sub_140006180(v140, 1, local_e8) != 0) {
                                    v141 = v144;
                                    goto continue_b85;
                                }
                            }
                            v154 = atomic_cas64((uint64_t)v140, (uint64_t)v153, (uint64_t)(v153 + -4294967296));
                            v155 = v153 == v154;
                            v153 = v155 ? v153 : v154;
                        } while (*(uint64_u *)local_e8 != (uint64_t)v153);
                        v141 = v144;
                    }
                }
                v108 = *(uint128_t *)local_d8;
                a2 = *(ptr_u *)&local_d8[24];
                v156 = (uint32_t)v120 >> 6;
                v157 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v156 << 3) + 5016;
                *(uint64_u *)v157 = *(uint64_u *)v157 | ((uint64_t)1 << (v120 & 0x3f));
                v111 = 1;
            }
        }
    L_b102:
        sub_144e409c0(v110, local_e8);
        sub_144fae500(v110, &local_a8);
        v158 = local_a8;
        v159 = v_fsub32x4(v108, v10);
        *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v158, v158, 2, 0, 5, 7)), v_shuffle32x4(v159, v159, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_shuffle32x4(v159, v159, 2, 0, 5, 7))), *(uint128_u *)local_e8);
        if (v111 == 0) {
            return;
        }
        v160 = v110->f0x214_16;
        v161 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v160 >> 6) << 3) + 5016;
        *(uint64_u *)v161 = *(uint64_u *)v161 & rol64(0xfffffffffffffffe, v160 & 0x3f);
        v162 = (uint8_t)v110->f0x214_16;
        v163 = v162 * 24;
        v164 = v163 + (uint64_t)g_14a9b3708;
        v165 = atomic_add32(v164, 0xffffffff);
        v166 = v165 - 1;
        if ((uint8_t)v166 == 0) {
            if ((v166 & 0xff0000) == 0) {
                if ((v166 & 0xff00) != 0) {
                    v167 = *(uint32_u *)v164;
                    for (;;) {
                        v168 = atomic_cas32(v164, v167, v167 & 0xffff00ff);
                        v169 = v167 == v168;
                        v170 = v169 ? (uint64_t)v167 : (uint64_t)v168;
                        if (v167 != v168) {
                            v167 = v170;
                        } else {
                            break;
                        }
                    }
                    v171 = (v170 >> 8) & 0xff;
                    if (v171 != 0) {
                        v172 = (void *)g_14a9b3710 + v163;
                        v173 = *(uint64_u *)v172;
                        v174 = (uint64_t)v171 << 32;
                        *(uint64_u *)local_e8 = v173;
                        for (;;) {
                            if (v173 < 0) {
                                if ((uint8_t)sub_1400062d0(v172, v171, local_e8) != 0) break;
                                v173 = *(uint64_u *)local_e8;
                            } else {
                                v175 = atomic_cas64((uint64_t)v172, (uint64_t)v173, v173 + v174);
                                v176 = v173 == v175;
                                v173 = v176 ? v173 : v175;
                                if (*(uint64_u *)local_e8 == (uint64_t)v173) break;
                                *(uint64_u *)local_e8 = v173;
                            }
                        }
                    }
                }
            } else {
                v177 = (void *)g_14a9b3718 + v163;
                v178 = v166;
                for (;;) {
                    if (((uint32_t)v178 & 0xff0000) == 0) break;
                    v179 = atomic_cas32(v164, (uint32_t)v178, (uint32_t)(v178 - 0x10000));
                    v180 = (uint32_t)v178 == v179;
                    v181 = v180 ? (uint64_t)(uint32_t)v178 : (uint64_t)v179;
                    v182 = (uint32_t)v178 != v179;
                    if (v182) {
                        v178 = v181;
                    } else {
                        v183 = *(uint64_u *)v177;
                        for (;;) {
                            *(uint64_u *)local_e8 = v183;
                            for (;;) {
                                if (v183 > -1) {
                                    v184 = atomic_cas64((uint64_t)v177, (uint64_t)v183, (uint64_t)(v183 + 4294967296));
                                    v185 = v183 == v184;
                                    v183 = v185 ? v183 : v184;
                                    if (*(uint64_u *)local_e8 == (uint64_t)v183) goto break_b123;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v177, 1, local_e8) != 0) goto break_b123;
                                v183 = *(uint64_u *)local_e8;
                            }
                        }
                    }
                break_b123:
                    if (!v182) break;
                }
            }
        }
        v186 = v110->f0x215_8;
        v187 = v110->f0x214_8;
        v188 = (uint64_t)v186 - 1;
        v189 = ((uint32_t)v186 << 8) | v187;
        v190 = atomic_cas16((uint64_t)&v110->f0x214_8, (uint16_t)v189, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v188 == 0) | v187) | ((uint32_t)(uint8_t)v188 << 8)));
        v191 = (uint16_t)v189 == v190;
        v192 = v191 ? (uint64_t)v189 : ((uint64_t)v189 & 0xffffffffffff0000) | v190;
        if (v191) {
            v193 = v188;
        } else {
            for (;;) {
                v194 = (uint8_t)(v192 >> 8) - 1;
                v195 = atomic_cas16((uint64_t)&v110->f0x214_8, (uint16_t)v192, (uint16_t)(((uint8_t)(v192 >> 8) == 1 ? 255 : (uint32_t)v192 & 0xff) | ((uint32_t)v194 << 8)));
                v196 = (uint16_t)v192 == v195;
                if ((uint16_t)v192 != v195) {
                    v192 = v196 ? v192 : (v192 & 0xffffffffffff0000) | v195;
                } else {
                    v193 = v194;
                    break;
                }
            }
        }
        if (v193 == 0) {
            v197 = v162 << 32;
            v198 = *(uint16_u *)&g_14a9b3dac;
            v199 = *(uint16_u *)&g_14a9b3dae;
            v200 = *(uint32_u *)&g_14a9b3da8;
            do {
                v201 = v198;
                *(uint16_u *)(g_14a9b3d20 + (v162 << 1)) = v198;
                v202 = (uint32_t)v200;
                v203 = (v201 << 32) | ((uint64_t)v199 << 48) | v202;
                v204 = atomic_cas64((uint64_t)&g_14a9b3da8, v203, (v201 << 48) | v197 | v202);
                v205 = v203 == v204;
                v200 = v205 ? v203 : v204;
                v198 = v200 >> 32;
                v199 = v200 >> 48;
            } while (v203 != v204);
        }
    }
    return;
}
