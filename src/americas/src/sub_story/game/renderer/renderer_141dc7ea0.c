#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141dc7ea0(struct s_141dc7ea0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t r14;
    uint32_t v1, v5, v10, v25, v26, v34, v36, v38, v40, v42, v59, v60, v61, v62, v64, v65, v73, v82, v83;
    uint8_t v2, v4, v13, v54, v80, v81, v87, v88;
    struct s_141dc7ea0_35 *v3;
    uint16_t v6, v8, v11, v14, v27, v30, v84, v89, v92, v93;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v35, v49, v50, v51, v52, v53,
        v55, v56, v57, v58, v68, v72, v75, v86, v91, v94, v95, v96, v97, v98;
    bool v12, v19, v24, v28, v37, v39, v44, v48, v63, v70, v74, v76, v79, v85, v90, v99;
    void *v33, *v66, *v71;
    int64_t v41, v43, v45, v46, v47, v67, v69, v77, v78;
    uint8_t local_50[16];

    v1 = a2;
    if (a4 == 0) {
        return sub_142aeddf0(a2, a3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_141dc7ea0_35 *)sub_144f68b80(a1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v3->f0xccd0_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v5 = 0;
                goto L_b42;
            }
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(uint32_u *)&local_50[12] = a2;
        *(uint32_u *)&local_50[8] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v3->f0xccd0_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_141dc7fb7:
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
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_141dc7fb7;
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
            v27 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                v28 = (uint16_t)v29 == v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v13 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        v33 = (void *)g_14a9b3710 + v31;
        v34 = *(uint32_u *)v32;
        for (;;) {
            v35 = v34;
            if ((v34 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v32, v34, v34 + 1);
                v37 = v34 == v36;
                if (v34 == v36) break;
                v34 = v37 ? v35 : (uint64_t)v36;
            } else {
                v38 = atomic_cas32(v32, v34, v34 + 256);
                v39 = v34 == v38;
                if (v34 != v38) {
                    v34 = v39 ? v35 : (uint64_t)v38;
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
                            if (v41 == v45) goto L_b40;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_50 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(v33, 1, local_50) != 0) goto L_b40;
                    }
                    v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_50 != (uint64_t)v46);
            L_b40:
                v34 = v35;
            }
        }
        v1 = *(uint32_u *)&local_50[12];
        v5 = *(uint32_u *)&local_50[8];
        v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (v3 == NULL) {
        return 0;
    }
L_b42:
    v50 = v1;
    v51 = ((((uint64_t)a3 << 32) | *(uint32_u *)(sub_140081740(v3, v1) + 432)) ^ v50) * 0x9ddfea08eb382d69;
    v52 = ((v51 >> 47) ^ (v50 ^ v51)) * 0x9ddfea08eb382d69;
    v53 = ((v52 >> 47) ^ v52) * 0x9ddfea08eb382d69;
    if ((uint8_t)v5 == 0) {
        return v53;
    }
    v54 = v3->f0xccd0_16;
    v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
    *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
    v56 = (uint8_t)v3->f0xccd0_16;
    v57 = v56 * 24;
    v58 = v57 + (uint64_t)g_14a9b3708;
    v59 = atomic_add32(v58, 0xffffffff);
    v60 = v59 - 1;
    if ((uint8_t)v60 == 0) {
        if ((v60 & 0xff0000) == 0) {
            if ((v60 & 0xff00) != 0) {
                v61 = *(uint32_u *)v58;
                for (;;) {
                    v62 = atomic_cas32(v58, v61, v61 & 0xffff00ff);
                    v63 = v61 == v62;
                    v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                    if (v61 != v62) {
                        v61 = v64;
                    } else {
                        break;
                    }
                }
                v65 = (v64 >> 8) & 0xff;
                if (v65 != 0) {
                    v66 = (void *)g_14a9b3710 + v57;
                    v67 = *(uint64_u *)v66;
                    v68 = (uint64_t)v65 << 32;
                    *(uint64_u *)local_50 = v67;
                    for (;;) {
                        if (v67 < 0) {
                            if ((uint8_t)sub_1400062d0(v66, v65, local_50) != 0) break;
                            v67 = *(uint64_u *)local_50;
                        } else {
                            v69 = atomic_cas64((uint64_t)v66, (uint64_t)v67, v67 + v68);
                            v70 = v67 == v69;
                            v67 = v70 ? v67 : v69;
                            if (*(uint64_u *)local_50 == (uint64_t)v67) break;
                            *(uint64_u *)local_50 = v67;
                        }
                    }
                }
            }
        } else {
            v71 = (void *)g_14a9b3718 + v57;
            v72 = v60;
            for (;;) {
                if (((uint32_t)v72 & 0xff0000) == 0) break;
                v73 = atomic_cas32(v58, (uint32_t)v72, (uint32_t)(v72 - 0x10000));
                v74 = (uint32_t)v72 == v73;
                v75 = v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73;
                v76 = (uint32_t)v72 != v73;
                if (v76) {
                    v72 = v75;
                } else {
                    v77 = *(uint64_u *)v71;
                    for (;;) {
                        *(uint64_u *)local_50 = v77;
                        for (;;) {
                            if (v77 > -1) {
                                v78 = atomic_cas64((uint64_t)v71, (uint64_t)v77, (uint64_t)(v77 + 4294967296));
                                v79 = v77 == v78;
                                v77 = v79 ? v77 : v78;
                                if (*(uint64_u *)local_50 == (uint64_t)v77) goto break_b65;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v71, 1, local_50) != 0) goto break_b65;
                            v77 = *(uint64_u *)local_50;
                        }
                    }
                }
            break_b65:
                if (!v76) break;
            }
        }
    }
    v80 = v3->f0xccd1_8;
    v81 = v3->f0xccd0_8;
    v82 = (uint64_t)v80 - 1;
    v83 = ((uint32_t)v80 << 8) | v81;
    v84 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v83, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v82 == 0) | v81) | ((uint32_t)(uint8_t)v82 << 8)));
    v85 = (uint16_t)v83 == v84;
    v86 = v85 ? (uint64_t)v83 : ((uint64_t)v83 & 0xffffffffffff0000) | v84;
    if (v85) {
        v87 = v82;
    } else {
        for (;;) {
            v88 = (uint8_t)(v86 >> 8) - 1;
            v89 = atomic_cas16((uint64_t)&v3->f0xccd0_8, (uint16_t)v86, (uint16_t)(((uint8_t)(v86 >> 8) == 1 ? 255 : (uint32_t)v86 & 0xff) | ((uint32_t)v88 << 8)));
            v90 = (uint16_t)v86 == v89;
            if ((uint16_t)v86 != v89) {
                v86 = v90 ? v86 : (v86 & 0xffffffffffff0000) | v89;
            } else {
                v87 = v88;
                break;
            }
        }
    }
    if (v87 != 0) {
        return v53;
    }
    v91 = v56 << 32;
    v92 = *(uint16_u *)&g_14a9b3dac;
    v93 = *(uint16_u *)&g_14a9b3dae;
    v94 = *(uint32_u *)&g_14a9b3da8;
    do {
        v95 = v92;
        *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v92;
        v96 = (uint32_t)v94;
        v97 = (v95 << 32) | ((uint64_t)v93 << 48) | v96;
        v98 = atomic_cas64((uint64_t)&g_14a9b3da8, v97, (v95 << 48) | v91 | v96);
        v99 = v97 == v98;
        v94 = v99 ? v97 : v98;
        v92 = v94 >> 32;
        v93 = v94 >> 48;
    } while (v97 != v98);
    return v53;
}
