#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/peds/peds_143b9c630.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465343c0::vf4()
{
    struct class_1465343c0 *self = this;
    uint64_t rbp;
    struct s_143b9c670_33 *v1;
    uint8_t v2, v4, v13, v53, v79, v80, v86, v87, v99, v125, v126, v132, v133;
    struct s_143b9c670_36 *v3;
    uint32_t v5, v10, v25, v26, v34, v35, v38, v40, v42, v52, v58, v59, v60, v61, v63, v64, v72, v81,
        v82, v104, v105, v106, v107, v109, v110, v118, v127, v128;
    uint16_t v6, v8, v11, v14, v27, v30, v83, v88, v91, v92, v129, v134, v137, v138;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v37, v49, v50, v51, v54, v55,
        v56, v57, v67, v71, v74, v85, v90, v93, v94, v95, v96, v97, v100, v101, v102, v103, v113, v117,
        v120, v131, v136, v139, v140, v141, v142, v143;
    bool v12, v19, v24, v28, v36, v39, v44, v48, v62, v69, v73, v75, v78, v84, v89, v98, v108, v115, v119,
        v121, v124, v130, v135, v144;
    void *v33, *v65, *v70, *v111, *v116;
    int64_t v41, v43, v45, v46, v47, v66, v68, v76, v77, v112, v114, v122, v123;
    uint8_t local_58[24];

    v1 = (struct s_143b9c670_33 *)self->vt->vf8(self);
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_143b9c670_36 *)sub_144f3aef0(v1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v3->f0xab4_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v5 = 0;
                goto L_b41;
            }
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(ptr_u *)&local_58[16] = self;
        *(uint32_u *)&local_58[12] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v3->f0xab4_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_143b9c771:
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
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_143b9c771;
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
            v27 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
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
                if (v40 != 0) {
                    v41 = *(uint64_u *)v33;
                    v42 = v40;
                    for (;;) {
                        if (v41 < 4294967296) {
                            pause();
                            v41 = *(uint64_u *)v33;
                        } else {
                            v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                            v44 = v41 == v43;
                            v45 = v44 ? v41 : v43;
                            if (v41 == v45) goto L_b39;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_58 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v33, 1, local_58) != 0) goto L_b39;
                    }
                    v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_58 != (uint64_t)v46);
            L_b39:
                v34 = v37;
            }
        }
        self = ((struct class_1465343c0 *)(*(ptr_u *)&local_58[16]));
        v5 = *(uint32_u *)&local_58[12];
        v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b41:
    v50 = sub_1450e52e0(((char *)((void *)v3)) + 16, 228);
    if ((uint32_t)v50 != 0) {
        v51 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v50, 228);
        if ((uint32_t)v51 <= self->f0x10_32) {
            v52 = ((uint64_t)self & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) {
                return v52;
            }
            v53 = v3->f0xab4_16;
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v53 >> 6) << 3) + 5016;
            *(uint64_u *)v54 = *(uint64_u *)v54 & rol64(0xfffffffffffffffe, v53 & 0x3f);
            v55 = (uint8_t)v3->f0xab4_16;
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
                            v65 = ((char *)((void *)g_14a9b3710)) + v56;
                            v66 = *(uint64_u *)v65;
                            v67 = (uint64_t)v64 << 32;
                            *(uint64_u *)local_58 = v66;
                            for (;;) {
                                if (v66 < 0) {
                                    if ((uint8_t)sub_1400062d0(v65, v64, local_58) != 0) break;
                                    v66 = *(uint64_u *)local_58;
                                } else {
                                    v68 = atomic_cas64((uint64_t)v65, (uint64_t)v66, v66 + v67);
                                    v69 = v66 == v68;
                                    v66 = v69 ? v66 : v68;
                                    if (*(uint64_u *)local_58 == (uint64_t)v66) break;
                                    *(uint64_u *)local_58 = v66;
                                }
                            }
                        }
                    }
                } else {
                    v70 = ((char *)((void *)g_14a9b3718)) + v56;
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
                                *(uint64_u *)local_58 = v76;
                                for (;;) {
                                    if (v76 > -1) {
                                        v77 = atomic_cas64((uint64_t)v70, (uint64_t)v76, (uint64_t)(v76 + 4294967296));
                                        v78 = v76 == v77;
                                        v76 = v78 ? v76 : v77;
                                        if (*(uint64_u *)local_58 == (uint64_t)v76) goto break_b88;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v70, 1, local_58) != 0) goto break_b88;
                                    v76 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b88:
                        if (!v75) break;
                    }
                }
            }
            v79 = v3->f0xab5_8;
            v80 = v3->f0xab4_8;
            v81 = (uint64_t)v79 - 1;
            v82 = ((uint32_t)v79 << 8) | v80;
            v83 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v82, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)));
            v84 = (uint16_t)v82 == v83;
            v85 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
            if (v84) {
                v86 = v81;
            } else {
                for (;;) {
                    v87 = (uint8_t)(v85 >> 8) - 1;
                    v88 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v85, (uint16_t)(((uint8_t)(v85 >> 8) == 1 ? 255 : (uint32_t)v85 & 0xff) | ((uint32_t)v87 << 8)));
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
                return v52;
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
            return v52;
        }
    }
    if ((uint8_t)v5 == 0) {
        return 0;
    }
    v99 = v3->f0xab4_16;
    v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v99 >> 6) << 3) + 5016;
    *(uint64_u *)v100 = *(uint64_u *)v100 & rol64(0xfffffffffffffffe, v99 & 0x3f);
    v101 = (uint8_t)v3->f0xab4_16;
    v102 = v101 * 24;
    v103 = v102 + (uint64_t)g_14a9b3708;
    v104 = atomic_add32(v103, 0xffffffff);
    v105 = v104 - 1;
    if ((uint8_t)v105 == 0) {
        if ((v105 & 0xff0000) == 0) {
            if ((v105 & 0xff00) != 0) {
                v106 = *(uint32_u *)v103;
                for (;;) {
                    v107 = atomic_cas32(v103, v106, v106 & 0xffff00ff);
                    v108 = v106 == v107;
                    v109 = v108 ? (uint64_t)v106 : (uint64_t)v107;
                    if (v106 != v107) {
                        v106 = v109;
                    } else {
                        break;
                    }
                }
                v110 = (v109 >> 8) & 0xff;
                if (v110 != 0) {
                    v111 = ((char *)((void *)g_14a9b3710)) + v102;
                    v112 = *(uint64_u *)v111;
                    v113 = (uint64_t)v110 << 32;
                    *(uint64_u *)local_58 = v112;
                    for (;;) {
                        if (v112 < 0) {
                            if ((uint8_t)sub_1400062d0(v111, v110, local_58) != 0) break;
                            v112 = *(uint64_u *)local_58;
                        } else {
                            v114 = atomic_cas64((uint64_t)v111, (uint64_t)v112, v112 + v113);
                            v115 = v112 == v114;
                            v112 = v115 ? v112 : v114;
                            if (*(uint64_u *)local_58 == (uint64_t)v112) break;
                            *(uint64_u *)local_58 = v112;
                        }
                    }
                }
            }
        } else {
            v116 = ((char *)((void *)g_14a9b3718)) + v102;
            v117 = v105;
            for (;;) {
                if (((uint32_t)v117 & 0xff0000) == 0) break;
                v118 = atomic_cas32(v103, (uint32_t)v117, (uint32_t)(v117 - 0x10000));
                v119 = (uint32_t)v117 == v118;
                v120 = v119 ? (uint64_t)(uint32_t)v117 : (uint64_t)v118;
                v121 = (uint32_t)v117 != v118;
                if (v121) {
                    v117 = v120;
                } else {
                    v122 = *(uint64_u *)v116;
                    for (;;) {
                        *(uint64_u *)local_58 = v122;
                        for (;;) {
                            if (v122 > -1) {
                                v123 = atomic_cas64((uint64_t)v116, (uint64_t)v122, (uint64_t)(v122 + 4294967296));
                                v124 = v122 == v123;
                                v122 = v124 ? v122 : v123;
                                if (*(uint64_u *)local_58 == (uint64_t)v122) goto break_b74;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v116, 1, local_58) != 0) goto break_b74;
                            v122 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b74:
                if (!v121) break;
            }
        }
    }
    v125 = v3->f0xab5_8;
    v126 = v3->f0xab4_8;
    v127 = (uint64_t)v125 - 1;
    v128 = ((uint32_t)v125 << 8) | v126;
    v129 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v128, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v127 == 0) | v126) | ((uint32_t)(uint8_t)v127 << 8)));
    v130 = (uint16_t)v128 == v129;
    v131 = v130 ? (uint64_t)v128 : ((uint64_t)v128 & 0xffffffffffff0000) | v129;
    if (v130) {
        v132 = v127;
    } else {
        for (;;) {
            v133 = (uint8_t)(v131 >> 8) - 1;
            v134 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v131, (uint16_t)(((uint8_t)(v131 >> 8) == 1 ? 255 : (uint32_t)v131 & 0xff) | ((uint32_t)v133 << 8)));
            v135 = (uint16_t)v131 == v134;
            if ((uint16_t)v131 != v134) {
                v131 = v135 ? v131 : (v131 & 0xffffffffffff0000) | v134;
            } else {
                v132 = v133;
                break;
            }
        }
    }
    if (v132 == 0) {
        v136 = v101 << 32;
        v137 = *(uint16_u *)&g_14a9b3dac;
        v138 = *(uint16_u *)&g_14a9b3dae;
        v139 = *(uint32_u *)&g_14a9b3da8;
        do {
            v140 = v137;
            *(uint16_u *)(g_14a9b3d20 + (v101 << 1)) = v137;
            v141 = (uint32_t)v139;
            v142 = (v140 << 32) | ((uint64_t)v138 << 48) | v141;
            v143 = atomic_cas64((uint64_t)&g_14a9b3da8, v142, (v140 << 48) | v136 | v141);
            v144 = v142 == v143;
            v139 = v144 ? v142 : v143;
            v137 = v139 >> 32;
            v138 = v139 >> 48;
        } while (v142 != v143);
    }
    return 0;
}
