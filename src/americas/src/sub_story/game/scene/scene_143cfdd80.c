#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfdd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401e5b10.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/audio/audio_141a75ac0.h"
#include "americas/src/sub_story/game/scene/scene_141f981a0.h"
#include "americas/src/sub_story/game/physics/physics_14388acf0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143cfdd80(struct s_143cfdd80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v8, v17, v18, v19, v20, v22, v23, v30, v39, v40, v59, v68, v78, v86, v88, v90, v92, v94,
        v108, v118, v119, v121, v122, v123, v125, v126, v134, v143, v144, v164, v173, v183, v191, v192,
        v196, v198, v200;
    uint64_t v2, v3, v9, v10, v11, v13, v14, v15, v16, v26, v29, v32, v43, v48, v51, v52, v53, v54, v55,
        v64, v67, v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v87, v101, v102, v111, v115, v116,
        v117, v129, v133, v136, v147, v153, v156, v157, v158, v159, v160, v169, v172, v174, v175, v176,
        v178, v179, v180, v181, v185, v188, v189, v194, v195;
    uint8_t v4, v6, v37, v38, v44, v45, v57, v58, v62, v63, v110, v141, v142, v148, v149, v152, v162,
        v163, v167, v168;
    struct s_143cfdd80_35 *v5;
    uint16_t v7, v41, v46, v49, v50, v60, v65, v79, v81, v145, v150, v154, v155, v165, v170, v184, v186;
    struct s_143cfdd80_34 *v12, *v109;
    bool v21, v28, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v89, v91, v96, v100, v120, v124,
        v131, v135, v137, v140, v146, v151, v161, v166, v171, v177, v182, v187, v193, v197, v202, v206;
    void *v24, *v85, *v103, *v104, *v112, *v113, *v114, *v127, *v132, *v190;
    int64_t v25, v27, v34, v35, v93, v95, v97, v98, v99, v128, v130, v138, v139, v199, v201, v203, v204,
        v205;
    struct s_143cfdd80_36 *v105;
    struct s_144e98ae0_0 *v106;
    struct s_143cfdd80_37 *v107;
    uint8_t local_60[32];

    v1 = a2;
    v2 = a3;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = 1;
    if (v3 == 0) {
        v5 = NULL;
        *(uint32_u *)&local_60[12] = 0;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_143cfdd80_35 *)sub_144e25990(*(uint32_u *)(v3 + 156));
        if (v5 == NULL) {
            *(uint32_u *)&local_60[12] = 0;
        } else if (v6 == 0) {
            *(uint32_u *)&local_60[12] = 0;
        } else {
            v7 = v5->f0x14_16;
            v8 = (rbx & 0xffffffffffffff00) | 1;
            v9 = (uint64_t)v7 & 0xff;
            if (v9 != 255) {
                v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                    *(uint32_u *)&local_60[12] = 0;
                    goto L_b44;
                }
                v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
                v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
                if ((v13 & v11) != 0) {
                    *(uint8_t *)&local_60[16] = a3;
                    *(uint32_u *)&local_60[8] = a2;
                    *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v5->f0x14_16;
                    v15 = v14 * 24;
                    v16 = v15 + (uint64_t)g_14a9b3708;
                    v17 = atomic_add32(v16, 0xffffffff);
                    v18 = v17 - 1;
                    if ((uint8_t)v18 == 0) {
                        if ((v18 & 0xff0000) == 0) {
                            if ((v18 & 0xff00) != 0) {
                                v19 = *(uint32_u *)v16;
                                for (;;) {
                                    v20 = atomic_cas32(v16, v19, v19 & 0xffff00ff);
                                    v21 = v19 == v20;
                                    v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                    if (v19 != v20) {
                                        v19 = v22;
                                    } else {
                                        break;
                                    }
                                }
                                v23 = (v22 >> 8) & 0xff;
                                if (v23 != 0) {
                                    v24 = (void *)g_14a9b3710 + v15;
                                    v25 = *(uint64_u *)v24;
                                    v26 = (uint64_t)v23 << 32;
                                    *(uint64_u *)local_60 = v25;
                                    for (;;) {
                                        if (v25 < 0) {
                                            if ((uint8_t)sub_1400062d0(v24, v23, local_60) != 0) {
                                                v2 = (uint64_t)local_60;
                                                break;
                                            }
                                            v25 = *(uint64_u *)local_60;
                                        } else {
                                            v27 = atomic_cas64((uint64_t)v24, (uint64_t)v25, v25 + v26);
                                            v28 = v25 == v27;
                                            v25 = v28 ? v25 : v27;
                                            if (*(uint64_u *)local_60 == (uint64_t)v25) {
                                                v2 = (uint64_t)local_60;
                                                break;
                                            }
                                            *(uint64_u *)local_60 = v25;
                                        }
                                    }
                                }
                            }
                        } else {
                            v2 = v15 + (uint64_t)g_14a9b3718;
                            v29 = v18;
                            for (;;) {
                                if (((uint32_t)v29 & 0xff0000) == 0) break;
                                v30 = atomic_cas32(v16, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
                                v31 = (uint32_t)v29 == v30;
                                v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                v33 = (uint32_t)v29 != v30;
                                if (v33) {
                                    v29 = v32;
                                } else {
                                    v34 = *(uint64_u *)v2;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v34;
                                        for (;;) {
                                            if (v34 > -1) {
                                                v35 = atomic_cas64(v2, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                                v36 = v34 == v35;
                                                v34 = v36 ? v34 : v35;
                                                if (*(uint64_u *)local_60 == (uint64_t)v34) goto break_b143;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v2, 1, local_60) != 0) goto break_b143;
                                            v34 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b143:
                                if (!v33) break;
                            }
                        }
                    }
                    v37 = v5->f0x15_8;
                    v38 = v5->f0x14_8;
                    v39 = (uint64_t)v37 - 1;
                    v40 = ((uint32_t)v37 << 8) | v38;
                    v41 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                    v42 = (uint16_t)v40 == v41;
                    v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                    if (v42) {
                        v44 = v39;
                    } else {
                        for (;;) {
                            v45 = (uint8_t)(v43 >> 8) - 1;
                            v46 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                            v47 = (uint16_t)v43 == v46;
                            if ((uint16_t)v43 != v46) {
                                v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                            } else {
                                v44 = v45;
                                break;
                            }
                        }
                    }
                    v1 = *(uint32_u *)&local_60[8];
                    v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)&local_60[16];
                    if (v44 == 0) {
                        v48 = v14 << 32;
                        v49 = *(uint16_u *)&g_14a9b3dac;
                        v50 = *(uint16_u *)&g_14a9b3dae;
                        v51 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v52 = v49;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v49;
                            v53 = (uint32_t)v51;
                            v54 = (v52 << 32) | ((uint64_t)v50 << 48) | v53;
                            v55 = atomic_cas64((uint64_t)&g_14a9b3da8, v54, (v52 << 48) | v48 | v53);
                            v56 = v54 == v55;
                            v51 = v56 ? v54 : v55;
                            v49 = v51 >> 32;
                            v50 = v51 >> 48;
                        } while (v54 != v55);
                    }
                    v8 = 0;
                }
            }
            v57 = v5->f0x15_8;
            v58 = v5->f0x14_8;
            v59 = ((uint32_t)v57 << 8) | v58;
            v60 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
            v61 = (uint16_t)v59 == v60;
            if (v61) {
                v62 = v57;
                v63 = v58;
            } else {
                v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
                for (;;) {
                    v65 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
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
            *(ptr_u *)&local_60[24] = a1;
            *(uint32_u *)&local_60[8] = v1;
            *(uint32_u *)&local_60[12] = v8;
            *(uint8_t *)&local_60[16] = v2;
            if (v62 == 0) {
                for (;;) {
                continue_143cfdeb6:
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
                            if ((uint16_t)(v73 >> 32) == 64) goto continue_143cfdeb6;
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
                    v81 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v80, v79);
                    v82 = (uint16_t)v80 == v81;
                    v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                    if (v82) break;
                    v79 = ((uint32_t)v80 & 0xffffff00) | v78;
                }
                v63 = v68;
            } else {
                for (; v63 == 255; v63 = v5->f0x14_16) {
                }
            }
            v83 = (uint64_t)v63 * 24;
            v84 = v83 + (uint64_t)g_14a9b3708;
            v85 = (void *)g_14a9b3718 + v83;
            v86 = *(uint32_u *)v84;
            for (;;) {
            continue_b27:
                v87 = v86;
                if ((v86 & 0x10000ff) == 0) {
                    v88 = atomic_cas32(v84, v86, v86 | 0x1000000);
                    v89 = v86 == v88;
                    if (v86 == v88) break;
                    v86 = v89 ? v87 : (uint64_t)v88;
                } else {
                    v90 = atomic_cas32(v84, v86, v86 + 0x10000);
                    v91 = v86 == v90;
                    if (v86 != v90) {
                        v86 = v91 ? v87 : (uint64_t)v90;
                        continue;
                    }
                    v92 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                    v93 = *(uint64_u *)v85;
                    v94 = v92;
                    while (v94 != 0) {
                        if (v93 < 4294967296) {
                            pause();
                            v93 = *(uint64_u *)v85;
                        } else {
                            v95 = atomic_cas64((uint64_t)v85, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                            v96 = v93 == v95;
                            v97 = v96 ? v93 : v95;
                            if (v93 == v97) {
                                v86 = v87;
                                goto continue_b27;
                            }
                            v93 = v97;
                        }
                        v94 = v94 - 1;
                    }
                    v98 = *(uint64_u *)v85;
                    do {
                        *(uint64_u *)local_60 = v98;
                        for (; v98 <= 4294967295; v98 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(v85, 1, local_60) != 0) {
                                v86 = v87;
                                goto continue_b27;
                            }
                        }
                        v99 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                        v100 = v98 == v99;
                        v98 = v100 ? v98 : v99;
                    } while (*(uint64_u *)local_60 != (uint64_t)v98);
                    v86 = v87;
                }
            }
            a1 = *(ptr_u *)&local_60[24];
            v1 = *(uint32_u *)&local_60[8];
            v2 = (v87 & 0xffffffffffffff00) | *(uint8_t *)&local_60[16];
            v101 = (uint64_t)1 << (v63 & 0x3f);
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 >> 6 << 3);
            v103 = (void *)(v102 + 5016);
            *(uint64_u *)v103 = *(uint64_u *)v103 | v101;
            v104 = (void *)(v102 + 5008);
            *(uint64_u *)v104 = *(uint64_u *)v104 | v101;
            v4 = 0;
        }
    }
