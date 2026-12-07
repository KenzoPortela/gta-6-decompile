#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14389e840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a39f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"
#include "americas/src/sub_story/game/streaming/streaming_145d978b0.h"

void sub_14389e840(struct s_14389e840_0 *a1)
{
    uint64_t r12;
    uint64_t rdi;
    uint8_t v1, v3, v37, v38, v44, v45, v57, v58, v62, v63, v117, v148, v149, v155, v156, v159, v169,
        v170, v174, v175;
    struct s_14389e840_35 *v2;
    uint32_t v4, v5, v7, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v87, v90, v92,
        v94, v105, v107, v125, v126, v128, v129, v130, v132, v133, v141, v150, v151, v171, v180, v190,
        v198, v199, v203, v205, v207;
    uint16_t v6, v41, v46, v49, v50, v60, v65, v79, v81, v152, v157, v161, v162, v172, v177, v191, v193;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64, v67,
        v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v89, v101, v102, v112, v118, v122, v123, v124,
        v136, v140, v143, v154, v160, v163, v164, v165, v166, v167, v176, v179, v181, v182, v183, v185,
        v186, v187, v188, v192, v195, v196, v201, v202;
    struct s_14389e840_34 *v11, *v116;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v88, v91, v96, v100, v127, v131,
        v138, v142, v144, v147, v153, v158, v168, v173, v178, v184, v189, v194, v200, v204, v209, v213;
    void *v23, *v28, *v85, *v103, *v104, *v119, *v120, *v121, *v134, *v139, *v197;
    int64_t v24, v26, v34, v35, v93, v95, v97, v98, v99, v135, v137, v145, v146, v206, v208, v210, v211,
        v212;
    struct s_1402895d0_0 *v106;
    struct s_140203f50_0 *v108;
    uint128_t v109, v110, v111;
    struct s_1402895d0_0 *v113;
    float v114, v115;
    uint8_t local_68[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_14389e840_35 *)sub_144db7a10(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = 0;
    } else {
        v6 = v2->f0x214_16;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v4 = 0;
                v5 = 0;
                goto L_b42;
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(uint32_u *)&local_68[24] = v4;
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v2->f0x214_16;
                v14 = v13 * 24;
                v15 = v14 + (uint64_t)g_14a9b3708;
                v16 = atomic_add32(v15, 0xffffffff);
                v17 = v16 - 1;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v15;
                            for (;;) {
                                v19 = atomic_cas32(v15, v18, v18 & 0xffff00ff);
                                v20 = v18 == v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = (void *)g_14a9b3710 + v14;
                                v24 = *(uint64_u *)v23;
                                v25 = (uint64_t)v22 << 32;
                                *(uint64_u *)local_68 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_68) != 0) break;
                                        v24 = *(uint64_u *)local_68;
                                    } else {
                                        v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                        v27 = v24 == v26;
                                        v24 = v27 ? v24 : v26;
                                        if (*(uint64_u *)local_68 == (uint64_t)v24) break;
                                        *(uint64_u *)local_68 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v28 = (void *)g_14a9b3718 + v14;
                        v29 = v17;
                        for (;;) {
                            if (((uint32_t)v29 & 0xff0000) == 0) break;
                            v30 = atomic_cas32(v15, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
                            v31 = (uint32_t)v29 == v30;
                            v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                            v33 = (uint32_t)v29 != v30;
                            if (v33) {
                                v29 = v32;
                            } else {
                                v34 = *(uint64_u *)v28;
                                for (;;) {
                                    *(uint64_u *)local_68 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                            v36 = v34 == v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_68 == (uint64_t)v34) goto break_b144;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v28, 1, local_68) != 0) goto break_b144;
                                        v34 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b144:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v2->f0x215_8;
                v38 = v2->f0x214_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                if (v42) {
                    v44 = v39;
                } else {
                    for (;;) {
                        v45 = (uint8_t)(v43 >> 8) - 1;
                        v46 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                        v47 = (uint16_t)v43 == v46;
                        if ((uint16_t)v43 != v46) {
                            v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                        } else {
                            v44 = v45;
                            break;
                        }
                    }
                }
                if (v44 == 0) {
                    v4 = *(uint32_u *)&local_68[24];
                    v48 = v13 << 32;
                    v49 = *(uint16_u *)&g_14a9b3dac;
                    v50 = *(uint16_u *)&g_14a9b3dae;
                    v51 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v52 = v49;
                        *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v49;
                        v53 = (uint32_t)v51;
                        v54 = (v52 << 32) | ((uint64_t)v50 << 48) | v53;
                        v55 = atomic_cas64((uint64_t)&g_14a9b3da8, v54, (v52 << 48) | v48 | v53);
                        v56 = v54 == v55;
                        v51 = v56 ? v54 : v55;
                        v49 = v51 >> 32;
                        v50 = v51 >> 48;
                    } while (v54 != v55);
                } else {
                    v4 = *(uint32_u *)&local_68[24];
                }
                v7 = 0;
            }
        }
        v57 = v2->f0x215_8;
        v58 = v2->f0x214_8;
        v59 = ((uint32_t)v57 << 8) | v58;
        v60 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
        v61 = (uint16_t)v59 == v60;
        if (v61) {
            v62 = v57;
            v63 = v58;
        } else {
            v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
            for (;;) {
                v65 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
                v66 = (uint16_t)v64 == v65;
                if ((uint16_t)v64 != v65) {
                    v64 = v66 ? v64 : (v64 & 0xffffffffffff0000) | v65;
                } else {
                    break;
                }
            }
            v62 = (uint32_t)v64 >> 8;
            v63 = v64;
        }
        *(ptr_u *)&local_68[32] = a1;
        *(uint32_u *)&local_68[20] = v7;
        *(uint32_u *)&local_68[24] = v4;
        if (v62 == 0) {
            for (;;) {
            continue_14389e96d:
                v67 = *(uint64_u *)&g_14a9b3da8;
                v68 = v67 >> 32;
                if ((uint16_t)(v67 >> 32) == 64) continue;
                v69 = v67 >> 48;
                v70 = (uint32_t)(v67 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48));
                v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v67, v70);
                v72 = v67 == v71;
                if (!v72) {
                    v73 = v72 ? v67 : v71;
                    for (;;) {
                        v68 = v73 >> 32;
                        if ((uint16_t)(v73 >> 32) == 64) goto continue_14389e96d;
                        v74 = v73 >> 48;
                        v75 = (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48));
                        v76 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, v75);
                        v77 = v73 == v76;
                        if (v73 != v76) {
                            v73 = v77 ? v73 : v76;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v78 = (uint8_t)v68;
            v79 = v78 | 0x100;
            v80 = (uint32_t)v63 | 0x100;
            for (;;) {
                v81 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v80, v79);
                v82 = (uint16_t)v80 == v81;
                v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                if (v82) break;
                v79 = ((uint32_t)v80 & 0xffffff00) | v78;
            }
            v63 = v68;
        } else {
            for (; v63 == 255; v63 = v2->f0x214_16) {
            }
        }
        v83 = (uint64_t)v63 * 24;
        v84 = v83 + (uint64_t)g_14a9b3708;
        v85 = (void *)g_14a9b3718 + v83;
        v86 = *(uint32_u *)v84;
        for (;;) {
            if ((v86 & 0x10000ff) == 0) {
                v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
                v88 = v86 == v87;
                if (v86 == v87) break;
                v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
            } else {
                v89 = v86;
                v90 = atomic_cas32(v84, v86, v86 + 0x10000);
                v91 = v86 == v90;
                if (v86 != v90) {
                    v86 = v91 ? v89 : (uint64_t)v90;
                    continue;
                }
                v92 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                if (v92 != 0) {
                    v93 = *(uint64_u *)v85;
                    v94 = v92;
                    for (;;) {
                        if (v93 < 4294967296) {
                            pause();
                            v93 = *(uint64_u *)v85;
                        } else {
                            v95 = atomic_cas64((uint64_t)v85, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                            v96 = v93 == v95;
                            v97 = v96 ? v93 : v95;
                            if (v93 == v97) goto L_b40;
                            v93 = v97;
                        }
                        if (v94 == 1) break;
                        v94 = v94 - 1;
                    }
                }
                v98 = *(uint64_u *)v85;
                do {
                    *(uint64_u *)local_68 = v98;
                    for (; v98 <= 4294967295; v98 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v85, 1, local_68) != 0) goto L_b40;
                    }
                    v99 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v100 = v98 == v99;
                    v98 = v100 ? v98 : v99;
                } while (*(uint64_u *)local_68 != (uint64_t)v98);
            L_b40:
                v86 = v89;
            }
        }
        a1 = *(ptr_u *)&local_68[32];
        v5 = *(uint32_u *)&local_68[20];
        v101 = (uint64_t)1 << (v63 & 0x3f);
        v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 >> 6 << 3);
        v103 = (void *)(v102 + 5016);
        *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
        v104 = (void *)(v102 + 5008);
        *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
        v4 = *(uint32_u *)&local_68[24];
    }
    if (v2 == NULL) {
        return;
    }
