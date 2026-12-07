#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1402eb370(struct s_1402eb370_0 *a1, uint8_t a2)
{
    uint8_t v1, v11, v35, v39, v65, v66, v72, v73;
    struct s_1402eb370_35 *v2;
    bool v3, v10, v17, v22, v26, v34, v48, v55, v59, v61, v64, v70, v75, v84, v87, v92, v96;
    uint16_t v4, v6, v9, v12, v25, v28, v69, v74, v77, v78;
    uint64_t v5, v7, v13, v14, v15, v16, v18, v19, v20, v21, v27, v29, v30, v37, v40, v41, v42, v43, v53,
        v57, v60, v71, v76, v79, v80, v81, v82, v83, v85;
    uint32_t v8, v23, v24, v32, v33, v44, v45, v46, v47, v49, v50, v58, v67, v68, v86, v88, v90;
    void *v31, *v38, *v51, *v56;
    struct s_1402eb370_34 *v36;
    int64_t v52, v54, v62, v63, v89, v91, v93, v94, v95;
    uint8_t local_49;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1402eb370_35 *)sub_144f68b80(a1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3 && v1 != 0) {
        v4 = v2->f0xccd0_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) {
                return sub_1452fb8a0(v2->f0x56f0_32, a2);
            }
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v7, v6);
            v10 = (uint16_t)v7 == v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        local_49 = a2;
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v2->f0xccd0_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_1402eb471:
                v13 = *(uint64_u *)&g_14a9b3da8;
                v11 = v13 >> 32;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                v15 = (uint32_t)(v13 + 1) | ((v14 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48));
                v16 = atomic_cas64((uint64_t)&g_14a9b3da8, v13, v15);
                v17 = v13 == v16;
                if (!v17) {
                    v18 = v17 ? v13 : v16;
                    for (;;) {
                        v11 = v18 >> 32;
                        if ((uint16_t)(v18 >> 32) == 64) goto continue_1402eb471;
                        v19 = v18 >> 48;
                        v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                        v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                        v22 = v18 == v21;
                        if (v18 != v21) {
                            v18 = v22 ? v18 : v21;
                        } else {
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v23 = v11;
            v24 = v8 | 0x100;
            v25 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v24, (uint16_t)(v23 | 0x100));
            v26 = (uint16_t)v24 == v25;
            v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
            while (!v26) {
                v28 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v27, (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23));
                v26 = (uint16_t)v27 == v28;
                v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
            }
        }
        v29 = (uint64_t)v11 * 24;
        v30 = v29 + (uint64_t)g_14a9b3708;
        v31 = (void *)g_14a9b3710 + v29;
        v32 = *(uint32_u *)v30;
        for (;;) {
            if ((v32 & 0x1ff0000) == 0) {
                v33 = atomic_cas32(v30, v32, v32 + 1);
                v34 = v32 == v33;
                if (v32 != v33) {
                    v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    continue;
                }
                v35 = local_49;
                v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v37 = (uint64_t)v36 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
                *(uint64_u *)v37 = *(uint64_u *)v37 | ((uint64_t)1 << (v11 & 0x3f));
                v38 = (void *)sub_1452fb8a0(v2->f0x56f0_32, v35);
                v39 = v2->f0xccd0_16;
                v40 = (uint64_t)v36 + ((uint64_t)((uint32_t)v39 >> 6) << 3) + 5016;
                *(uint64_u *)v40 = *(uint64_u *)v40 & rol64(0xfffffffffffffffe, v39 & 0x3f);
                v41 = (uint8_t)v2->f0xccd0_16;
                v42 = v41 * 24;
                v43 = v42 + (uint64_t)g_14a9b3708;
                v44 = atomic_add32(v43, 0xffffffff);
                v45 = v44 - 1;
                if ((uint8_t)v45 == 0) {
                    if ((v45 & 0xff0000) == 0) {
                        if ((v45 & 0xff00) != 0) {
                            v46 = *(uint32_u *)v43;
                            for (;;) {
                                v47 = atomic_cas32(v43, v46, v46 & 0xffff00ff);
                                v48 = v46 == v47;
                                v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
                                if (v46 != v47) {
                                    v46 = v49;
                                } else {
                                    break;
                                }
                            }
                            v50 = (v49 >> 8) & 0xff;
                            if (v50 != 0) {
                                v51 = (void *)g_14a9b3710 + v42;
                                v52 = *(uint64_u *)v51;
                                v53 = (uint64_t)v50 << 32;
                                local_48 = v52;
                                for (;;) {
                                    if (v52 < 0) {
                                        if ((uint8_t)sub_1400062d0(v51, v50, &local_48) != 0) break;
                                        v52 = local_48;
                                    } else {
                                        v54 = atomic_cas64((uint64_t)v51, (uint64_t)v52, v52 + v53);
                                        v55 = v52 == v54;
                                        v52 = v55 ? v52 : v54;
                                        if (local_48 == (uint64_t)v52) break;
                                        local_48 = v52;
                                    }
                                }
                            }
                        }
                    } else {
                        v56 = (void *)g_14a9b3718 + v42;
                        v57 = v45;
                        for (;;) {
                            if (((uint32_t)v57 & 0xff0000) == 0) break;
                            v58 = atomic_cas32(v43, (uint32_t)v57, (uint32_t)(v57 - 0x10000));
                            v59 = (uint32_t)v57 == v58;
                            v60 = v59 ? (uint64_t)(uint32_t)v57 : (uint64_t)v58;
                            v61 = (uint32_t)v57 != v58;
                            if (v61) {
                                v57 = v60;
                            } else {
                                v62 = *(uint64_u *)v56;
                                for (;;) {
                                    local_48 = v62;
                                    for (;;) {
                                        if (v62 > -1) {
                                            v63 = atomic_cas64((uint64_t)v56, (uint64_t)v62, (uint64_t)(v62 + 4294967296));
                                            v64 = v62 == v63;
                                            v62 = v64 ? v62 : v63;
                                            if (local_48 == (uint64_t)v62) goto break_b61;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v56, 1, &local_48) != 0) goto break_b61;
                                        v62 = local_48;
                                    }
                                }
                            }
                        break_b61:
                            if (!v61) break;
                        }
                    }
                }
                v65 = v2->f0xccd1_8;
                v66 = v2->f0xccd0_8;
                v67 = (uint64_t)v65 - 1;
                v68 = ((uint32_t)v65 << 8) | v66;
                v69 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v68, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v67 == 0) | v66) | ((uint32_t)(uint8_t)v67 << 8)));
                v70 = (uint16_t)v68 == v69;
                v71 = v70 ? (uint64_t)v68 : ((uint64_t)v68 & 0xffffffffffff0000) | v69;
                if (v70) {
                    v72 = v67;
                } else {
                    for (;;) {
                        v73 = (uint8_t)(v71 >> 8) - 1;
                        v74 = atomic_cas16((uint64_t)&v2->f0xccd0_8, (uint16_t)v71, (uint16_t)(((uint8_t)(v71 >> 8) == 1 ? 255 : (uint32_t)v71 & 0xff) | ((uint32_t)v73 << 8)));
                        v75 = (uint16_t)v71 == v74;
                        if ((uint16_t)v71 != v74) {
                            v71 = v75 ? v71 : (v71 & 0xffffffffffff0000) | v74;
                        } else {
                            v72 = v73;
                            break;
                        }
                    }
                }
                if (v72 != 0) {
                    return v38;
                }
                v76 = v41 << 32;
                v77 = *(uint16_u *)&g_14a9b3dac;
                v78 = *(uint16_u *)&g_14a9b3dae;
                v79 = *(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v80 = v77;
                    *(uint16_u *)(g_14a9b3d20 + (v41 << 1)) = v77;
                    v81 = (uint32_t)v79;
                    v82 = (v80 << 32) | ((uint64_t)v78 << 48) | v81;
                    v83 = atomic_cas64((uint64_t)&g_14a9b3da8, v82, (v80 << 48) | v76 | v81);
                    v84 = v82 == v83;
                    v79 = v84 ? v82 : v83;
                    if (v82 == v83) {
                        return v38;
                    }
                    v77 = v79 >> 32;
                    v78 = v79 >> 48;
                }
            } else {
                v85 = v32;
                v86 = atomic_cas32(v30, v32, v32 + 256);
                v87 = v32 == v86;
                if (v32 != v86) {
                    v32 = v87 ? v85 : (uint64_t)v86;
                    continue;
                }
                v88 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                if (v88 != 0) {
                    v89 = *(uint64_u *)v31;
                    v90 = v88;
                    for (;;) {
                        if (v89 < 4294967296) {
                            pause();
                            v89 = *(uint64_u *)v31;
                        } else {
                            v91 = atomic_cas64((uint64_t)v31, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
                            v92 = v89 == v91;
                            v93 = v92 ? v89 : v91;
                            if (v89 == v93) goto L_b41;
                            v89 = v93;
                        }
                        if (v90 == 1) break;
                        v90 = v90 - 1;
                    }
                }
                v94 = *(uint64_u *)v31;
                do {
                    local_48 = v94;
                    for (; v94 <= 4294967295; v94 = local_48) {
                        if ((uint8_t)sub_140006180(v31, 1, &local_48) != 0) goto L_b41;
                    }
                    v95 = atomic_cas64((uint64_t)v31, (uint64_t)v94, (uint64_t)(v94 + -4294967296));
                    v96 = v94 == v95;
                    v94 = v96 ? v94 : v95;
                } while (local_48 != (uint64_t)v94);
            L_b41:
                v32 = v85;
            }
        }
    }
    if (v3) {
        return NULL;
    }
    return sub_1452fb8a0(v2->f0x56f0_32, a2);
}
