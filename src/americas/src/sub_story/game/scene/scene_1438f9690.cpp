#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438f9690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14651c380::vf65(struct s_1438f9690_1 *a2)
{
    uint8_t v1, v2, v3, v4, v5, v7, v9, v10, v20, v50, v76, v77, v83, v84;
    struct s_1438f9690_33 *v6;
    uint64_t v8, v14, v16, v22, v23, v24, v25, v27, v28, v29, v30, v36, v38, v39, v44, v45, v46, v48,
        v49, v51, v52, v53, v54, v64, v68, v71, v88, v91, v92, v96;
    struct s_1438f9690_36 *v11, *v82, *v87, *v93, *v94;
    bool v12, v19, v26, v31, v35, v43, v59, v66, v70, v72, v75, v81, v86, v95, v98, v103, v107;
    uint16_t v13, v15, v18, v21, v34, v37, v80, v85, v89, v90;
    uint32_t v17, v32, v33, v41, v42, v55, v56, v57, v58, v60, v61, v69, v78, v79, v97, v99, v101;
    void *v40, *v62, *v67;
    struct s_1438f9690_35 *v47;
    int64_t v63, v65, v73, v74, v100, v102, v104, v105, v106;
    uint8_t local_60[32];

    v1 = this->f0x154_8;
    if ((v1 & 4) != 0) {
        return 0 & 1;
    }
    if (this->f0x156_8 == 1) {
        v2 = this->f0x1a_8;
        v3 = (v2 & 0x20) == 0;
        if ((v2 & 0x10) == 0) {
            if ((v3 | ((this->f0x1c_8 & 8) >> 3)) != 0 && this->f0x28_64 == 0) goto L_b11;
        }
    }
    if (a2->f0x156_8 == 1) {
        v4 = a2->f0x1a_8;
        v5 = (v4 & 0x20) == 0;
        if ((v4 & 0x10) == 0) {
            if ((v5 | ((a2->f0x1c_8 & 8) >> 3)) != 0 && a2->f0x28_64 == 0) goto L_b11;
        }
    }
    if ((this->f0xfa_8 & 8) != 0 && (a2->f0xfa_8 & 8) != 0) {
        return 0 & 1;
    }
L_b11:
    v6 = (struct s_1438f9690_33 *)this->f0x48_64;
    if (((v6 == NULL) | ((v1 & 1) == 0)) != 0) {
        return 1 & 1;
    }
    v7 = a2->f0x154_8 & 1;
    *(ptr_u *)&local_60[16] = a2;
    *(ptr_u *)&local_60[8] = this;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = a2->f0x48_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v10 = v9;
    v11 = (struct s_1438f9690_36 *)sub_1450bb780(v6->f0x9c_32);
    v12 = v11 == NULL;
    if (v12 || v9 == 0) {
        if (v12) {
            return (v12 | v10) & 1;
        }
    } else {
        v13 = v11->f0x214_16;
        v14 = (uint64_t)v13 & 0xff;
        if (v14 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016) >> ((uint64_t)v13 & 0x3f)) & 1) {
            v11 = (struct s_1438f9690_36 *)VCALL(v11, 23)(v11, *(uint64_u *)&local_60[8], *(uint64_u *)&local_60[16], v8);
            v10 = (uint8_t)(uint64_t)v11;
            return (v12 | v10) & 1;
        }
        v15 = ((uint32_t)v13 & 0xffffff00) + v14 + 256;
        v16 = v13;
        v17 = v13;
        for (;;) {
            v18 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v16, v15);
            v19 = (uint16_t)v16 == v18;
            v16 = v19 ? v16 : (v16 & 0xffffffffffff0000) | v18;
            if (v19) break;
            v15 = (uint32_t)v16 + 256;
            v17 = v16;
        }
        *(uint64_u *)&local_60[24] = v8;
        if ((uint16_t)v17 > 255) {
            if ((uint8_t)v17 != 255) {
                v20 = v17;
            } else {
                do {
                    v21 = v11->f0x214_16;
                } while ((uint8_t)v21 == 255);
                v20 = v21;
            }
        } else {
            for (;;) {
            continue_1438f984f:
                v22 = *(uint64_u *)&g_14a9b3da8;
                v20 = v22 >> 32;
                if ((uint16_t)(v22 >> 32) == 64) continue;
                v23 = v22 >> 48;
                v24 = (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48));
                v25 = atomic_cas64((uint64_t)&g_14a9b3da8, v22, v24);
                v26 = v22 == v25;
                if (!v26) {
                    v27 = v26 ? v22 : v25;
                    for (;;) {
                        v20 = v27 >> 32;
                        if ((uint16_t)(v27 >> 32) == 64) goto continue_1438f984f;
                        v28 = v27 >> 48;
                        v29 = (uint32_t)(v27 + 1) | ((v28 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v28 << 1)) << 48));
                        v30 = atomic_cas64((uint64_t)&g_14a9b3da8, v27, v29);
                        v31 = v27 == v30;
                        if (v27 != v30) {
                            v27 = v31 ? v27 : v30;
                        } else {
                            break;
                        }
                    }
                }
                if (v20 <= 63) break;
            }
            v32 = v20;
            v33 = v17 | 0x100;
            v34 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v33, (uint16_t)(v32 | 0x100));
            v35 = (uint16_t)v33 == v34;
            v36 = v35 ? (uint64_t)v33 : ((uint64_t)v33 & 0xffffffffffff0000) | v34;
            while (!v35) {
                v37 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v36, (uint16_t)(((uint32_t)v36 & 0xffffff00) | v32));
                v35 = (uint16_t)v36 == v37;
                v36 = v35 ? v36 : (v36 & 0xffffffffffff0000) | v37;
            }
        }
        v38 = (uint64_t)v20 * 24;
        v39 = v38 + (uint64_t)g_14a9b3708;
        v40 = ((char *)((void *)g_14a9b3710)) + v38;
        v41 = *(uint32_u *)v39;
        for (;;) {
            if ((v41 & 0x1ff0000) == 0) {
                v42 = atomic_cas32(v39, v41, v41 + 1);
                v43 = v41 == v42;
                if (v41 != v42) {
                    v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                    continue;
                }
                v44 = *(uint64_u *)&local_60[8];
                v45 = *(uint64_u *)&local_60[16];
                v46 = *(uint64_u *)&local_60[24];
                v47 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v48 = (uint64_t)v47 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 5016;
                *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v20 & 0x3f));
                v49 = VCALL(v11, 23)(v11, v44, v45, v46);
                v50 = v11->f0x214_16;
                v51 = (uint64_t)v47 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
                v10 = v49;
                v52 = (uint8_t)v11->f0x214_16;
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
                                v62 = ((char *)((void *)g_14a9b3710)) + v53;
                                v63 = *(uint64_u *)v62;
                                v64 = (uint64_t)v61 << 32;
                                *(uint64_u *)local_60 = v63;
                                for (;;) {
                                    if (v63 < 0) {
                                        if ((uint8_t)sub_1400062d0(v62, v61, local_60) != 0) break;
                                        v63 = *(uint64_u *)local_60;
                                    } else {
                                        v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                        v66 = v63 == v65;
                                        v63 = v66 ? v63 : v65;
                                        if (*(uint64_u *)local_60 == (uint64_t)v63) break;
                                        *(uint64_u *)local_60 = v63;
                                    }
                                }
                            }
                        }
                    } else {
                        v67 = ((char *)((void *)g_14a9b3718)) + v53;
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
                                    *(uint64_u *)local_60 = v73;
                                    for (;;) {
                                        if (v73 > -1) {
                                            v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                            v75 = v73 == v74;
                                            v73 = v75 ? v73 : v74;
                                            if (*(uint64_u *)local_60 == (uint64_t)v73) goto break_b77;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v67, 1, local_60) != 0) goto break_b77;
                                        v73 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b77:
                            if (!v72) break;
                        }
                    }
                }
                v76 = v11->f0x215_8;
                v77 = v11->f0x214_8;
                v78 = (uint64_t)v76 - 1;
                v79 = ((uint32_t)v76 << 8) | v77;
                v80 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
                v81 = (uint16_t)v79 == v80;
                v82 = (struct s_1438f9690_36 *)(v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80);
                if (v81) {
                    v83 = v78;
                } else {
                    for (;;) {
                        v84 = (uint8_t)((uint64_t)v82 >> 8) - 1;
                        v85 = atomic_cas16((uint64_t)&v11->f0x214_8, (uint16_t)(uint64_t)v82, (uint16_t)(((uint8_t)((uint64_t)v82 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v82 & 0xff) | ((uint32_t)v84 << 8)));
                        v86 = (uint16_t)(uint64_t)v82 == v85;
                        v87 = (struct s_1438f9690_36 *)(v86 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v85);
                        if ((uint16_t)(uint64_t)v82 != v85) {
                            v82 = v87;
                        } else {
                            v83 = v84;
                            v82 = v87;
                            break;
                        }
                    }
                }
                if (v83 != 0) {
                    v11 = v82;
                    return (v12 | v10) & 1;
                }
                v88 = v52 << 32;
                v89 = *(uint16_u *)&g_14a9b3dac;
                v90 = *(uint16_u *)&g_14a9b3dae;
                v11 = (struct s_1438f9690_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v91 = v89;
                    *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v89;
                    v92 = (uint32_t)(uint64_t)v11;
                    v93 = (struct s_1438f9690_36 *)((v91 << 32) | ((uint64_t)v90 << 48) | v92);
                    v94 = (struct s_1438f9690_36 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v93, (v91 << 48) | v88 | v92);
                    v95 = v93 == v94;
                    v11 = v95 ? v93 : v94;
                    if (v93 == v94) {
                        return (v12 | v10) & 1;
                    }
                    v89 = (uint64_t)v11 >> 32;
                    v90 = (uint64_t)v11 >> 48;
                }
            } else {
                v96 = v41;
                v97 = atomic_cas32(v39, v41, v41 + 256);
                v98 = v41 == v97;
                if (v41 != v97) {
                    v41 = v98 ? v96 : (uint64_t)v97;
                    continue;
                }
                v99 = ((uint32_t)*(uint64_u *)v40 >> 7) & 0xffffff;
                v100 = *(uint64_u *)v40;
                v101 = v99;
                while (v101 != 0) {
                    if (v100 < 4294967296) {
                        pause();
                        v100 = *(uint64_u *)v40;
                    } else {
                        v102 = atomic_cas64((uint64_t)v40, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                        v103 = v100 == v102;
                        v104 = v103 ? v100 : v102;
                        if (v100 == v104) goto L_b56;
                        v100 = v104;
                    }
                    v101 = v101 - 1;
                }
                v105 = *(uint64_u *)v40;
                do {
                    *(uint64_u *)local_60 = v105;
                    for (; v105 <= 4294967295; v105 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v40, 1, local_60) != 0) goto L_b56;
                    }
                    v106 = atomic_cas64((uint64_t)v40, (uint64_t)v105, (uint64_t)(v105 + -4294967296));
                    v107 = v105 == v106;
                    v105 = v107 ? v105 : v106;
                } while (*(uint64_u *)local_60 != (uint64_t)v105);
            L_b56:
                v41 = v96;
            }
        }
    }
    v11 = (struct s_1438f9690_36 *)VCALL(v11, 23)(v11, *(uint64_u *)&local_60[8], *(uint64_u *)&local_60[16], v8);
    v10 = (uint8_t)(uint64_t)v11;
    return (v12 | v10) & 1;
}
