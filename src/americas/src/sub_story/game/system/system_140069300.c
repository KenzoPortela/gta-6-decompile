#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_140610710.h"
#include "americas/src/sub_story/game/scene/scene_1406edf70.h"
#include "americas/src/sub_story/game/scene/scene_1409c9a60.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140069300(struct s_140069300_0 *a1, struct s_140069300_1 *a2, struct s_140069300_2 *a3)
{
    uint64_t rbp;
    struct s_1453446d0_1 *v1;
    uint128_t v2, v3, v4, v54, v55;
    uint8_t v5, v7, v16, v56, v82, v83, v89, v90;
    struct s_140069300_35 *v6;
    uint32_t v8, v13, v28, v29, v37, v38, v41, v43, v45, v53, v61, v62, v63, v64, v66, v67, v75, v84,
        v85;
    uint16_t v9, v11, v14, v17, v30, v33, v86, v91, v94, v95;
    uint64_t v10, v12, v18, v19, v20, v21, v23, v24, v25, v26, v32, v34, v35, v40, v52, v57, v58, v59,
        v60, v70, v74, v77, v88, v93, v96, v97, v98, v99, v100;
    bool v15, v22, v27, v31, v39, v42, v47, v51, v65, v72, v76, v78, v81, v87, v92, v101;
    void *v36, *v68, *v73;
    int64_t v44, v46, v48, v49, v50, v69, v71, v79, v80;
    struct s_140610710_0 *v102;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_1453446d0_1 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_78 = 0;
    sub_1406edf70(a3, a2, local_78);
    v2 = *(uint128_t *)local_78;
    v3 = *(uint32_u *)&local_78[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)local_a8 = v_fsub32x4(v2, v4);
    *(uint128_t *)&local_a8[16] = v_fadd32x4(v4, v2);
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v6 = (struct s_140069300_35 *)sub_1450bb780(a2->f0x9c_32);
        v7 = (v6 != NULL) & v5;
        v8 = (rbp & 0xffffffffffffff00) | v7;
        if (v7 == 1) {
            v9 = v6->f0x214_16;
            v10 = (uint64_t)v9 & 0xff;
            if (v10 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016) >> ((uint64_t)v9 & 0x3f)) & 1) {
                    v8 = 0;
                    goto L_b42;
                }
            }
            v11 = ((uint32_t)v9 & 0xffffff00) + v10 + 256;
            v12 = v9;
            v13 = v9;
            for (;;) {
                v14 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v12, v11);
                v15 = (uint16_t)v12 == v14;
                v12 = v15 ? v12 : (v12 & 0xffffffffffff0000) | v14;
                if (v15) break;
                v11 = (uint32_t)v12 + 256;
                v13 = v12;
            }
            *(ptr_u *)&local_d8[40] = v1;
            *(ptr_u *)&local_d8[24] = a1;
            *(uint32_u *)&local_d8[36] = v8;
            if ((uint16_t)v13 > 255) {
                if ((uint8_t)v13 != 255) {
                    v16 = v13;
                } else {
                    do {
                        v17 = v6->f0x214_16;
                    } while ((uint8_t)v17 == 255);
                    v16 = v17;
                }
            } else {
                for (;;) {
                continue_140069467:
                    v18 = *(uint64_u *)&g_14a9b3da8;
                    v16 = v18 >> 32;
                    if ((uint16_t)(v18 >> 32) == 64) continue;
                    v19 = v18 >> 48;
                    v20 = (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48));
                    v21 = atomic_cas64((uint64_t)&g_14a9b3da8, v18, v20);
                    v22 = v18 == v21;
                    if (!v22) {
                        v23 = v22 ? v18 : v21;
                        for (;;) {
                            v16 = v23 >> 32;
                            if ((uint16_t)(v23 >> 32) == 64) goto continue_140069467;
                            v24 = v23 >> 48;
                            v25 = (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48));
                            v26 = atomic_cas64((uint64_t)&g_14a9b3da8, v23, v25);
                            v27 = v23 == v26;
                            if (v23 != v26) {
                                v23 = v27 ? v23 : v26;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v16 <= 63) break;
                }
                v28 = v16;
                v29 = v13 | 0x100;
                v30 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v29, (uint16_t)(v28 | 0x100));
                v31 = (uint16_t)v29 == v30;
                v32 = v31 ? (uint64_t)v29 : ((uint64_t)v29 & 0xffffffffffff0000) | v30;
                while (!v31) {
                    v33 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v32, (uint16_t)(((uint32_t)v32 & 0xffffff00) | v28));
                    v31 = (uint16_t)v32 == v33;
                    v32 = v31 ? v32 : (v32 & 0xffffffffffff0000) | v33;
                }
            }
            v34 = (uint64_t)v16 * 24;
            v35 = v34 + (uint64_t)g_14a9b3708;
            v36 = (void *)g_14a9b3710 + v34;
            v37 = *(uint32_u *)v35;
            for (;;) {
                if ((v37 & 0x1ff0000) == 0) {
                    v38 = atomic_cas32(v35, v37, v37 + 1);
                    v39 = v37 == v38;
                    if (v37 == v38) break;
                    v37 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                } else {
                    v40 = v37;
                    v41 = atomic_cas32(v35, v37, v37 + 256);
                    v42 = v37 == v41;
                    if (v37 != v41) {
                        v37 = v42 ? v40 : (uint64_t)v41;
                        continue;
                    }
                    v43 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                    if (v43 != 0) {
                        v44 = *(uint64_u *)v36;
                        v45 = v43;
                        for (;;) {
                            if (v44 < 4294967296) {
                                pause();
                                v44 = *(uint64_u *)v36;
                            } else {
                                v46 = atomic_cas64((uint64_t)v36, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                                v47 = v44 == v46;
                                v48 = v47 ? v44 : v46;
                                if (v44 == v48) goto L_b40;
                                v44 = v48;
                            }
                            if (v45 == 1) break;
                            v45 = v45 - 1;
                        }
                    }
                    v49 = *(uint64_u *)v36;
                    do {
                        *(uint64_u *)local_d8 = v49;
                        for (; v49 <= 4294967295; v49 = *(uint64_u *)local_d8) {
                            if ((uint8_t)sub_140006180(v36, 1, local_d8) != 0) goto L_b40;
                        }
                        v50 = atomic_cas64((uint64_t)v36, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                        v51 = v49 == v50;
                        v49 = v51 ? v49 : v50;
                    } while (*(uint64_u *)local_d8 != (uint64_t)v49);
                L_b40:
                    v37 = v40;
                }
            }
            a1 = *(ptr_u *)&local_d8[24];
            v8 = *(uint32_u *)&local_d8[36];
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v16 >> 6) << 3) + 5016;
            *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v16 & 0x3f));
            v1 = *(ptr_u *)&local_d8[40];
        }
        if (v6 == NULL) {
            v53 = 0;
            v54 = 0;
            goto L_b51;
        }
    L_b42:
        sub_144e40a00(v6, local_d8);
        v55 = *(uint32_u *)&g_14875e500;
        v53 = *(uint32_u *)&g_14875e504;
        v54 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)local_d8);
        if ((uint8_t)v8 != 0) {
            *(ptr_u *)&local_d8[24] = a1;
            v56 = v6->f0x214_16;
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v56 >> 6) << 3) + 5016;
            *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, v56 & 0x3f);
            v58 = (uint8_t)v6->f0x214_16;
            v59 = v58 * 24;
            v60 = v59 + (uint64_t)g_14a9b3708;
            v61 = atomic_add32(v60, 0xffffffff);
            v62 = v61 - 1;
            if ((uint8_t)v62 == 0) {
                if ((v62 & 0xff0000) == 0) {
                    if ((v62 & 0xff00) != 0) {
                        v63 = *(uint32_u *)v60;
                        for (;;) {
                            v64 = atomic_cas32(v60, v63, v63 & 0xffff00ff);
                            v65 = v63 == v64;
                            v66 = v65 ? (uint64_t)v63 : (uint64_t)v64;
                            if (v63 != v64) {
                                v63 = v66;
                            } else {
                                break;
                            }
                        }
                        v67 = (v66 >> 8) & 0xff;
                        if (v67 != 0) {
                            v68 = (void *)g_14a9b3710 + v59;
                            v69 = *(uint64_u *)v68;
                            v70 = (uint64_t)v67 << 32;
                            *(uint64_u *)local_d8 = v69;
                            for (;;) {
                                if (v69 < 0) {
                                    if ((uint8_t)sub_1400062d0(v68, v67, local_d8) != 0) break;
                                    v69 = *(uint64_u *)local_d8;
                                } else {
                                    v71 = atomic_cas64((uint64_t)v68, (uint64_t)v69, v69 + v70);
                                    v72 = v69 == v71;
                                    v69 = v72 ? v69 : v71;
                                    if (*(uint64_u *)local_d8 == (uint64_t)v69) break;
                                    *(uint64_u *)local_d8 = v69;
                                }
                            }
                        }
                    }
                } else {
                    v73 = (void *)g_14a9b3718 + v59;
                    v74 = v62;
                    for (;;) {
                        if (((uint32_t)v74 & 0xff0000) == 0) break;
                        v75 = atomic_cas32(v60, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                        v76 = (uint32_t)v74 == v75;
                        v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                        v78 = (uint32_t)v74 != v75;
                        if (v78) {
                            v74 = v77;
                        } else {
                            v79 = *(uint64_u *)v73;
                            for (;;) {
                                *(uint64_u *)local_d8 = v79;
                                for (;;) {
                                    if (v79 > -1) {
                                        v80 = atomic_cas64((uint64_t)v73, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                        v81 = v79 == v80;
                                        v79 = v81 ? v79 : v80;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v79) goto break_b65;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v73, 1, local_d8) != 0) goto break_b65;
                                    v79 = *(uint64_u *)local_d8;
                                }
                            }
                        }
                    break_b65:
                        if (!v78) break;
                    }
                }
            }
            v82 = v6->f0x215_8;
            v83 = v6->f0x214_8;
            v84 = (uint64_t)v82 - 1;
            v85 = ((uint32_t)v82 << 8) | v83;
            v86 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v85, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v84 == 0) | v83) | ((uint32_t)(uint8_t)v84 << 8)));
            v87 = (uint16_t)v85 == v86;
            v88 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
            if (v87) {
                v89 = v84;
            } else {
                for (;;) {
                    v90 = (uint8_t)(v88 >> 8) - 1;
                    v91 = atomic_cas16((uint64_t)&v6->f0x214_8, (uint16_t)v88, (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v90 << 8)));
                    v92 = (uint16_t)v88 == v91;
                    if ((uint16_t)v88 != v91) {
                        v88 = v92 ? v88 : (v88 & 0xffffffffffff0000) | v91;
                    } else {
                        v89 = v90;
                        break;
                    }
                }
            }
            if (v89 == 0) {
                v93 = v58 << 32;
                v94 = *(uint16_u *)&g_14a9b3dac;
                v95 = *(uint16_u *)&g_14a9b3dae;
                v96 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v97 = v94;
                    *(uint16_u *)(g_14a9b3d20 + (v58 << 1)) = v94;
                    v98 = (uint32_t)v96;
                    v99 = (v97 << 32) | ((uint64_t)v95 << 48) | v98;
                    v100 = atomic_cas64((uint64_t)&g_14a9b3da8, v99, (v97 << 48) | v93 | v98);
                    v101 = v99 == v100;
                    v96 = v101 ? v99 : v100;
                    v94 = v96 >> 32;
                    v95 = v96 >> 48;
                } while (v99 != v100);
            }
            a1 = *(ptr_u *)&local_d8[24];
        }
    } else {
        v53 = 0;
        v54 = 0;
    }
L_b51:
    sub_140004b40(&g_14875e4d0);
    v102 = (struct s_140610710_0 *)a1->f0x38_64;
    local_88 = v54;
    sub_1409c9a60(v102, v1, local_a8, &local_88, v53);
    sub_144d9dab0(&g_14875e4d0);
    return;
}