L_b42:
    if ((v2->f0x225_8 & 2) != 0) {
        v105 = a1->f0x9c_32;
        v106 = (struct s_1402895d0_0 *)sub_144da0df0(v105);
        if (v106 == NULL) {
            v107 = v105;
        } else {
            sub_1403dd6f0(v106);
            sub_1402895d0(v106);
            v107 = a1->f0x9c_32;
        }
        v108 = (struct s_140203f50_0 *)sub_14000b810(v107);
        if (v108 != NULL) {
            if ((uint8_t)sub_140203f50(v108) == 0) {
                sub_144fe4920(v2, local_68);
                v109 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_68, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                if (0.1f > f32_max_x86(as_f32((uint32_t)(v111 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v111))) {
                    v2->f0x225_8 = v2->f0x225_8 & 0xfd;
                }
            }
        }
    }
    v112 = v2->f0x398_64;
    if (v112 != 0) {
        v113 = (struct s_1402895d0_0 *)sub_144da0df0(a1->f0x9c_32);
        if (v113 != NULL) {
            sub_1403dd6f0(v113);
            sub_1402895d0(v113);
            v112 = v2->f0x398_64;
        }
        v114 = *(float_u *)((v2->f0x3b4_32 & 0xfffffffe) != 2 ? (uint64_t)v2 + 840 : (uint64_t)&v2->f0x3a4_32);
        v2->f0x3a4_f32 = v114;
        if (v112 != 0) {
            v115 = v2->f0x3a0_f32;
            if (!(v114 > v115)) {
                if ((uint8_t)sub_1450c9890(a1->f0x9c_32) == 0) {
                    sub_145d978b0(a1);
                }
            } else {
                v2->f0x3a0_f32 = v115 + *(float_u *)&g_14abbef4c;
                sub_14389f390(a1);
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v116 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v117 = v2->f0x214_16;
    v118 = rol64(0xfffffffffffffffe, v117 & 0x3f);
    v119 = (void *)v116 + ((uint32_t)v117 >> 6 << 3);
    v120 = v119 + 5016;
    *(uint64_u *)v120 = *(uint64_u *)v120 & v118;
    v121 = v119 + 5008;
    *(uint64_u *)v121 = *(uint64_u *)v121 & v118;
    *(ptr_u *)&local_68[24] = (void *)v116 + 5016;
    v122 = (uint8_t)v2->f0x214_16;
    v123 = v122 * 24;
    v124 = v123 + (uint64_t)g_14a9b3708;
    v125 = *(uint32_u *)v124;
    for (;;) {
        v126 = atomic_cas32(v124, v125, v125 & 0xfeffffff);
        v127 = v125 == v126;
        v128 = v127 ? (uint64_t)v125 : (uint64_t)v126;
        if (v125 != v126) {
            v125 = v128;
        } else {
            break;
        }
    }
    *(uint32_u *)&local_68[20] = v5;
    if ((v128 & 0xff0000) == 0) {
        if ((v128 & 0xff00) != 0) {
            v129 = *(uint32_u *)v124;
            for (;;) {
                v130 = atomic_cas32(v124, v129, v129 & 0xffff00ff);
                v131 = v129 == v130;
                v132 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                if (v129 != v130) {
                    v129 = v132;
                } else {
                    break;
                }
            }
            v133 = (v132 >> 8) & 0xff;
            if (v133 != 0) {
                v134 = (void *)g_14a9b3710 + v123;
                v135 = *(uint64_u *)v134;
                v136 = (uint64_t)v133 << 32;
                *(uint64_u *)local_68 = v135;
                for (;;) {
                    if (v135 < 0) {
                        if ((uint8_t)sub_1400062d0(v134, v133, local_68) != 0) break;
                        v135 = *(uint64_u *)local_68;
                    } else {
                        v137 = atomic_cas64((uint64_t)v134, (uint64_t)v135, v135 + v136);
                        v138 = v135 == v137;
                        v135 = v138 ? v135 : v137;
                        if (*(uint64_u *)local_68 == (uint64_t)v135) break;
                        *(uint64_u *)local_68 = v135;
                    }
                }
            }
        }
    } else {
        v139 = (void *)g_14a9b3718 + v123;
        v140 = v128 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v140 & 0xff0000) == 0) break;
            v141 = atomic_cas32(v124, (uint32_t)v140, (uint32_t)(v140 - 0x10000));
            v142 = (uint32_t)v140 == v141;
            v143 = v142 ? (uint64_t)(uint32_t)v140 : (uint64_t)v141;
            v144 = (uint32_t)v140 != v141;
            if (v144) {
                v140 = v143;
            } else {
                v145 = *(uint64_u *)v139;
                for (;;) {
                    *(uint64_u *)local_68 = v145;
                    for (;;) {
                        if (v145 > -1) {
                            v146 = atomic_cas64((uint64_t)v139, (uint64_t)v145, (uint64_t)(v145 + 4294967296));
                            v147 = v145 == v146;
                            v145 = v147 ? v145 : v146;
                            if (*(uint64_u *)local_68 == (uint64_t)v145) goto break_b71;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v139, 1, local_68) != 0) goto break_b71;
                        v145 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b71:
            if (!v144) break;
        }
    }
    v148 = v2->f0x215_8;
    v149 = v2->f0x214_8;
    v150 = (uint64_t)v148 - 1;
    v151 = ((uint32_t)v148 << 8) | v149;
    v152 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v151, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v150 == 0) | v149) | ((uint32_t)(uint8_t)v150 << 8)));
    v153 = (uint16_t)v151 == v152;
    v154 = v153 ? (uint64_t)v151 : ((uint64_t)v151 & 0xffffffffffff0000) | v152;
    if (v153) {
        v155 = v150;
    } else {
        for (;;) {
            v156 = (uint8_t)(v154 >> 8) - 1;
            v157 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v154, (uint16_t)(((uint8_t)(v154 >> 8) == 1 ? 255 : (uint32_t)v154 & 0xff) | ((uint32_t)v156 << 8)));
            v158 = (uint16_t)v154 == v157;
            if ((uint16_t)v154 != v157) {
                v154 = v158 ? v154 : (v154 & 0xffffffffffff0000) | v157;
            } else {
                v155 = v156;
                break;
            }
        }
    }
    v159 = *(uint32_u *)&local_68[20];
    if (v155 == 0) {
        v160 = v122 << 32;
        v161 = *(uint16_u *)&g_14a9b3dac;
        v162 = *(uint16_u *)&g_14a9b3dae;
        v163 = *(uint32_u *)&g_14a9b3da8;
        do {
            v164 = v161;
            *(uint16_u *)(g_14a9b3d20 + (v122 << 1)) = v161;
            v165 = (uint32_t)v163;
            v166 = (v164 << 32) | ((uint64_t)v162 << 48) | v165;
            v167 = atomic_cas64((uint64_t)&g_14a9b3da8, v166, (v164 << 48) | v160 | v165);
            v168 = v166 == v167;
            v163 = v168 ? v166 : v167;
            v161 = v163 >> 32;
            v162 = v163 >> 48;
        } while (v166 != v167);
    }
    if (v159 != 0) {
        return;
    }
    v169 = v2->f0x215_8;
    v170 = v2->f0x214_8;
    v171 = ((uint32_t)v169 << 8) | v170;
    v172 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v171, (uint16_t)(((uint32_t)(uint8_t)(v169 + 1) << 8) | v170));
    v173 = (uint16_t)v171 == v172;
    if (v173) {
        v174 = v169;
        v175 = v170;
    } else {
        v176 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
        for (;;) {
            v177 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v176, (uint16_t)((uint32_t)v176 + 256));
            v178 = (uint16_t)v176 == v177;
            if ((uint16_t)v176 != v177) {
                v176 = v178 ? v176 : (v176 & 0xffffffffffff0000) | v177;
            } else {
                break;
            }
        }
        v174 = (uint32_t)v176 >> 8;
        v175 = v176;
    }
    if (v174 != 0) {
        for (; v175 == 255; v175 = v2->f0x214_16) {
        }
    } else {
        for (;;) {
        continue_14389ef40:
            v179 = *(uint64_u *)&g_14a9b3da8;
            v180 = v179 >> 32;
            if ((uint16_t)(v179 >> 32) == 64) continue;
            v181 = v179 >> 48;
            v182 = (uint32_t)(v179 + 1) | ((v181 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v181 << 1)) << 48));
            v183 = atomic_cas64((uint64_t)&g_14a9b3da8, v179, v182);
            v184 = v179 == v183;
            if (!v184) {
                v185 = v184 ? v179 : v183;
                for (;;) {
                    v180 = v185 >> 32;
                    if ((uint16_t)(v185 >> 32) == 64) goto continue_14389ef40;
                    v186 = v185 >> 48;
                    v187 = (uint32_t)(v185 + 1) | ((v186 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v186 << 1)) << 48));
                    v188 = atomic_cas64((uint64_t)&g_14a9b3da8, v185, v187);
                    v189 = v185 == v188;
                    if (v185 != v188) {
                        v185 = v189 ? v185 : v188;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v180 <= 63) break;
        }
        v190 = (uint8_t)v180;
        v191 = v190 | 0x100;
        v192 = (uint32_t)v175 | 0x100;
        for (;;) {
            v193 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v192, v191);
            v194 = (uint16_t)v192 == v193;
            v192 = v194 ? v192 : (v192 & 0xffffffffffff0000) | v193;
            if (v194) break;
            v191 = ((uint32_t)v192 & 0xffffff00) | v190;
        }
        v175 = v180;
    }
    v195 = (uint64_t)v175 * 24;
    v196 = v195 + (uint64_t)g_14a9b3708;
    v197 = (void *)g_14a9b3710 + v195;
    v198 = *(uint32_u *)v196;
    for (;;) {
        if ((v198 & 0x1ff0000) == 0) {
            v199 = atomic_cas32(v196, v198, v198 + 1);
            v200 = v198 == v199;
            if (v198 == v199) {
                v201 = *(uint64_u *)&local_68[24] + ((uint64_t)((uint32_t)v175 >> 6) << 3);
                *(uint64_u *)v201 = *(uint64_u *)v201 | ((uint64_t)1 << (v175 & 0x3f));
                return;
            }
            v198 = v200 ? (uint64_t)v198 : (uint64_t)v199;
        } else {
            v202 = v198;
            v203 = atomic_cas32(v196, v198, v198 + 256);
            v204 = v198 == v203;
            if (v198 != v203) {
                v198 = v204 ? v202 : (uint64_t)v203;
                continue;
            }
            v205 = ((uint32_t)*(uint64_u *)v197 >> 7) & 0xffffff;
            v206 = *(uint64_u *)v197;
            v207 = v205;
            while (v207 != 0) {
                if (v206 < 4294967296) {
                    pause();
                    v206 = *(uint64_u *)v197;
                } else {
                    v208 = atomic_cas64((uint64_t)v197, (uint64_t)v206, (uint64_t)(v206 + -4294967296));
                    v209 = v206 == v208;
                    v210 = v209 ? v206 : v208;
                    if (v206 == v210) goto L_b130;
                    v206 = v210;
                }
                v207 = v207 - 1;
            }
            v211 = *(uint64_u *)v197;
            do {
                *(uint64_u *)local_68 = v211;
                for (; v211 <= 4294967295; v211 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(v197, 1, local_68) != 0) goto L_b130;
                }
                v212 = atomic_cas64((uint64_t)v197, (uint64_t)v211, (uint64_t)(v211 + -4294967296));
                v213 = v211 == v212;
                v211 = v213 ? v211 : v212;
            } while (*(uint64_u *)local_68 != (uint64_t)v211);
        L_b130:
            v198 = v202;
        }
    }
}

