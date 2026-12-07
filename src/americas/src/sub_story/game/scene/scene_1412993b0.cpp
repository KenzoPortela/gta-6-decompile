#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412993b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14651ccc0::vf106()
{
    uint64_t v1, v2, v4, v10, v15, v17, v19, v21, v23, v25, v29, v31, v32, v34;
    uint32_t v3, v6, v7;
    uint16_t v5, v11, v27, v33;
    struct s_1412993b0_34 *v8, *v24;
    void *v9, *v16, *v20, *v22, *v26;
    struct s_1412993b0_35 *v12;
    uint8_t v13, v14;
    struct s_1412993b0_36 *v18;
    struct s_1412993b0_38 *v28;
    struct s_1412993b0_33 *v30, *v35;

    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4840;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v6 = *(uint16_u *)v4;
        }
        v7 = v6 + 1;
        *(uint16_u *)v4 = v7;
        v8 = (struct s_1412993b0_34 *)this->f0x38_64;
        if (v8 == NULL) {
            v3 = 0xffffffff;
            v1 = v7;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(uint64_u *)v9 + 4842;
            v11 = *(uint16_u *)v10;
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8;
            v14 = v13;
            if (v11 != 0) {
                v15 = v8->f0xa8_64;
                if (v13 == 0) {
                    v14 = 0;
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    for (;;) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v14 = v18->f0x8_8;
                        }
                        if (*(uint64_u *)v16 == v15) break;
                        v19 = *(uint16_u *)v10;
                        v17 = v17 + 1;
                        if (v17 >= v19) goto L_b16;
                        v16 = ((char *)(v16)) + 16;
                    }
                } else {
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    while (*(uint64_u *)v20 != v15) {
                        v17 = v17 + 1;
                        if (v11 == v17) {
                            *(uint16_u *)v10 = v11 + 1;
                            v19 = v11;
                            goto L_b18;
                        }
                        v20 = ((char *)(v20)) + 16;
                    }
                }
                v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                v21 = v1 + (v17 << 4) + 4856;
                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                v3 = (uint16_t)v17;
                goto L_b20;
            }
            v19 = 0;
        L_b16:
            *(uint16_u *)v10 = v19 + 1;
            if (v14 == 0) {
                sub_1455db994();
            }
        L_b18:
            v22 = (void *)v8->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            v1 = sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v3 = (uint16_t)v19;
        }
    }
L_b20:
    v24 = (struct s_1412993b0_34 *)this->f0x38_64;
    if (v24 != NULL) {
        v1 = sub_1401e4020(((struct s_14002eb40_47 *)(v24)));
    }
    if (*(uint16_u *)v2 != 0) {
        return v1;
    }
    if ((int32_t)v3 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
            v29 = v28->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v30 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v33 = *(uint16_u *)(v1 + 4976);
    *(uint16_u *)(v1 + 4976) = v33 - 1;
    if (v33 != 1) {
        return v1;
    }
    v34 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v35 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v35->f0x1440_8 = 1;
        v1 = sub_1400063f0();
        v35->f0x1438_64 = v1;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v1 != v34) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return v1;
}

