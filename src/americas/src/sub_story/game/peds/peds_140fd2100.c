#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd2100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140fd2100(struct s_140fd2100_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_140fd2100_33 *v1, *v104;
    struct s_140fd2100_35 *v2, *v48, *v153;
    uint8_t v3, v12, v50, v76, v77, v83, v84, v106, v109, v117, v155, v181, v182, v187, v188;
    struct s_140fd2100_36 *v4;
    uint16_t v5, v7, v10, v13, v26, v29, v80, v85, v88, v89, v110, v112, v115, v118, v131, v134, v185,
        v189, v193, v194;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v49, v51, v52, v53, v54,
        v64, v68, v71, v82, v87, v90, v91, v92, v93, v94, v105, v108, v111, v113, v119, v120, v121, v122,
        v124, v125, v126, v127, v133, v135, v136, v141, v154, v156, v157, v158, v159, v169, v173, v176,
        v191, v192, v195, v196, v197, v198;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v58, v60, v61, v69, v78, v79, v114,
        v129, v130, v138, v139, v142, v144, v146, v160, v161, v162, v163, v165, v166, v174, v183, v184;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v59, v66, v70, v72, v75, v81, v86, v95, v116, v123, v128,
        v132, v140, v143, v148, v152, v164, v171, v175, v177, v180, v186, v190, v199;
    void *v32, *v62, *v67, *v97, *v137, *v167, *v172;
    int64_t v40, v42, v44, v45, v46, v63, v65, v73, v74, v145, v147, v149, v150, v151, v168, v170, v178,
        v179;
    struct s_140fd2100_37 *v96;
    uint128_t v98, v100, v101, v102, v103, v200, v201, v202, v203, v204, v205, v206, v207, v208;
    struct s_140fd2100_39 *v99;
    struct s_140fd2100_42 *v107;
    uint8_t local_a1;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[56];

    v1 = (struct s_140fd2100_33 *)a1->f0x1160_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x138b_8;
    v4 = (struct s_140fd2100_36 *)sub_144db7a10(v1->f0x9c_32);
    local_a1 = a4;
    *(ptr_u *)&local_78[48] = v2;
    if (v4 == NULL) {
        sub_144e409c0(v4, local_78);
    } else if (v3 == 0) {
        sub_144e409c0(v4, local_78);
    } else {
        v5 = v4->f0x214_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                sub_144e409c0(v4, local_78);
                goto L_b46;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_78[40] = a1;
        *(ptr_u *)&local_78[32] = a3;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v4->f0x214_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_140fd220f:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_140fd220f;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        *(ptr_u *)&local_78[24] = a2;
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
        continue_b23:
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                v40 = *(uint64_u *)v32;
                v41 = v39;
                while (v41 != 0) {
                    if (v40 < 4294967296) {
                        pause();
                        v40 = *(uint64_u *)v32;
                    } else {
                        v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                        v43 = v40 == v42;
                        v44 = v43 ? v40 : v42;
                        if (v40 == v44) {
                            v33 = v36;
                            goto continue_b23;
                        }
                        v40 = v44;
                    }
                    v41 = v41 - 1;
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_78 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v32, 1, local_78) != 0) {
                            v33 = v36;
                            goto continue_b23;
                        }
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_78 != (uint64_t)v45);
                v33 = v36;
            }
        }
        v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v12 & 0x3f));
        sub_144e409c0(v4, local_78);
        v50 = v4->f0x214_16;
        v51 = (uint64_t)v48 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
        v52 = (uint8_t)v4->f0x214_16;
        v53 = v52 * 24;
        v54 = v53 + (uint64_t)g_14a9b3708;
        v55 = atomic_add32(v54, 0xffffffff);
        v56 = v55 - 1;
        if ((uint8_t)v56 == 0) {
            if ((v56 & 0xff0000) == 0) {
                if ((v56 & 0xff00) != 0) {
                    v57 = *(uint32_u *)v54;
                    for (;;) {
                        v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                        v59 = v57 == v58;
                        v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                        if (v57 != v58) {
                            v57 = v60;
                        } else {
                            break;
                        }
                    }
                    v61 = (v60 >> 8) & 0xff;
                    if (v61 != 0) {
                        v62 = (void *)g_14a9b3710 + v53;
                        v63 = *(uint64_u *)v62;
                        v64 = (uint64_t)v61 << 32;
                        *(uint64_u *)local_98 = v63;
                        for (;;) {
                            if (v63 < 0) {
                                if ((uint8_t)sub_1400062d0(v62, v61, local_98) != 0) break;
                                v63 = *(uint64_u *)local_98;
                            } else {
                                v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                v66 = v63 == v65;
                                v63 = v66 ? v63 : v65;
                                if (*(uint64_u *)local_98 == (uint64_t)v63) break;
                                *(uint64_u *)local_98 = v63;
                            }
                        }
                    }
                }
            } else {
                v67 = (void *)g_14a9b3718 + v53;
                v68 = v56;
                for (;;) {
                    if (((uint32_t)v68 & 0xff0000) == 0) break;
                    v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                    v70 = (uint32_t)v68 == v69;
                    v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                    v72 = (uint32_t)v68 != v69;
                    if (v72) {
                        v68 = v71;
                    } else {
                        v73 = *(uint64_u *)v67;
                        for (;;) {
                            *(uint64_u *)local_98 = v73;
                            for (;;) {
                                if (v73 > -1) {
                                    v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                    v75 = v73 == v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_98 == (uint64_t)v73) goto break_b112;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v67, 1, local_98) != 0) goto break_b112;
                                v73 = *(uint64_u *)local_98;
                            }
                        }
                    }
                break_b112:
                    if (!v72) break;
                }
            }
        }
        v76 = v4->f0x215_8;
        v77 = v4->f0x214_8;
        v78 = (uint64_t)v76 - 1;
        v79 = ((uint32_t)v76 << 8) | v77;
        v80 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
        v81 = (uint16_t)v79 == v80;
        v82 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
        if (v81) {
            v83 = v78;
        } else {
            for (;;) {
                v84 = (uint8_t)(v82 >> 8) - 1;
                v85 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v82, (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v84 << 8)));
                v86 = (uint16_t)v82 == v85;
                if ((uint16_t)v82 != v85) {
                    v82 = v86 ? v82 : (v82 & 0xffffffffffff0000) | v85;
                } else {
                    v83 = v84;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_78[40];
        a3 = *(ptr_u *)&local_78[32];
        a2 = *(ptr_u *)&local_78[24];
        if (v83 == 0) {
            v87 = v52 << 32;
            v88 = *(uint16_u *)&g_14a9b3dac;
            v89 = *(uint16_u *)&g_14a9b3dae;
            v90 = *(uint32_u *)&g_14a9b3da8;
            do {
                v91 = v88;
                *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v88;
                v92 = (uint32_t)v90;
                v93 = (v91 << 32) | ((uint64_t)v89 << 48) | v92;
                v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v93, (v91 << 48) | v87 | v92);
                v95 = v93 == v94;
                v90 = v95 ? v93 : v94;
                v88 = v90 >> 32;
                v89 = v90 >> 48;
            } while (v93 != v94);
        }
    }
