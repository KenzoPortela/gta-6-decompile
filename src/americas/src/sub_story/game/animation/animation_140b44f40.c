#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140b44f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/task/ai_143b97500.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140b44f40(struct s_140b44f40_0 *a1, uint32_t a2)
{
    uint64_t r11;
    uint32_t v1, v8, v21, v22, v30, v31, v34, v36, v38, v54, v55, v56, v57, v59, v60, v69, v79, v80;
    uint8_t v2, v11, v47, v48, v49, v77, v78, v84, v85;
    struct s_140b44f40_35 *v3;
    uint16_t v4, v6, v9, v12, v23, v26, v81, v86, v89, v90;
    uint64_t v5, v7, v13, v14, v15, v17, v18, v19, v25, v27, v28, v33, v46, v50, v51, v52, v53, v63, v64,
        v68, v71, v76, v83, v88, v91, v92, v93, v94, v95, v97;
    bool v10, v16, v20, v24, v32, v35, v40, v44, v58, v66, v70, v72, v75, v82, v87, v96;
    void *v29, *v61, *v67, *v98, *v100, *v102;
    int64_t v37, v39, v41, v42, v43, v62, v65, v73, v74;
    struct s_140b44f40_34 *v45;
    struct s_140b44f40_36 *v99;
    struct s_140b44f40_37 *v101;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r11 = __clobbered_r11;
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140b44f40_35 *)sub_144e59150(a1->f0x9c_32);
    if (v3 != NULL && v2 != 0) {
        v4 = v3->f0x2c_16;
        v5 = (uint64_t)v4 & 0xff;
        if (v5 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 5016) >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b6;
        }
        v6 = ((uint32_t)v4 & 0xffffff00) + v5 + 256;
        v7 = v4;
        v8 = v4;
        for (;;) {
            v9 = atomic_cas16((uint64_t)&v3->f0x2c_8, (uint16_t)v7, v6);
            v10 = (uint16_t)v7 == v9;
            v7 = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
            if (v10) break;
            v6 = (uint32_t)v7 + 256;
            v8 = v7;
        }
        *(ptr_u *)&local_58[16] = a1;
        *(uint32_u *)&local_58[12] = a2;
        if ((uint16_t)v8 > 255) {
            if ((uint8_t)v8 != 255) {
                v11 = v8;
            } else {
                do {
                    v12 = v3->f0x2c_16;
                } while ((uint8_t)v12 == 255);
                v11 = v12;
            }
        } else {
            for (;;) {
            continue_140b45027:
                v13 = *(uint64_u *)&g_14a9b3da8;
                v11 = v13 >> 32;
                if ((uint16_t)(v13 >> 32) == 64) continue;
                v14 = v13 >> 48;
                r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v14 << 1)) << 48;
                v15 = atomic_cas64((uint64_t)&g_14a9b3da8, v13, (uint32_t)(v13 + 1) | ((v14 << 32) | r11));
                v16 = v13 == v15;
                if (!v16) {
                    v17 = v16 ? v13 : v15;
                    for (;;) {
                        v11 = v17 >> 32;
                        if ((uint16_t)(v17 >> 32) == 64) goto continue_140b45027;
                        v18 = v17 >> 48;
                        r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48;
                        v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, (uint32_t)(v17 + 1) | ((v18 << 32) | r11));
                        v20 = v17 == v19;
                        if (v17 != v19) {
                            v17 = v20 ? v17 : v19;
                        } else {
                            break;
                        }
                    }
                }
                if (v11 <= 63) break;
            }
            v21 = v11;
            v22 = v8 | 0x100;
            v23 = atomic_cas16((uint64_t)&v3->f0x2c_8, (uint16_t)v22, (uint16_t)(v21 | 0x100));
            v24 = (uint16_t)v22 == v23;
            v25 = v24 ? (uint64_t)v22 : ((uint64_t)v22 & 0xffffffffffff0000) | v23;
            while (!v24) {
                v26 = atomic_cas16((uint64_t)&v3->f0x2c_8, (uint16_t)v25, (uint16_t)(((uint32_t)v25 & 0xffffff00) | v21));
                v24 = (uint16_t)v25 == v26;
                v25 = v24 ? v25 : (v25 & 0xffffffffffff0000) | v26;
            }
        }
        v27 = (uint64_t)v11 * 24;
        v28 = v27 + (uint64_t)g_14a9b3708;
        v29 = (void *)g_14a9b3710 + v27;
        v30 = *(uint32_u *)v28;
        for (;;) {
            if ((v30 & 0x1ff0000) == 0) {
                v31 = atomic_cas32(v28, v30, v30 + 1);
                v32 = v30 == v31;
                if (v30 == v31) break;
                v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
            } else {
                v33 = v30;
                v34 = atomic_cas32(v28, v30, v30 + 256);
                v35 = v30 == v34;
                if (v30 != v34) {
                    v30 = v35 ? v33 : (uint64_t)v34;
                    continue;
                }
                v36 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                v37 = *(uint64_u *)v29;
                v38 = v36;
                while (v38 != 0) {
                    if (v37 < 4294967296) {
                        pause();
                        v37 = *(uint64_u *)v29;
                    } else {
                        v39 = atomic_cas64((uint64_t)v29, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                        v40 = v37 == v39;
                        v41 = v40 ? v37 : v39;
                        if (v37 == v41) goto L_b39;
                        v37 = v41;
                    }
                    v38 = v38 - 1;
                }
                v42 = *(uint64_u *)v29;
                do {
                    *(uint64_u *)local_58 = v42;
                    for (; v42 <= 4294967295; v42 = *(uint64_u *)local_58, r11 = __clobbered_r11) {
                        if ((uint8_t)sub_140006180(v29, 1, local_58) != 0) {
                            r11 = __clobbered_r11;
                            goto L_b39;
                        }
                    }
                    v43 = atomic_cas64((uint64_t)v29, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v44 = v42 == v43;
                    v42 = v44 ? v42 : v43;
                } while (*(uint64_u *)local_58 != (uint64_t)v42);
            L_b39:
                v30 = v33;
            }
        }
        v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v46 = (uint64_t)v45 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016;
        *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v11 & 0x3f));
        v47 = v3->f0x2b_8;
        v48 = v47;
        v49 = v3->f0x2c_16;
        v50 = (uint64_t)v45 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
        v51 = (uint8_t)v3->f0x2c_16;
        v52 = v51 * 24;
        v53 = v52 + (uint64_t)g_14a9b3708;
        v54 = atomic_add32(v53, 0xffffffff);
        v55 = v54 - 1;
        a1 = *(ptr_u *)&local_58[16];
        if ((uint8_t)v55 == 0) {
            local_59 = v47;
            if ((v55 & 0xff0000) == 0) {
                if ((v55 & 0xff00) != 0) {
                    v56 = *(uint32_u *)v53;
                    for (;;) {
                        v57 = atomic_cas32(v53, v56, v56 & 0xffff00ff);
                        v58 = v56 == v57;
                        v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                        if (v56 != v57) {
                            v56 = v59;
                        } else {
                            break;
                        }
                    }
                    v60 = (v59 >> 8) & 0xff;
                    if (v60 != 0) {
                        v61 = (void *)g_14a9b3710 + v52;
                        v62 = *(uint64_u *)v61;
                        v63 = (uint64_t)v60 << 32;
                        *(uint64_u *)local_58 = v62;
                        for (;;) {
                            if (v62 < 0) {
                                v64 = sub_1400062d0(v61, v60, local_58);
                                v48 = local_59;
                                if ((uint8_t)v64 != 0) break;
                                v62 = *(uint64_u *)local_58;
                            } else {
                                v65 = atomic_cas64((uint64_t)v61, (uint64_t)v62, v62 + v63);
                                v66 = v62 == v65;
                                v62 = v66 ? v62 : v65;
                                if (*(uint64_u *)local_58 == (uint64_t)v62) break;
                                *(uint64_u *)local_58 = v62;
                            }
                        }
                    }
                }
            } else {
                v67 = (void *)g_14a9b3718 + v52;
                v68 = v55;
                for (;;) {
                    if (((uint32_t)v68 & 0xff0000) == 0) break;
                    v69 = atomic_cas32(v53, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                    v70 = (uint32_t)v68 == v69;
                    v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                    v72 = (uint32_t)v68 != v69;
                    if (v72) {
                        v68 = v71;
                    } else {
                        v73 = *(uint64_u *)v67;
                        for (;;) {
                            *(uint64_u *)local_58 = v73;
                            for (;;) {
                                if (v73 > -1) {
                                    v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                    v75 = v73 == v74;
                                    v73 = v75 ? v73 : v74;
                                    if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b71;
                                    break;
                                }
                                v76 = sub_1400062d0(v67, 1, local_58);
                                v48 = local_59;
                                if ((uint8_t)v76 != 0) goto break_b71;
                                v73 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b71:
                    if (!v72) break;
                }
            }
        }
        v77 = v3->f0x2d_8;
        v78 = v3->f0x2c_8;
        v79 = (uint64_t)v77 - 1;
        v80 = ((uint32_t)v77 << 8) | v78;
        v81 = atomic_cas16((uint64_t)&v3->f0x2c_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
        v82 = (uint16_t)v80 == v81;
        v83 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
        if (v82) {
            v84 = v79;
        } else {
            for (;;) {
                v85 = (uint8_t)(v83 >> 8) - 1;
                v86 = atomic_cas16((uint64_t)&v3->f0x2c_8, (uint16_t)v83, (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v85 << 8)));
                v87 = (uint16_t)v83 == v86;
                if ((uint16_t)v83 != v86) {
                    v83 = v87 ? v83 : (v83 & 0xffffffffffff0000) | v86;
                } else {
                    v84 = v85;
                    break;
                }
            }
        }
        v1 = *(uint32_u *)&local_58[12];
        if (v84 == 0) {
            v88 = v51 << 32;
            v89 = *(uint16_u *)&g_14a9b3dac;
            v90 = *(uint16_u *)&g_14a9b3dae;
            v91 = *(uint32_u *)&g_14a9b3da8;
            do {
                v92 = v89;
                *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v89;
                v93 = (uint32_t)v91;
                v94 = (v92 << 32) | ((uint64_t)v90 << 48) | v93;
                v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, (v92 << 48) | v88 | v93);
                v96 = v94 == v95;
                v91 = v96 ? v94 : v95;
                v89 = v91 >> 32;
                v90 = v91 >> 48;
            } while (v94 != v95);
        }
        if ((v48 & 2) == 0) goto L_b49;
        goto L_b47;
    }
L_b6:
    if ((v3->f0x2b_8 & 2) == 0) goto L_b49;
L_b47:
    v97 = sub_140d5d820();
    if (v97 != 0) {
        v98 = *(ptr_u *)v97;
        if (v98 != NULL) {
            return v98;
        }
    }
L_b49:
    if (v1 != 0) {
        v98 = (void *)sub_143b97620(v1);
        if (v98 != NULL) {
            return v98;
        }
    }
    v99 = (struct s_140b44f40_36 *)sub_144e59150(a1->f0x9c_32);
    if (v99 != NULL) {
        v100 = (void *)v99->f0x128_64;
        if (v100 != NULL) {
            v98 = *(ptr_u *)v100;
            if (v98 != NULL) {
                return v98;
            }
        }
    }
    v101 = (struct s_140b44f40_37 *)a1->f0x20_64;
    if (v101 != NULL) {
        v102 = (void *)v101->f0x1c0_64;
        if (v102 != NULL) {
            return *(ptr_u *)v102;
        }
    }
    return NULL;
}