L_b44:
    v105 = (struct s_143cfdd80_36 *)sub_144e98af0(a1->f0x8_64);
    v106 = (struct s_144e98ae0_0 *)v105->f0x170_64;
    v107 = (struct s_143cfdd80_37 *)sub_144e98ae0(v106);
    if ((int32_t)v1 < 0 || v107 == NULL) {
        v108 = 0;
    } else if ((int32_t)v107->f0x12c_32 <= (int32_t)v1) {
        v108 = 0;
    } else if ((*(uint8_t *)((void *)a1 + (int32_t)sub_1447f4a10(v107->f0x78_64, v1) + 648) & 1) == 0) {
        v108 = 0;
    } else if ((uint8_t)sub_14388cdc0(v106, v1, (void *)a1 + 668, (void *)a1 + 688, (uint8_t)v2) == 0) {
        v108 = 0;
    } else if ((uint8_t)sub_141a75ac0(v107, v105, v1) == 0) {
        v108 = 0;
    } else {
        v108 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 1;
        sub_1401e5b10(a1, v1, 1);
        if (v1 == 0) {
            sub_141f981a0(v107, a1->f0x284_32);
        }
    }
    if (((v5 == NULL) | v4) != 0) {
        return v108;
    }
    *(uint32_u *)&local_60[8] = v108;
    v109 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v110 = v5->f0x14_16;
    v111 = rol64(0xfffffffffffffffe, v110 & 0x3f);
    v112 = (void *)v109 + ((uint32_t)v110 >> 6 << 3);
    v113 = v112 + 5016;
    *(uint64_u *)v113 = *(uint64_u *)v113 & v111;
    v114 = v112 + 5008;
    *(uint64_u *)v114 = *(uint64_u *)v114 & v111;
    *(ptr_u *)&local_60[16] = (void *)v109 + 5016;
    v115 = (uint8_t)v5->f0x14_16;
    v116 = v115 * 24;
    v117 = v116 + (uint64_t)g_14a9b3708;
    v118 = *(uint32_u *)v117;
    for (;;) {
        v119 = atomic_cas32(v117, v118, v118 & 0xfeffffff);
        v120 = v118 == v119;
        v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
        if (v118 != v119) {
            v118 = v121;
        } else {
            break;
        }
    }
    if ((v121 & 0xff0000) == 0) {
        if ((v121 & 0xff00) != 0) {
            v122 = *(uint32_u *)v117;
            for (;;) {
                v123 = atomic_cas32(v117, v122, v122 & 0xffff00ff);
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
                v127 = (void *)g_14a9b3710 + v116;
                v128 = *(uint64_u *)v127;
                v129 = (uint64_t)v126 << 32;
                *(uint64_u *)local_60 = v128;
                for (;;) {
                    if (v128 < 0) {
                        if ((uint8_t)sub_1400062d0(v127, v126, local_60) != 0) break;
                        v128 = *(uint64_u *)local_60;
                    } else {
                        v130 = atomic_cas64((uint64_t)v127, (uint64_t)v128, v128 + v129);
                        v131 = v128 == v130;
                        v128 = v131 ? v128 : v130;
                        if (*(uint64_u *)local_60 == (uint64_t)v128) break;
                        *(uint64_u *)local_60 = v128;
                    }
                }
            }
        }
    } else {
        v132 = (void *)g_14a9b3718 + v116;
        v133 = v121 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v133 & 0xff0000) == 0) break;
            v134 = atomic_cas32(v117, (uint32_t)v133, (uint32_t)(v133 - 0x10000));
            v135 = (uint32_t)v133 == v134;
            v136 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
            v137 = (uint32_t)v133 != v134;
            if (v137) {
                v133 = v136;
            } else {
                v138 = *(uint64_u *)v132;
                for (;;) {
                    *(uint64_u *)local_60 = v138;
                    for (;;) {
                        if (v138 > -1) {
                            v139 = atomic_cas64((uint64_t)v132, (uint64_t)v138, (uint64_t)(v138 + 4294967296));
                            v140 = v138 == v139;
                            v138 = v140 ? v138 : v139;
                            if (*(uint64_u *)local_60 == (uint64_t)v138) goto break_b68;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v132, 1, local_60) != 0) goto break_b68;
                        v138 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b68:
            if (!v137) break;
        }
    }
    v141 = v5->f0x15_8;
    v142 = v5->f0x14_8;
    v143 = (uint64_t)v141 - 1;
    v144 = ((uint32_t)v141 << 8) | v142;
    v145 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v144, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)));
    v146 = (uint16_t)v144 == v145;
    v147 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
    if (v146) {
        v148 = v143;
    } else {
        for (;;) {
            v149 = (uint8_t)(v147 >> 8) - 1;
            v150 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v147, (uint16_t)(((uint8_t)(v147 >> 8) == 1 ? 255 : (uint32_t)v147 & 0xff) | ((uint32_t)v149 << 8)));
            v151 = (uint16_t)v147 == v150;
            if ((uint16_t)v147 != v150) {
                v147 = v151 ? v147 : (v147 & 0xffffffffffff0000) | v150;
            } else {
                v148 = v149;
                break;
            }
        }
    }
    v152 = *(uint32_u *)&local_60[12];
    v108 = *(uint32_u *)&local_60[8];
    if (v148 == 0) {
        v153 = v115 << 32;
        v154 = *(uint16_u *)&g_14a9b3dac;
        v155 = *(uint16_u *)&g_14a9b3dae;
        v156 = *(uint32_u *)&g_14a9b3da8;
        do {
            v157 = v154;
            *(uint16_u *)(g_14a9b3d20 + (v115 << 1)) = v154;
            v158 = (uint32_t)v156;
            v159 = (v157 << 32) | ((uint64_t)v155 << 48) | v158;
            v160 = atomic_cas64((uint64_t)&g_14a9b3da8, v159, (v157 << 48) | v153 | v158);
            v161 = v159 == v160;
            v156 = v161 ? v159 : v160;
            v154 = v156 >> 32;
            v155 = v156 >> 48;
        } while (v159 != v160);
    }
    if (v152 != 0) {
        return v108;
    }
    v162 = v5->f0x15_8;
    v163 = v5->f0x14_8;
    v164 = ((uint32_t)v162 << 8) | v163;
    v165 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v164, (uint16_t)(((uint32_t)(uint8_t)(v162 + 1) << 8) | v163));
    v166 = (uint16_t)v164 == v165;
    if (v166) {
        v167 = v162;
        v168 = v163;
    } else {
        v169 = v166 ? (uint64_t)v164 : ((uint64_t)v164 & 0xffffffffffff0000) | v165;
        for (;;) {
            v170 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v169, (uint16_t)((uint32_t)v169 + 256));
            v171 = (uint16_t)v169 == v170;
            if ((uint16_t)v169 != v170) {
                v169 = v171 ? v169 : (v169 & 0xffffffffffff0000) | v170;
            } else {
                break;
            }
        }
        v167 = (uint32_t)v169 >> 8;
        v168 = v169;
    }
    if (v167 == 0) {
        for (;;) {
        continue_143cfe3df:
            v172 = *(uint64_u *)&g_14a9b3da8;
            v173 = v172 >> 32;
            if ((uint16_t)(v172 >> 32) == 64) continue;
            v174 = v172 >> 48;
            v175 = (uint32_t)(v172 + 1) | ((v174 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v174 << 1)) << 48));
            v176 = atomic_cas64((uint64_t)&g_14a9b3da8, v172, v175);
            v177 = v172 == v176;
            if (!v177) {
                v178 = v177 ? v172 : v176;
                for (;;) {
                    v173 = v178 >> 32;
                    if ((uint16_t)(v178 >> 32) == 64) goto continue_143cfe3df;
                    v179 = v178 >> 48;
                    v180 = (uint32_t)(v178 + 1) | ((v179 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v179 << 1)) << 48));
                    v181 = atomic_cas64((uint64_t)&g_14a9b3da8, v178, v180);
                    v182 = v178 == v181;
                    if (v178 != v181) {
                        v178 = v182 ? v178 : v181;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v173 <= 63) break;
        }
        v183 = (uint8_t)v173;
        v184 = v183 | 0x100;
        v185 = (uint32_t)v168 | 0x100;
        for (;;) {
            v186 = atomic_cas16((uint64_t)&v5->f0x14_8, (uint16_t)v185, v184);
            v187 = (uint16_t)v185 == v186;
            v185 = v187 ? v185 : (v185 & 0xffffffffffff0000) | v186;
            if (v187) break;
            v184 = ((uint32_t)v185 & 0xffffff00) | v183;
        }
        v168 = v173;
    } else {
        for (; v168 == 255; v168 = v5->f0x14_16) {
        }
    }
    v188 = (uint64_t)v168 * 24;
    v189 = v188 + (uint64_t)g_14a9b3708;
    v190 = (void *)g_14a9b3710 + v188;
    v191 = *(uint32_u *)v189;
    for (;;) {
    continue_b104:
        if ((v191 & 0x1ff0000) == 0) {
            v192 = atomic_cas32(v189, v191, v191 + 1);
            v193 = v191 == v192;
            if (v191 == v192) {
                v108 = *(uint32_u *)&local_60[8];
                v194 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v168 >> 6) << 3);
                *(uint64_u *)v194 = *(uint64_u *)v194 | ((uint64_t)1 << (v168 & 0x3f));
                break;
            }
            v191 = v193 ? (uint64_t)v191 : (uint64_t)v192;
        } else {
            v195 = v191;
            v196 = atomic_cas32(v189, v191, v191 + 256);
            v197 = v191 == v196;
            if (v191 != v196) {
                v191 = v197 ? v195 : (uint64_t)v196;
                continue;
            }
            v198 = ((uint32_t)*(uint64_u *)v190 >> 7) & 0xffffff;
            v199 = *(uint64_u *)v190;
            v200 = v198;
            while (v200 != 0) {
                if (v199 < 4294967296) {
                    pause();
                    v199 = *(uint64_u *)v190;
                } else {
                    v201 = atomic_cas64((uint64_t)v190, (uint64_t)v199, (uint64_t)(v199 + -4294967296));
                    v202 = v199 == v201;
                    v203 = v202 ? v199 : v201;
                    if (v199 == v203) {
                        v191 = v195;
                        goto continue_b104;
                    }
                    v199 = v203;
                }
                v200 = v200 - 1;
            }
            v204 = *(uint64_u *)v190;
            do {
                *(uint64_u *)local_60 = v204;
                for (; v204 <= 4294967295; v204 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v190, 1, local_60) != 0) {
                        v191 = v195;
                        goto continue_b104;
                    }
                }
                v205 = atomic_cas64((uint64_t)v190, (uint64_t)v204, (uint64_t)(v204 + -4294967296));
                v206 = v204 == v205;
                v204 = v206 ? v204 : v205;
            } while (*(uint64_u *)local_60 != (uint64_t)v204);
            v191 = v195;
        }
    }
    return v108;
}
