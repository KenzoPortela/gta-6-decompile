#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d1c620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/audio/audio_143869da0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143d1c620(struct s_143d1c620_0 *a1, struct s_143d1c620_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v4, v8, v9, v18, v34, v35, v44, v45, v48, v50, v52, v62, v68, v69, v70, v71, v73, v74,
        v81, v90, v91;
    struct s_143d1c620_34 *v2;
    uint64_t v3, v5, v15, v19, v24, v25, v26, v27, v29, v30, v31, v32, v38, v41, v42, v47, v59, v64, v65,
        v66, v67, v77, v83, v95, v99, v102, v103, v104, v105, v106;
    struct s_143d1c620_36 *v6;
    struct s_143d1c620_35 *v7;
    uint8_t v10, v12, v13, v22, v61, v63, v88, v89, v94, v96;
    struct s_143d1c620_38 *v11;
    uint16_t v14, v16, v20, v23, v36, v39, v92, v97, v100, v101;
    bool v17, v21, v28, v33, v37, v40, v46, v49, v54, v58, v72, v79, v82, v84, v87, v93, v98, v107;
    void *v43, *v75, *v80;
    int64_t v51, v53, v55, v56, v57, v76, v78, v85, v86;
    struct s_143d1c620_39 *v60;
    struct s_143d1c620_40 *v108;
    uint8_t local_70[48];

    v1 = a1->f0x94c_32;
    *(ptr_u *)&local_70[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&local_70[32] + 2384);
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[24] = a2;
    *(uint64_u *)&local_70[40] = v3 + 5003;
    *(uint64_u *)&local_70[8] = v3 + 5016;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v6 = (struct s_143d1c620_36 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(ptr_u *)&local_70[16] = v6;
        if (v6 == NULL) {
            v10 = 0;
            v11 = NULL;
            v12 = 0;
        } else {
            v13 = *(uint8_t *)*(uint64_u *)&local_70[40];
            v11 = (struct s_143d1c620_38 *)sub_1450ed6c0(v6->f0x9c_32);
            v10 = v11 != NULL;
            if (v11 == NULL || v13 == 0) {
                v12 = 0;
            } else {
                v14 = v11->f0x158_16;
                v15 = (uint64_t)v14 & 0xff;
                if (v15 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v15 >> 6) << 3)) >> ((uint64_t)v14 & 0x3f)) & 1) {
                        v10 = 1;
                        v12 = 0;
                        goto L_b48;
                    }
                }
                v16 = atomic_cas16((uint64_t)&v11->f0x158_8, v14, (uint16_t)(((uint32_t)v14 & 0xffffff00) + v15 + 256));
                v17 = v14 == v16;
                if (v17) {
                    v18 = v14;
                } else {
                    v19 = v17 ? (uint64_t)v14 : (uint64_t)v16;
                    for (;;) {
                        v20 = atomic_cas16((uint64_t)&v11->f0x158_8, (uint16_t)v19, (uint16_t)((uint32_t)v19 + 256));
                        v21 = (uint16_t)v19 == v20;
                        if ((uint16_t)v19 != v20) {
                            v19 = v21 ? v19 : (v19 & 0xffffffffffff0000) | v20;
                        } else {
                            v18 = v19;
                            break;
                        }
                    }
                }
                if ((uint16_t)v18 > 255) {
                    if ((uint8_t)v18 != 255) {
                        v22 = v18;
                    } else {
                        do {
                            v23 = v11->f0x158_16;
                        } while ((uint8_t)v23 == 255);
                        v22 = v23;
                    }
                } else {
                    for (;;) {
                    continue_143d1c7d7:
                        v24 = *(uint64_u *)&g_14a9b3da8;
                        v22 = v24 >> 32;
                        if ((uint16_t)(v24 >> 32) == 64) continue;
                        v25 = v24 >> 48;
                        v26 = (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48));
                        v27 = atomic_cas64((uint64_t)&g_14a9b3da8, v24, v26);
                        v28 = v24 == v27;
                        if (!v28) {
                            v29 = v28 ? v24 : v27;
                            for (;;) {
                                v22 = v29 >> 32;
                                if ((uint16_t)(v29 >> 32) == 64) goto continue_143d1c7d7;
                                v30 = v29 >> 48;
                                v31 = (uint32_t)(v29 + 1) | ((v30 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v30 << 1)) << 48));
                                v32 = atomic_cas64((uint64_t)&g_14a9b3da8, v29, v31);
                                v33 = v29 == v32;
                                if (v29 != v32) {
                                    v29 = v33 ? v29 : v32;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v22 <= 63) break;
                    }
                    v34 = v22;
                    v35 = v18 | 0x100;
                    v36 = atomic_cas16((uint64_t)&v11->f0x158_8, (uint16_t)v35, (uint16_t)(v34 | 0x100));
                    v37 = (uint16_t)v35 == v36;
                    if (!v37) {
                        v38 = v37 ? (uint64_t)v35 : ((uint64_t)v35 & 0xffffffffffff0000) | v36;
                        for (;;) {
                            v39 = atomic_cas16((uint64_t)&v11->f0x158_8, (uint16_t)v38, (uint16_t)(((uint32_t)v38 & 0xffffff00) | v34));
                            v40 = (uint16_t)v38 == v39;
                            if ((uint16_t)v38 != v39) {
                                v38 = v40 ? v38 : (v38 & 0xffffffffffff0000) | v39;
                            } else {
                                break;
                            }
                        }
                    }
                }
                v41 = (uint64_t)v22 * 24;
                v42 = v41 + (uint64_t)g_14a9b3708;
                v43 = (void *)g_14a9b3710 + v41;
                v44 = *(uint32_u *)v42;
                for (;;) {
                continue_b31:
                    if ((v44 & 0x1ff0000) == 0) {
                        v45 = atomic_cas32(v42, v44, v44 + 1);
                        v46 = v44 == v45;
                        if (v44 == v45) break;
                        v44 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                    } else {
                        v47 = v44;
                        v48 = atomic_cas32(v42, v44, v44 + 256);
                        v49 = v44 == v48;
                        if (v44 != v48) {
                            v44 = v49 ? v47 : (uint64_t)v48;
                            continue;
                        }
                        v50 = ((uint32_t)*(uint64_u *)v43 >> 7) & 0xffffff;
                        v51 = *(uint64_u *)v43;
                        v52 = v50;
                        while (v52 != 0) {
                            if (v51 < 4294967296) {
                                pause();
                                v51 = *(uint64_u *)v43;
                            } else {
                                v53 = atomic_cas64((uint64_t)v43, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                                v54 = v51 == v53;
                                v55 = v54 ? v51 : v53;
                                if (v51 == v55) {
                                    v44 = v47;
                                    goto continue_b31;
                                }
                                v51 = v55;
                            }
                            v52 = v52 - 1;
                        }
                        v56 = *(uint64_u *)v43;
                        do {
                            *(uint64_u *)local_70 = v56;
                            for (; v56 <= 4294967295; v56 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(v43, 1, local_70) != 0) {
                                    v44 = v47;
                                    goto continue_b31;
                                }
                            }
                            v57 = atomic_cas64((uint64_t)v43, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                            v58 = v56 == v57;
                            v56 = v58 ? v56 : v57;
                        } while (*(uint64_u *)local_70 != (uint64_t)v56);
                        v44 = v47;
                    }
                }
                v59 = *(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v22 >> 6) << 3);
                *(uint64_u *)v59 = *(uint64_u *)v59 | ((uint64_t)1 << (v22 & 0x3f));
                a2 = *(ptr_u *)&local_70[24];
                v10 = 1;
                v12 = 1;
            }
        }
    L_b48:
        v60 = (struct s_143d1c620_39 *)sub_144da0df0(a2->f0x9c_32);
        if (v60 == NULL || (v60->f0x28_8 & 6) != 0) {
            v61 = v10 & v2->f0x8_8;
            v10 = v61;
            if (v61 != 1) goto L_b58;
            if (v11->f0x10_64 == (uint64_t)a2) {
                v2->f0x4_32 = 2;
            }
        } else {
            if (v10 == 0 || v11->f0x10_64 != (uint64_t)a2) {
                if ((uint8_t)sub_14386a200(*(uint64_u *)&local_70[16], a2) != 0) {
                    v62 = 3;
                } else {
                    if (v2->f0x4_32 != 2) goto L_b58;
                    v62 = 1;
                }
                v2->f0x4_32 = v62;
                goto L_b58;
            }
            v2->f0x4_32 = 2;
        }
        if (v12 != 0) goto L_b62;
        r12 = v10;
        goto continue_b68;
    L_b58:
        if (((v11 != NULL) & v12) == 0) {
            r12 = v10;
            goto continue_b68;
        }
    L_b62:
        *(ptr_u *)&local_70[16] = v2;
        v63 = v11->f0x158_16;
        v64 = *(uint64_u *)&local_70[8] + ((uint64_t)((uint32_t)v63 >> 6) << 3);
        *(uint64_u *)v64 = *(uint64_u *)v64 & rol64(0xfffffffffffffffe, v63 & 0x3f);
        v65 = (uint8_t)v11->f0x158_16;
        v66 = v65 * 24;
        v67 = v66 + (uint64_t)g_14a9b3708;
        v68 = atomic_add32(v67, 0xffffffff);
        v69 = v68 - 1;
        if ((uint8_t)v69 == 0) {
            if ((v69 & 0xff0000) == 0) {
                if ((v69 & 0xff00) == 0) {
                    r12 = v69;
                } else {
                    v70 = *(uint32_u *)v67;
                    for (;;) {
                        v71 = atomic_cas32(v67, v70, v70 & 0xffff00ff);
                        v72 = v70 == v71;
                        v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                        if (v70 != v71) {
                            v70 = v73;
                        } else {
                            break;
                        }
                    }
                    v74 = (v73 >> 8) & 0xff;
                    if (v74 == 0) {
                        r12 = v74;
                    } else {
                        v75 = (void *)g_14a9b3710 + v66;
                        v76 = *(uint64_u *)v75;
                        v77 = (uint64_t)v74 << 32;
                        *(uint64_u *)local_70 = v76;
                        for (;;) {
                            if (v76 < 0) {
                                if ((uint8_t)sub_1400062d0(v75, v74, local_70) != 0) {
                                    r12 = v74;
                                    break;
                                }
                                v76 = *(uint64_u *)local_70;
                            } else {
                                v78 = atomic_cas64((uint64_t)v75, (uint64_t)v76, v76 + v77);
                                v79 = v76 == v78;
                                v76 = v79 ? v76 : v78;
                                if (*(uint64_u *)local_70 == (uint64_t)v76) {
                                    r12 = v74;
                                    break;
                                }
                                *(uint64_u *)local_70 = v76;
                            }
                        }
                    }
                }
            } else {
                v80 = (void *)g_14a9b3718 + v66;
                r12 = v69;
                for (;;) {
                    if (((uint32_t)r12 & 0xff0000) == 0) break;
                    v81 = atomic_cas32(v67, (uint32_t)r12, (uint32_t)(r12 - 0x10000));
                    v82 = (uint32_t)r12 == v81;
                    v83 = v82 ? (uint64_t)(uint32_t)r12 : (uint64_t)v81;
                    v84 = (uint32_t)r12 != v81;
                    if (v84) {
                        r12 = v83;
                    } else {
                        v85 = *(uint64_u *)v80;
                        for (;;) {
                            *(uint64_u *)local_70 = v85;
                            for (;;) {
                                if (v85 > -1) {
                                    v86 = atomic_cas64((uint64_t)v80, (uint64_t)v85, (uint64_t)(v85 + 4294967296));
                                    v87 = v85 == v86;
                                    v85 = v87 ? v85 : v86;
                                    if (*(uint64_u *)local_70 == (uint64_t)v85) goto break_b82;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v80, 1, local_70) != 0) goto break_b82;
                                v85 = *(uint64_u *)local_70;
                            }
                        }
                    }
                break_b82:
                    if (!v84) break;
                }
            }
        } else {
            r12 = v69;
        }
        v88 = v11->f0x159_8;
        v89 = v11->f0x158_8;
        v90 = (uint64_t)v88 - 1;
        v91 = ((uint32_t)v88 << 8) | v89;
        v92 = atomic_cas16((uint64_t)&v11->f0x158_8, (uint16_t)v91, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v90 == 0) | v89) | ((uint32_t)(uint8_t)v90 << 8)));
        v93 = (uint16_t)v91 == v92;
        if (v93) {
            v94 = v90;
        } else {
            v95 = v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92;
            for (;;) {
                v96 = (uint8_t)(v95 >> 8) - 1;
                v97 = atomic_cas16((uint64_t)&v11->f0x158_8, (uint16_t)v95, (uint16_t)(((uint8_t)(v95 >> 8) == 1 ? 255 : (uint32_t)v95 & 0xff) | ((uint32_t)v96 << 8)));
                v98 = (uint16_t)v95 == v97;
                if ((uint16_t)v95 != v97) {
                    v95 = v98 ? v95 : (v95 & 0xffffffffffff0000) | v97;
                } else {
                    v94 = v96;
                    break;
                }
            }
        }
        a2 = *(ptr_u *)&local_70[24];
        v2 = *(ptr_u *)&local_70[16];
        if (v94 != 0) goto continue_b68;
        v99 = v65 << 32;
        v100 = *(uint16_u *)&g_14a9b3dac;
        v101 = *(uint16_u *)&g_14a9b3dae;
        v102 = *(uint32_u *)&g_14a9b3da8;
        do {
            v103 = v100;
            *(uint16_u *)(g_14a9b3d20 + (v65 << 1)) = v100;
            v104 = (uint32_t)v102;
            v105 = (v103 << 32) | ((uint64_t)v101 << 48) | v104;
            v106 = atomic_cas64((uint64_t)&g_14a9b3da8, v105, (v103 << 48) | v99 | v104);
            v107 = v105 == v106;
            v102 = v107 ? v105 : v106;
            v100 = v102 >> 32;
            v101 = v102 >> 48;
        } while (v105 != v106);
    continue_b68:
        v108 = *(ptr_u *)&local_70[32];
        v2 = (void *)v2 + 12;
    } while ((uint64_t)v2 != (uint64_t)v108->f0x94c_32 * 12 + v108->f0x950_64);
    return;
}