uint64_t class_14651c380::vf106()
{
    uint64_t rbx;
    uint32_t v1, v7, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v88, v104, v105,
        v107, v108, v109, v111, v112, v120, v129, v130, v150, v159, v169, v177, v178, v182, v184, v186,
        v193, v195, v197;
    struct s_1412996d0_33 *v2;
    uint8_t v3, v4, v37, v38, v44, v45, v57, v58, v62, v63, v96, v127, v128, v134, v135, v139, v148, v149,
        v153, v154;
    struct s_1412996d0_36 *v5;
    uint16_t v6, v41, v46, v49, v50, v60, v65, v79, v81, v131, v136, v141, v142, v151, v156, v170, v172;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64, v67,
        v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v87, v91, v97, v101, v102, v103, v115, v119,
        v122, v133, v138, v140, v143, v144, v145, v146, v155, v158, v160, v161, v162, v164, v165, v166,
        v167, v171, v174, v175, v180, v181;
    struct s_1412996d0_35 *v11, *v90;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v89, v106, v110, v117, v121,
        v123, v126, v132, v137, v147, v152, v157, v163, v168, v173, v179, v183, v188, v192, v194, v199,
        v203;
    void *v23, *v28, *v85, *v92, *v93, *v94, *v95, *v98, *v99, *v100, *v113, *v118, *v176;
    int64_t v24, v26, v34, v35, v114, v116, v124, v125, v185, v187, v189, v190, v191, v196, v198, v200,
        v201, v202;
    uint8_t local_58[24];

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf106();
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        return v1;
    }
    v2 = (struct s_1412996d0_33 *)this->f0x48_64;
    v3 = (this->f0x154_8 & 1) == 0;
    if (((v2 == NULL) | v3) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_1412996d0_36 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 != NULL && v4 != 0) {
        v6 = v5->f0x214_16;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                return VCALL(v5, 52)(v5, this);
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(uint64_u *)(((char *)((void *)v11)) + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v5->f0x214_16;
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
                                v23 = ((char *)((void *)g_14a9b3710)) + v14;
                                v24 = *(uint64_u *)v23;
                                v25 = (uint64_t)v22 << 32;
                                *(uint64_u *)local_58 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_58) != 0) break;
                                        v24 = *(uint64_u *)local_58;
                                    } else {
                                        v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                        v27 = v24 == v26;
                                        v24 = v27 ? v24 : v26;
                                        if (*(uint64_u *)local_58 == (uint64_t)v24) break;
                                        *(uint64_u *)local_58 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v28 = ((char *)((void *)g_14a9b3718)) + v14;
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
                                    *(uint64_u *)local_58 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                            v36 = v34 == v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_58 == (uint64_t)v34) goto break_b132;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v28, 1, local_58) != 0) goto break_b132;
                                        v34 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b132:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v5->f0x215_8;
                v38 = v5->f0x214_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                if (v42) {
                    v44 = v39;
                } else {
                    for (;;) {
                        v45 = (uint8_t)(v43 >> 8) - 1;
                        v46 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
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
                }
                v7 = 0;
            }
        }
        v57 = v5->f0x215_8;
        v58 = v5->f0x214_8;
        v59 = ((uint32_t)v57 << 8) | v58;
        v60 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
        v61 = (uint16_t)v59 == v60;
        if (v61) {
            v62 = v57;
            v63 = v58;
        } else {
            v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
            for (;;) {
                v65 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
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
        *(uint32_u *)&local_58[12] = v7;
        if (v62 == 0) {
            for (;;) {
            continue_141299843:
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
                        if ((uint16_t)(v73 >> 32) == 64) goto continue_141299843;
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
                v81 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v80, v79);
                v82 = (uint16_t)v80 == v81;
                v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                if (v82) break;
                v79 = ((uint32_t)v80 & 0xffffff00) | v78;
            }
            v63 = v68;
        } else {
            for (; v63 == 255; v63 = v5->f0x214_16) {
            }
        }
        v83 = (uint64_t)v63 * 24;
        v84 = v83 + (uint64_t)g_14a9b3708;
        v85 = ((char *)((void *)g_14a9b3718)) + v83;
        v86 = *(uint32_u *)v84;
        for (;;) {
            v87 = v86;
            if ((v86 & 0x10000ff) == 0) {
                v88 = atomic_cas32(v84, v86, v86 | 0x1000000);
                v89 = v86 == v88;
                if (v86 != v88) {
                    v86 = v89 ? v87 : (uint64_t)v88;
                    continue;
                }
                v90 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v91 = (uint64_t)1 << (v63 & 0x3f);
                v92 = ((char *)((void *)v90)) + ((uint32_t)v63 >> 6 << 3);
                v93 = ((char *)(v92)) + 5016;
                *(uint64_u *)v93 = *(uint64_u *)v93 | v91;
                v94 = ((char *)(v92)) + 5008;
                *(uint64_u *)v94 = *(uint64_u *)v94 | v91;
                v95 = (void *)v5->f0x0_64;
                *(ptr_u *)&local_58[16] = ((char *)((void *)v90)) + 5016;
                VTCALL(v95, 52)(v5, this);
                v96 = v5->f0x214_16;
                v97 = rol64(0xfffffffffffffffe, v96 & 0x3f);
                v98 = ((char *)((void *)v90)) + ((uint32_t)v96 >> 6 << 3);
                v99 = ((char *)(v98)) + 5016;
                *(uint64_u *)v99 = *(uint64_u *)v99 & v97;
                v100 = ((char *)(v98)) + 5008;
                *(uint64_u *)v100 = *(uint64_u *)v100 & v97;
                v101 = (uint8_t)v5->f0x214_16;
                v102 = v101 * 24;
                v103 = v102 + (uint64_t)g_14a9b3708;
                v104 = *(uint32_u *)v103;
                for (;;) {
                    v105 = atomic_cas32(v103, v104, v104 & 0xfeffffff);
                    v106 = v104 == v105;
                    v107 = v106 ? (uint64_t)v104 : (uint64_t)v105;
                    if (v104 != v105) {
                        v104 = v107;
                    } else {
                        break;
                    }
                }
                if ((v107 & 0xff0000) == 0) {
                    if ((v107 & 0xff00) != 0) {
                        v108 = *(uint32_u *)v103;
                        for (;;) {
                            v109 = atomic_cas32(v103, v108, v108 & 0xffff00ff);
                            v110 = v108 == v109;
                            v111 = v110 ? (uint64_t)v108 : (uint64_t)v109;
                            if (v108 != v109) {
                                v108 = v111;
                            } else {
                                break;
                            }
                        }
                        v112 = (v111 >> 8) & 0xff;
                        if (v112 != 0) {
                            v113 = ((char *)((void *)g_14a9b3710)) + v102;
                            v114 = *(uint64_u *)v113;
                            v115 = (uint64_t)v112 << 32;
                            *(uint64_u *)local_58 = v114;
                            for (;;) {
                                if (v114 < 0) {
                                    if ((uint8_t)sub_1400062d0(v113, v112, local_58) != 0) break;
                                    v114 = *(uint64_u *)local_58;
                                } else {
                                    v116 = atomic_cas64((uint64_t)v113, (uint64_t)v114, v114 + v115);
                                    v117 = v114 == v116;
                                    v114 = v117 ? v114 : v116;
                                    if (*(uint64_u *)local_58 == (uint64_t)v114) break;
                                    *(uint64_u *)local_58 = v114;
                                }
                            }
                        }
                    }
                } else {
                    v118 = ((char *)((void *)g_14a9b3718)) + v102;
                    v119 = v107 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v119 & 0xff0000) == 0) break;
                        v120 = atomic_cas32(v103, (uint32_t)v119, (uint32_t)(v119 - 0x10000));
                        v121 = (uint32_t)v119 == v120;
                        v122 = v121 ? (uint64_t)(uint32_t)v119 : (uint64_t)v120;
                        v123 = (uint32_t)v119 != v120;
                        if (v123) {
                            v119 = v122;
                        } else {
                            v124 = *(uint64_u *)v118;
                            for (;;) {
                                *(uint64_u *)local_58 = v124;
                                for (;;) {
                                    if (v124 > -1) {
                                        v125 = atomic_cas64((uint64_t)v118, (uint64_t)v124, (uint64_t)(v124 + 4294967296));
                                        v126 = v124 == v125;
                                        v124 = v126 ? v124 : v125;
                                        if (*(uint64_u *)local_58 == (uint64_t)v124) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v118, 1, local_58) != 0) goto break_b59;
                                    v124 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b59:
                        if (!v123) break;
                    }
                }
                v127 = v5->f0x215_8;
                v128 = v5->f0x214_8;
                v129 = (uint64_t)v127 - 1;
                v130 = ((uint32_t)v127 << 8) | v128;
                v131 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v130, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v129 == 0) | v128) | ((uint32_t)(uint8_t)v129 << 8)));
                v132 = (uint16_t)v130 == v131;
                v133 = v132 ? (uint64_t)v130 : ((uint64_t)v130 & 0xffffffffffff0000) | v131;
                if (v132) {
                    v134 = v129;
                } else {
                    for (;;) {
                        v135 = (uint8_t)(v133 >> 8) - 1;
                        v136 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v133, (uint16_t)(((uint8_t)(v133 >> 8) == 1 ? 255 : (uint32_t)v133 & 0xff) | ((uint32_t)v135 << 8)));
                        v137 = (uint16_t)v133 == v136;
                        v138 = v137 ? v133 : (v133 & 0xffffffffffff0000) | v136;
                        if ((uint16_t)v133 != v136) {
                            v133 = v138;
                        } else {
                            v134 = v135;
                            v133 = v138;
                            break;
                        }
                    }
                }
                v139 = *(uint32_u *)&local_58[12];
                if (v134 == 0) {
                    v140 = v101 << 32;
                    v141 = *(uint16_u *)&g_14a9b3dac;
                    v142 = *(uint16_u *)&g_14a9b3dae;
                    v133 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v143 = v141;
                        *(uint16_u *)(g_14a9b3d20 + (v101 << 1)) = v141;
                        v144 = (uint32_t)v133;
                        v145 = (v143 << 32) | ((uint64_t)v142 << 48) | v144;
                        v146 = atomic_cas64((uint64_t)&g_14a9b3da8, v145, (v143 << 48) | v140 | v144);
                        v147 = v145 == v146;
                        v133 = v147 ? v145 : v146;
                        v141 = v133 >> 32;
                        v142 = v133 >> 48;
                    } while (v145 != v146);
                }
                if (v139 != 0) {
                    return v133;
                }
                v148 = v5->f0x215_8;
                v149 = v5->f0x214_8;
                v150 = ((uint32_t)v148 << 8) | v149;
                v151 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v150, (uint16_t)(((uint32_t)(uint8_t)(v148 + 1) << 8) | v149));
                v152 = (uint16_t)v150 == v151;
                if (v152) {
                    v153 = v148;
                    v154 = v149;
                } else {
                    v155 = v152 ? (uint64_t)v150 : ((uint64_t)v150 & 0xffffffffffff0000) | v151;
                    for (;;) {
                        v156 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v155, (uint16_t)((uint32_t)v155 + 256));
                        v157 = (uint16_t)v155 == v156;
                        if ((uint16_t)v155 != v156) {
                            v155 = v157 ? v155 : (v155 & 0xffffffffffff0000) | v156;
                        } else {
                            break;
                        }
                    }
                    v153 = (uint32_t)v155 >> 8;
                    v154 = v155;
                }
                if (v153 == 0) {
                    for (;;) {
                    continue_141299dfa:
                        v158 = *(uint64_u *)&g_14a9b3da8;
                        v159 = v158 >> 32;
                        if ((uint16_t)(v158 >> 32) == 64) continue;
                        v160 = v158 >> 48;
                        v161 = (uint32_t)(v158 + 1) | ((v160 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v160 << 1)) << 48));
                        v162 = atomic_cas64((uint64_t)&g_14a9b3da8, v158, v161);
                        v163 = v158 == v162;
                        if (!v163) {
                            v164 = v163 ? v158 : v162;
                            for (;;) {
                                v159 = v164 >> 32;
                                if ((uint16_t)(v164 >> 32) == 64) goto continue_141299dfa;
                                v165 = v164 >> 48;
                                v166 = (uint32_t)(v164 + 1) | ((v165 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v165 << 1)) << 48));
                                v167 = atomic_cas64((uint64_t)&g_14a9b3da8, v164, v166);
                                v168 = v164 == v167;
                                if (v164 != v167) {
                                    v164 = v168 ? v164 : v167;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v159 <= 63) break;
                    }
                    v169 = (uint8_t)v159;
                    v170 = v169 | 0x100;
                    v171 = (uint32_t)v154 | 0x100;
                    for (;;) {
                        v172 = atomic_cas16((uint64_t)&v5->f0x214_8, (uint16_t)v171, v170);
                        v173 = (uint16_t)v171 == v172;
                        v171 = v173 ? v171 : (v171 & 0xffffffffffff0000) | v172;
                        if (v173) break;
                        v170 = ((uint32_t)v171 & 0xffffff00) | v169;
                    }
                    v154 = v159;
                } else {
                    for (; v154 == 255; v154 = v5->f0x214_16) {
                    }
                }
                v174 = (uint64_t)v154 * 24;
                v175 = v174 + (uint64_t)g_14a9b3708;
                v176 = ((char *)((void *)g_14a9b3710)) + v174;
                v177 = *(uint32_u *)v175;
                for (;;) {
                    if ((v177 & 0x1ff0000) == 0) {
                        v178 = atomic_cas32(v175, v177, v177 + 1);
                        v179 = v177 == v178;
                        if (v177 == v178) {
                            v5 = (struct s_1412996d0_36 *)((uint64_t)1 << (v154 & 0x3f));
                            v180 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v154 >> 6) << 3);
                            *(uint64_u *)v180 = *(uint64_u *)v180 | (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v177 = v179 ? (uint64_t)v177 : (uint64_t)v178;
                    } else {
                        v181 = v177;
                        v182 = atomic_cas32(v175, v177, v177 + 256);
                        v183 = v177 == v182;
                        if (v177 != v182) {
                            v177 = v183 ? v181 : (uint64_t)v182;
                            continue;
                        }
                        v184 = ((uint32_t)*(uint64_u *)v176 >> 7) & 0xffffff;
                        v185 = *(uint64_u *)v176;
                        v186 = v184;
                        while (v186 != 0) {
                            if (v185 < 4294967296) {
                                pause();
                                v185 = *(uint64_u *)v176;
                            } else {
                                v187 = atomic_cas64((uint64_t)v176, (uint64_t)v185, (uint64_t)(v185 + -4294967296));
                                v188 = v185 == v187;
                                v189 = v188 ? v185 : v187;
                                if (v185 == v189) goto L_b119;
                                v185 = v189;
                            }
                            v186 = v186 - 1;
                        }
                        v190 = *(uint64_u *)v176;
                        do {
                            *(uint64_u *)local_58 = v190;
                            for (; v190 <= 4294967295; v190 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v176, 1, local_58) != 0) goto L_b119;
                            }
                            v191 = atomic_cas64((uint64_t)v176, (uint64_t)v190, (uint64_t)(v190 + -4294967296));
                            v192 = v190 == v191;
                            v190 = v192 ? v190 : v191;
                        } while (*(uint64_u *)local_58 != (uint64_t)v190);
                    L_b119:
                        v177 = v181;
                    }
                }
            } else {
                v193 = atomic_cas32(v84, v86, v86 + 0x10000);
                v194 = v86 == v193;
                if (v86 != v193) {
                    v86 = v194 ? v87 : (uint64_t)v193;
                    continue;
                }
                v195 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                if (v195 != 0) {
                    v196 = *(uint64_u *)v85;
                    v197 = v195;
                    for (;;) {
                        if (v196 < 4294967296) {
                            pause();
                            v196 = *(uint64_u *)v85;
                        } else {
                            v198 = atomic_cas64((uint64_t)v85, (uint64_t)v196, (uint64_t)(v196 + -4294967296));
                            v199 = v196 == v198;
                            v200 = v199 ? v196 : v198;
                            if (v196 == v200) goto L_b45;
                            v196 = v200;
                        }
                        if (v197 == 1) break;
                        v197 = v197 - 1;
                    }
                }
                v201 = *(uint64_u *)v85;
                do {
                    *(uint64_u *)local_58 = v201;
                    for (; v201 <= 4294967295; v201 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v85, 1, local_58) != 0) goto L_b45;
                    }
                    v202 = atomic_cas64((uint64_t)v85, (uint64_t)v201, (uint64_t)(v201 + -4294967296));
                    v203 = v201 == v202;
                    v201 = v203 ? v201 : v202;
                } while (*(uint64_u *)local_58 != (uint64_t)v201);
            L_b45:
                v86 = v87;
            }
        }
    }
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v5, 52)(v5, this);
}