void sub_14389f390(struct s_14389f390_0 *a1)
{
    struct s_14389f390_32 *v1;
    struct s_14389f390_33 *v2;
    uint64_t v3, v64, v65, v68, v69;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v53, v54, v55, v57, v58, v59, v66, v67;
    void *v5, *v7, *v56;
    float v19, v49, v50, v51, v52, v60, v61, v63;
    uint8_t v20;
    uint32_t v21, v62;
    struct s_14389f390_34 *v34, *v37;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14389f390_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14389f390_33 *)v1->f0x398_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1416a39f0(v2->f0x1160_64, v2->f0x1198_64);
    sub_144e40a00(v1, &local_b8);
    v4 = local_b8;
    v5 = (void *)a1 + 64;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 96;
    v8 = *(uint128_t *)v7;
    v9 = a1->f0x48_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = v1->f0x36b_8 != 0 ? (uint32_t)(v19 > 0.0f) : (uint32_t)(0.0f > v19);
    if (v1->f0x3b4_32 == 1) {
        if ((uint8_t)(a1->f0xfa_8 - 7) > 1) {
            if (v1->f0x368_8 != 1) {
                v21 = 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1, v14, v15)   != 0 || v20 != 1) {
                v21 = 1;
            } else {
                v22 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(0.9238795f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)))) {
                    v21 = 1;
                } else {
                    sub_144e40a00(v1, local_e8);
                    v25 = *(uint128_t *)local_e8;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v21 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 144.0f) + 1;
                }
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1, v14, v15)   != 0 || v20 != 1) {
            v21 = 1;
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (!(0.9238795f > f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)))) {
                v21 = 1;
            } else {
                sub_144e40a00(v1, local_e8);
                v31 = *(uint128_t *)local_e8;
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v21 = ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 25.0f) << 1) + 1;
            }
        }
        v34 = (struct s_14389f390_34 *)sub_14548bea0(a1->f0x9c_32);
        if (((uint8_t)v21 & 2) == 0) {
            v35 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                *(uint64_u *)local_e8 = 0x3f80000000010000;
                if (v34 == NULL) {
                    *(uint8_t *)local_e8 = v1->f0x369_8;
                    *(uint8_t *)&local_e8[1] = v1->f0x36a_8;
                }
                sub_14598b650(a1, local_e8);
            }
        } else {
            v1->f0x3a0_32 = 0;
            v1->f0x3a4_f32 = v1->f0x350_f32 * 1.5f * v1->f0x35c_f32;
            v1->f0x3b4_32 = v21;
            if ((v1->f0x224_8 & 4) == 0) {
                *(uint64_u *)local_e8 = 0x3f80000000010000;
                if (v34 == NULL) {
                    *(uint8_t *)local_e8 = v1->f0x369_8;
                    *(uint8_t *)&local_e8[1] = v1->f0x36a_8;
                }
                sub_14598b650(a1, local_e8);
            }
            v37 = (struct s_14389f390_34 *)sub_145504340(a1->f0x9c_32);
            if (v37 != NULL) {
                v37->f0x10_8 = v37->f0x10_8 | 0x40;
            }
        }
    }
    if (v1->f0x3ac_8 == 0) {
        v38 = v_fmul32x4(v6, v6);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(v8, 0);
        v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
        v44 = v_select32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
        v45 = rcpps(v44);
        v46 = v_fmul32x4(v10, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
        v47 = rcpps(v46);
        v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v49 = as_f32((uint32_t)v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46));
        v50 = v49 * v49;
        v51 = v50 * v50;
        v52 = f32_fma(v51 * v51 * v49, f32_fma(v50, f32_fma(v50, f32_fma(v50, f32_fma(v50, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v50 * v49, f32_fma(v50, f32_fma(v50, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v48 & (((uint32_t)v46 & 0x80000000) | 0x3fc90fdb)) + v49));
        v53 = insert128(0x3b3bd74a, as_u32(v52), 0, 32);
        v54 = insert128(0x3b3bd74a, as_u32(v52 + as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32);
        v55 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v10)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), v54, v53));
        if (((uint8_t)v3 & (v1->f0x3b4_32 == 2) & (as_f32((uint32_t)(insert128(v55, as_u32(as_f32((uint32_t)v55) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 40.0f)) != 1) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1, v53, v54)   != 0) {
            return;
        }
    }
    v56 = (void *)a1 + 80;
    v57 = *(uint128_t *)v56;
    sub_144fe4920(v1, &local_c8);
    v58 = v_shuffle32x4(v_fmul32x4(v57, local_c8), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & 0x7fffffff)) {
        sub_145d978b0(a1);
    } else {
        if (v1->f0x3ac_8 != 1) {
            v1->f0x3a0_32 = 0;
            v60 = 0.0f;
        } else {
            v60 = as_f32(v1->f0x3a0_32);
        }
        v61 = 0.0f * v1->f0x3a4_f32;
        if (!(v61 > v60)) {
            v62 = 0x3fa00000;
        } else if (v61 >= 1e-6f) {
            v63 = v60 / v61;
            v62 = (uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63) * 1.25f);
        } else {
            v62 = (uint32_t)-(int32_t)(v61 <= v60) & 0x3fa00000;
        }
        v64 = v1->f0x8_64;
        if ((*(uint8_t *)(v1->f0x398_64 + 4504) & 2) == 0) {
            v62 = v62 ^ 0x80000000;
        }
        sub_140577660(v64);
        v65 = v1->f0x8_64;
        v66 = v_fmul32x4(v_fmul32x4(*(uint128_t *)local_e8, 0x3f80000000000000), v_shuffle32x4((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0));
        v67 = (uint32_t)v66;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)v56, v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v5)));
        sub_14084f1f0(v65, &local_d8);
        if (v1->f0x3ac_8 == 0) {
            v68 = *(uint64_u *)&g_146df5b88;
            v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
            *(uint64_u *)&g_146df5b88 = v69;
            v1->f0x3a4_f32 = f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fff), 3.051851e-5f, 1.5f);
            v1->f0x3ac_8 = 1;
        }
    }
    return;
}