L_b46:
    v96 = *(ptr_u *)(a1->f0x1160_64 + 56);
    sub_144e43930(v96, local_88);
    v97 = (void *)v96->f0x20_64;
    if (v97 == NULL) {
        v98 = *(uint128_t *)((void *)v96 + 128);
        v99 = *(ptr_u *)(v96->f0x8_64 + 32);
        v100 = v99->f0x54_32;
        v101 = v99->f0x58_32;
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v103 = v99->f0x50_32;
        *(uint128_t *)local_98 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)((void *)v96 + 112), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)((void *)v96 + 96), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)((void *)v96 + 80), v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v98))));
    } else {
        VCALL(v97, 34)(v97, local_98, *(uint64_u *)local_88);
    }
    v104 = (struct s_140fd2100_33 *)a1->f0x1160_64;
    v105 = *(uint64_u *)&local_78[48] + 5003;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v106 = *(uint8_t *)v105;
    v107 = (struct s_140fd2100_42 *)sub_144db7a10(v104->f0x9c_32);
    if (v107 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144fae500)(v107, local_88,   &v108);
        v109 = local_a1;
    } else if (v106 == 0) {
        ((void (*)(FD_ANYARGS))sub_144fae500)(v107, local_88,   &v108);
        v109 = local_a1;
    } else {
        v110 = v107->f0x214_16;
        v111 = (uint64_t)v110 & 0xff;
        if (v111 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v111 >> 6) << 3) + 5016) >> ((uint64_t)v110 & 0x3f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_144fae500)(v107, local_88,   &v108);
                v109 = local_a1;
                goto L_b95;
            }
        }
        v112 = ((uint32_t)v110 & 0xffffff00) + v111 + 256;
        v113 = v110;
        v114 = v110;
        for (;;) {
            v115 = atomic_cas16((uint64_t)&v107->f0x214_8, (uint16_t)v113, v112);
            v116 = (uint16_t)v113 == v115;
            v113 = v116 ? v113 : (v113 & 0xffffffffffff0000) | v115;
            if (v116) break;
            v112 = (uint32_t)v113 + 256;
            v114 = v113;
        }
        *(ptr_u *)&local_78[40] = a1;
        *(ptr_u *)&local_78[32] = a3;
        if ((uint16_t)v114 > 255) {
            if ((uint8_t)v114 != 255) {
                v117 = v114;
            } else {
                do {
                    v118 = v107->f0x214_16;
                } while ((uint8_t)v118 == 255);
                v117 = v118;
            }
        } else {
            for (;;) {
            continue_140fd2692:
                v119 = *(uint64_u *)&g_14a9b3da8;
                v117 = v119 >> 32;
                if ((uint16_t)(v119 >> 32) == 64) continue;
                v120 = v119 >> 48;
                v121 = (uint32_t)(v119 + 1) | ((v120 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v120 << 1)) << 48));
                v122 = atomic_cas64((uint64_t)&g_14a9b3da8, v119, v121);
                v123 = v119 == v122;
                if (!v123) {
                    v124 = v123 ? v119 : v122;
                    for (;;) {
                        v117 = v124 >> 32;
                        if ((uint16_t)(v124 >> 32) == 64) goto continue_140fd2692;
                        v125 = v124 >> 48;
                        v126 = (uint32_t)(v124 + 1) | ((v125 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v125 << 1)) << 48));
                        v127 = atomic_cas64((uint64_t)&g_14a9b3da8, v124, v126);
                        v128 = v124 == v127;
                        if (v124 != v127) {
                            v124 = v128 ? v124 : v127;
                        } else {
                            break;
                        }
                    }
                }
                if (v117 <= 63) break;
            }
            v129 = v117;
            v130 = v114 | 0x100;
            v131 = atomic_cas16((uint64_t)&v107->f0x214_8, (uint16_t)v130, (uint16_t)(v129 | 0x100));
            v132 = (uint16_t)v130 == v131;
            v133 = v132 ? (uint64_t)v130 : ((uint64_t)v130 & 0xffffffffffff0000) | v131;
            while (!v132) {
                v134 = atomic_cas16((uint64_t)&v107->f0x214_8, (uint16_t)v133, (uint16_t)(((uint32_t)v133 & 0xffffff00) | v129));
                v132 = (uint16_t)v133 == v134;
                v133 = v132 ? v133 : (v133 & 0xffffffffffff0000) | v134;
            }
        }
        *(ptr_u *)&local_78[24] = a2;
        v135 = (uint64_t)v117 * 24;
        v136 = v135 + (uint64_t)g_14a9b3708;
        v137 = (void *)g_14a9b3710 + v135;
        v138 = *(uint32_u *)v136;
        for (;;) {
        continue_b72:
            if ((v138 & 0x1ff0000) == 0) {
                v139 = atomic_cas32(v136, v138, v138 + 1);
                v140 = v138 == v139;
                if (v138 == v139) break;
                v138 = v140 ? (uint64_t)v138 : (uint64_t)v139;
            } else {
                v141 = v138;
                v142 = atomic_cas32(v136, v138, v138 + 256);
                v143 = v138 == v142;
                if (v138 != v142) {
                    v138 = v143 ? v141 : (uint64_t)v142;
                    continue;
                }
                v144 = ((uint32_t)*(uint64_u *)v137 >> 7) & 0xffffff;
                v145 = *(uint64_u *)v137;
                v146 = v144;
                while (v146 != 0) {
                    if (v145 < 4294967296) {
                        pause();
                        v145 = *(uint64_u *)v137;
                    } else {
                        v147 = atomic_cas64((uint64_t)v137, (uint64_t)v145, (uint64_t)(v145 + -4294967296));
                        v148 = v145 == v147;
                        v149 = v148 ? v145 : v147;
                        if (v145 == v149) {
                            v138 = v141;
                            goto continue_b72;
                        }
                        v145 = v149;
                    }
                    v146 = v146 - 1;
                }
                v150 = *(uint64_u *)v137;
                do {
                    *(uint64_u *)local_88 = v150;
                    for (; v150 <= 4294967295; v150 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(v137, 1, local_88) != 0) {
                            v138 = v141;
                            goto continue_b72;
                        }
                    }
                    v151 = atomic_cas64((uint64_t)v137, (uint64_t)v150, (uint64_t)(v150 + -4294967296));
                    v152 = v150 == v151;
                    v150 = v152 ? v150 : v151;
                } while (*(uint64_u *)local_88 != (uint64_t)v150);
                v138 = v141;
            }
        }
        v153 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v154 = (uint64_t)v153 + ((uint64_t)((uint32_t)v117 >> 6) << 3) + 5016;
        *(uint64_u *)v154 = *(uint64_u *)v154 | ((uint64_t)1 << (v117 & 0x3f));
        sub_144fae500(v107, local_88);
        v155 = v107->f0x214_16;
        v156 = (uint64_t)v153 + ((uint64_t)((uint32_t)v155 >> 6) << 3) + 5016;
        *(uint64_u *)v156 = *(uint64_u *)v156 & rol64(0xfffffffffffffffe, v155 & 0x3f);
        v157 = (uint8_t)v107->f0x214_16;
        v158 = v157 * 24;
        v159 = v158 + (uint64_t)g_14a9b3708;
        v160 = atomic_add32(v159, 0xffffffff);
        v161 = v160 - 1;
        if ((uint8_t)v161 == 0) {
            if ((v161 & 0xff0000) == 0) {
                if ((v161 & 0xff00) != 0) {
                    v162 = *(uint32_u *)v159;
                    for (;;) {
                        v163 = atomic_cas32(v159, v162, v162 & 0xffff00ff);
                        v164 = v162 == v163;
                        v165 = v164 ? (uint64_t)v162 : (uint64_t)v163;
                        if (v162 != v163) {
                            v162 = v165;
                        } else {
                            break;
                        }
                    }
                    v166 = (v165 >> 8) & 0xff;
                    if (v166 != 0) {
                        v167 = (void *)g_14a9b3710 + v158;
                        v168 = *(uint64_u *)v167;
                        v169 = (uint64_t)v166 << 32;
                        local_a0 = v168;
                        for (;;) {
                            if (v168 < 0) {
                                if ((uint8_t)sub_1400062d0(v167, v166, &local_a0) != 0) break;
                                v168 = local_a0;
                            } else {
                                v170 = atomic_cas64((uint64_t)v167, (uint64_t)v168, v168 + v169);
                                v171 = v168 == v170;
                                v168 = v171 ? v168 : v170;
                                if (local_a0 == (uint64_t)v168) break;
                                local_a0 = v168;
                            }
                        }
                    }
                }
            } else {
                v172 = (void *)g_14a9b3718 + v158;
                v173 = v161;
                for (;;) {
                    if (((uint32_t)v173 & 0xff0000) == 0) break;
                    v174 = atomic_cas32(v159, (uint32_t)v173, (uint32_t)(v173 - 0x10000));
                    v175 = (uint32_t)v173 == v174;
                    v176 = v175 ? (uint64_t)(uint32_t)v173 : (uint64_t)v174;
                    v177 = (uint32_t)v173 != v174;
                    if (v177) {
                        v173 = v176;
                    } else {
                        v178 = *(uint64_u *)v172;
                        for (;;) {
                            local_a0 = v178;
                            for (;;) {
                                if (v178 > -1) {
                                    v179 = atomic_cas64((uint64_t)v172, (uint64_t)v178, (uint64_t)(v178 + 4294967296));
                                    v180 = v178 == v179;
                                    v178 = v180 ? v178 : v179;
                                    if (local_a0 == (uint64_t)v178) goto break_b126;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v172, 1, &local_a0) != 0) goto break_b126;
                                v178 = local_a0;
                            }
                        }
                    }
                break_b126:
                    if (!v177) break;
                }
            }
        }
        v181 = v107->f0x215_8;
        v182 = v107->f0x214_8;
        v183 = (uint64_t)v181 - 1;
        v184 = ((uint32_t)v181 << 8) | v182;
        v185 = atomic_cas16((uint64_t)&v107->f0x214_8, (uint16_t)v184, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v183 == 0) | v182) | ((uint32_t)(uint8_t)v183 << 8)));
        v186 = (uint16_t)v184 == v185;
        v108 = v186 ? (uint64_t)v184 : ((uint64_t)v184 & 0xffffffffffff0000) | v185;
        if (v186) {
            v187 = v183;
        } else {
            for (;;) {
                v188 = (uint8_t)(v108 >> 8) - 1;
                v189 = atomic_cas16((uint64_t)&v107->f0x214_8, (uint16_t)v108, (uint16_t)(((uint8_t)(v108 >> 8) == 1 ? 255 : (uint32_t)v108 & 0xff) | ((uint32_t)v188 << 8)));
                v190 = (uint16_t)v108 == v189;
                v191 = v190 ? v108 : (v108 & 0xffffffffffff0000) | v189;
                if ((uint16_t)v108 != v189) {
                    v108 = v191;
                } else {
                    v187 = v188;
                    v108 = v191;
                    break;
                }
            }
        }
        a1 = *(ptr_u *)&local_78[40];
        a3 = *(ptr_u *)&local_78[32];
        a2 = *(ptr_u *)&local_78[24];
        v109 = local_a1;
        if (v187 == 0) {
            v192 = v157 << 32;
            v193 = *(uint16_u *)&g_14a9b3dac;
            v194 = *(uint16_u *)&g_14a9b3dae;
            v108 = *(uint32_u *)&g_14a9b3da8;
            do {
                v195 = v193;
                *(uint16_u *)(g_14a9b3d20 + (v157 << 1)) = v193;
                v196 = (uint32_t)v108;
                v197 = (v195 << 32) | ((uint64_t)v194 << 48) | v196;
                v198 = atomic_cas64((uint64_t)&g_14a9b3da8, v197, (v195 << 48) | v192 | v196);
                v199 = v197 == v198;
                v108 = v199 ? v197 : v198;
                v193 = v108 >> 32;
                v194 = v108 >> 48;
            } while (v197 != v198);
        }
    }
L_b95:
    if (v109 == 0) {
        v200 = *(uint128_t *)local_88;
        v201 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)local_98);
        v202 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v201, v201, 1, 2, 4, 7)), v_shuffle32x4(v200, v200, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_shuffle32x4(v201, v201, 2, 0, 5, 7))), *(uint128_u *)local_78);
        v203 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = rsqrtps(v205);
        v207 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v202), *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)) & 0x7fffffff))))) >= 0.54105204f)) {
            return 0;
        }
        v108 = __clobbered_rax;
    }
    return a1->f0x8e2_8 ^ 1;
}
