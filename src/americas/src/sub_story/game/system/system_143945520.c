#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143945520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_143af89c0.h"
#include "americas/src/sub_story/game/system/system_143d4d620.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143945520(void *a1)
{
    uint64_t rdi;
    struct s_143945520_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143945520_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143945520_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143945520_35 *v27;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143945520_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143945520_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439457b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143945520_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_1439458b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_1439458b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143945520_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439457b0(struct s_1439457b0_0 *a1, struct s_1439457b0_1 *a2)
{
    struct s_1439457b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439457b0_32 *)a1->f0x8_64;
    sub_143945f70(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143945f70(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439458b0(struct s_1439458b0_0 *a1, int32_t a2)
{
    uint16_t v1, v6, v13, v52, v57, v60, v61;
    uint64_t v2, v5, v10, v17, v19, v23, v24, v25, v26, v36, v40, v43, v55, v59, v62, v63, v64, v65, v66;
    bool v3, v16, v31, v38, v42, v44, v47, v53, v58, v67;
    void *v4, *v9, *v34, *v39;
    int32_t v7, v8, v12, v68, v69, v71;
    uint32_t v11, v27, v28, v29, v30, v32, v33, v41, v50, v51;
    struct s_143d4d620_0 *v14;
    uint8_t v15, v18, v22, v48, v49, v54, v56;
    struct s_144e7eea0_0 *v20, *v70;
    struct s_1439458b0_33 *v21;
    int64_t v35, v37, v45, v46;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_82[50];
    uint8_t local_50[9];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(ptr_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24);
    v5 = (uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5;
    *(ptr_u *)&local_82[2] = v4;
    v6 = *(uint16_u *)(v4 + v5 + 8);
    v7 = a1->f0x110_32;
    local_91 = v7 < 5;
    if (v6 == 0) {
        v8 = v1;
    } else {
        *(uint32_u *)&local_82[14] = v7;
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_82[2] = *(uint64_u *)&local_82[2] + v5;
        v10 = *(uint64_u *)v9;
        *(uint64_u *)&local_82[42] = v2;
        *(ptr_u *)&local_82[34] = a1;
        *(uint32_u *)&local_82[18] = v1;
        *(uint64_u *)&local_82[26] = v10 + 5016;
        v11 = 0;
        v8 = v1;
        v12 = v6;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_82[2] + ((uint64_t)v11 << 1));
            *(uint16_u *)local_82 = v13;
            sub_143945cc0(local_50, v13);
            v14 = *(ptr_u *)local_50;
            if (v14 == NULL) {
                v15 = local_91;
            } else {
                v16 = v8 <= (int32_t)v2;
                v17 = sub_143d4d620(v14);
                v18 = (uint8_t)v17 | v16;
                if (v18 == 0) {
                    v19 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
                    *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, (uint8_t)v13 & 0x1f);
                    sub_1450036f0(a1, v13);
                    v12 = v12 - 1;
                    v15 = 0;
                    v11 = v11 - 1;
                } else {
                    v15 = local_91;
                }
            }
            v20 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            *(uint32_u *)&local_82[22] = v12;
            if ((((v20 == NULL) | v15) & 1) == 0) {
                sub_144e7eea0(v20, (uint32_t)(int16_t)a1->f0x192_16, local_82, 1);
            }
            v21 = *(ptr_u *)local_50;
            if (v21 == NULL || *(uint8_t *)&local_50[8] != 1) goto continue_b16;
            v22 = v21->f0x214_16;
            v23 = *(uint64_u *)&local_82[26] + ((uint64_t)((uint32_t)v22 >> 6) << 3);
            *(uint64_u *)v23 = *(uint64_u *)v23 & rol64(0xfffffffffffffffe, v22 & 0x3f);
            v24 = (uint8_t)v21->f0x214_16;
            v25 = v24 * 24;
            v26 = v25 + (uint64_t)g_14a9b3708;
            v27 = atomic_add32(v26, 0xffffffff);
            v28 = v27 - 1;
            if ((uint8_t)v28 == 0) {
                if ((v28 & 0xff0000) == 0) {
                    if ((v28 & 0xff00) != 0) {
                        v29 = *(uint32_u *)v26;
                        for (;;) {
                            v30 = atomic_cas32(v26, v29, v29 & 0xffff00ff);
                            v31 = v29 == v30;
                            v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                            if (v29 != v30) {
                                v29 = v32;
                            } else {
                                break;
                            }
                        }
                        v33 = (v32 >> 8) & 0xff;
                        if (v33 != 0) {
                            v34 = (void *)g_14a9b3710 + v25;
                            v35 = *(uint64_u *)v34;
                            v36 = (uint64_t)v33 << 32;
                            local_90 = v35;
                            for (;;) {
                                if (v35 < 0) {
                                    if ((uint8_t)sub_1400062d0(v34, v33, &local_90) != 0) break;
                                    v35 = local_90;
                                } else {
                                    v37 = atomic_cas64((uint64_t)v34, (uint64_t)v35, v35 + v36);
                                    v38 = v35 == v37;
                                    v35 = v38 ? v35 : v37;
                                    if (local_90 == (uint64_t)v35) break;
                                    local_90 = v35;
                                }
                            }
                        }
                    }
                } else {
                    v39 = (void *)g_14a9b3718 + v25;
                    v40 = v28;
                    for (;;) {
                        if (((uint32_t)v40 & 0xff0000) == 0) break;
                        v41 = atomic_cas32(v26, (uint32_t)v40, (uint32_t)(v40 - 0x10000));
                        v42 = (uint32_t)v40 == v41;
                        v43 = v42 ? (uint64_t)(uint32_t)v40 : (uint64_t)v41;
                        v44 = (uint32_t)v40 != v41;
                        if (v44) {
                            v40 = v43;
                        } else {
                            v45 = *(uint64_u *)v39;
                            for (;;) {
                                local_90 = v45;
                                for (;;) {
                                    if (v45 > -1) {
                                        v46 = atomic_cas64((uint64_t)v39, (uint64_t)v45, (uint64_t)(v45 + 4294967296));
                                        v47 = v45 == v46;
                                        v45 = v47 ? v45 : v46;
                                        if (local_90 == (uint64_t)v45) goto break_b30;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v39, 1, &local_90) != 0) goto break_b30;
                                    v45 = local_90;
                                }
                            }
                        }
                    break_b30:
                        if (!v44) break;
                    }
                }
            }
            v48 = v21->f0x215_8;
            v49 = v21->f0x214_8;
            v50 = (uint64_t)v48 - 1;
            v51 = ((uint32_t)v48 << 8) | v49;
            v52 = atomic_cas16((uint64_t)&v21->f0x214_8, (uint16_t)v51, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v50 == 0) | v49) | ((uint32_t)(uint8_t)v50 << 8)));
            v53 = (uint16_t)v51 == v52;
            if (v53) {
                v54 = v50;
            } else {
                v55 = v53 ? (uint64_t)v51 : ((uint64_t)v51 & 0xffffffffffff0000) | v52;
                for (;;) {
                    v56 = (uint8_t)(v55 >> 8) - 1;
                    v57 = atomic_cas16((uint64_t)&v21->f0x214_8, (uint16_t)v55, (uint16_t)(((uint8_t)(v55 >> 8) == 1 ? 255 : (uint32_t)v55 & 0xff) | ((uint32_t)v56 << 8)));
                    v58 = (uint16_t)v55 == v57;
                    if ((uint16_t)v55 != v57) {
                        v55 = v58 ? v55 : (v55 & 0xffffffffffff0000) | v57;
                    } else {
                        v54 = v56;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_82[42];
            a1 = *(ptr_u *)&local_82[34];
            v8 = *(uint32_u *)&local_82[18];
            if (v54 != 0) goto continue_b16;
            v59 = v24 << 32;
            v60 = *(uint16_u *)&g_14a9b3dac;
            v61 = *(uint16_u *)&g_14a9b3dae;
            v62 = *(uint32_u *)&g_14a9b3da8;
            do {
                v63 = v60;
                *(uint16_u *)(g_14a9b3d20 + (v24 << 1)) = v60;
                v64 = (uint32_t)v62;
                v65 = (v63 << 32) | ((uint64_t)v61 << 48) | v64;
                v66 = atomic_cas64((uint64_t)&g_14a9b3da8, v65, (v63 << 48) | v59 | v64);
                v67 = v65 == v66;
                v62 = v67 ? v65 : v66;
                v60 = v62 >> 32;
                v61 = v62 >> 48;
            } while (v65 != v66);
        continue_b16:
            v68 = *(uint32_u *)&local_82[22];
            v69 = v11 + 1;
            v11 = v69;
            v12 = v68;
        } while ((int32_t)v11 < v12);
        v70 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v71 = *(uint32_u *)&local_82[14];
        if (v70 != NULL && v71 <= 4 && v68 != 0) {
            sub_144e7eea0(v70, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)*(uint64_u *)&local_82[2], (uint32_t)v68);
        }
    }
    if (v8 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct s_143945cc0_0 *sub_143945cc0(struct s_143945cc0_0 *a1, uint32_t a2)
{
    struct s_143945cc0_33 *v1;
    uint32_t v2, v9, v24, v25, v33, v34, v38, v40, v42;
    uint64_t v3, v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v37;
    void *v4, *v32;
    uint16_t v5, v7, v10, v13, v26, v29;
    bool v11, v18, v23, v27, v35, v39, v44, v48;
    uint8_t v12;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1499aad98;
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return a1;
    }
    v4 = (void *)(v3 + 532);
    v5 = *(uint16_u *)v4;
    v6 = (uint64_t)v5 & 0xff;
    if (v6 != 255) {
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
            return a1;
        }
    }
    v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
    v8 = v5;
    v9 = v5;
    for (;;) {
        v10 = atomic_cas16((uint64_t)v4, (uint16_t)v8, v7);
        v11 = (uint16_t)v8 == v10;
        v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
        if (v11) break;
        v7 = (uint32_t)v8 + 256;
        v9 = v8;
    }
    if ((uint16_t)v9 > 255) {
        if ((uint8_t)v9 != 255) {
            v12 = v9;
        } else {
            do {
                v13 = *(uint16_u *)v4;
            } while ((uint8_t)v13 == 255);
            v12 = v13;
        }
    } else {
        for (;;) {
        continue_143945d89:
            v14 = *(uint64_u *)&g_14a9b3da8;
            v12 = v14 >> 32;
            if ((uint16_t)(v14 >> 32) == 64) continue;
            v15 = v14 >> 48;
            v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
            v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
            v18 = v14 == v17;
            if (!v18) {
                v19 = v18 ? v14 : v17;
                for (;;) {
                    v12 = v19 >> 32;
                    if ((uint16_t)(v19 >> 32) == 64) goto continue_143945d89;
                    v20 = v19 >> 48;
                    v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                    v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                    v23 = v19 == v22;
                    if (v19 != v22) {
                        v19 = v23 ? v19 : v22;
                    } else {
                        break;
                    }
                }
            }
            if (v12 <= 63) break;
        }
        v24 = v12;
        v25 = v9 | 0x100;
        v26 = atomic_cas16((uint64_t)v4, (uint16_t)v25, (uint16_t)(v24 | 0x100));
        v27 = (uint16_t)v25 == v26;
        v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
        while (!v27) {
            v29 = atomic_cas16((uint64_t)v4, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
            v27 = (uint16_t)v28 == v29;
            v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
        }
    }
    v30 = (uint64_t)v12 * 24;
    v31 = v30 + (uint64_t)g_14a9b3708;
    v32 = (void *)g_14a9b3710 + v30;
    v33 = *(uint32_u *)v31;
    for (;;) {
        if ((v33 & 0x1ff0000) == 0) {
            v34 = atomic_cas32(v31, v33, v33 + 1);
            v35 = v33 == v34;
            if (v33 == v34) {
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v36 = *(uint64_u *)v36 | ((uint64_t)1 << (v12 & 0x3f));
                a1->f0x8_8 = 1;
                break;
            }
            v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
        } else {
            v37 = v33;
            v38 = atomic_cas32(v31, v33, v33 + 256);
            v39 = v33 == v38;
            if (v33 != v38) {
                v33 = v39 ? v37 : (uint64_t)v38;
                continue;
            }
            v40 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
            v41 = *(uint64_u *)v32;
            v42 = v40;
            while (v42 != 0) {
                if (v41 < 4294967296) {
                    pause();
                    v41 = *(uint64_u *)v32;
                } else {
                    v43 = atomic_cas64((uint64_t)v32, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                    v44 = v41 == v43;
                    v45 = v44 ? v41 : v43;
                    if (v41 == v45) goto L_b34;
                    v41 = v45;
                }
                v42 = v42 - 1;
            }
            v46 = *(uint64_u *)v32;
            do {
                local_48 = v46;
                for (; v46 <= 4294967295; v46 = local_48) {
                    if ((uint8_t)sub_140006180(v32, 1, &local_48) != 0) goto L_b34;
                }
                v47 = atomic_cas64((uint64_t)v32, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                v48 = v46 == v47;
                v46 = v48 ? v46 : v47;
            } while (local_48 != (uint64_t)v46);
        L_b34:
            v33 = v37;
        }
    }
    return a1;
}

void sub_143945f70(struct s_143945f70_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v10, v45, v50, v53, v54;
    uint64_t v2, v4, v8, v9, v16, v17, v18, v19, v29, v33, v36, v48, v52, v55, v56, v57, v58, v59;
    bool v3, v12, v24, v31, v35, v37, v40, v46, v51, v60;
    int32_t v6;
    void *v7, *v27, *v32;
    struct s_143d4d620_0 *v11;
    struct s_144e7eea0_0 *v13, *v61;
    struct s_143945f70_33 *v14;
    uint8_t v15, v41, v42, v47, v49;
    uint32_t v20, v21, v22, v23, v25, v26, v34, v43, v44;
    int64_t v28, v30, v38, v39, v62;
    uint64_t local_90;
    uint8_t local_86[54];
    uint8_t local_50[9];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24) + ((uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_86[2] = a1->f0x110_32;
        v8 = *(uint64_u *)v7;
        *(uint32_u *)&local_86[6] = v5;
        *(uint64_u *)&local_86[30] = v2;
        *(ptr_u *)&local_86[22] = a1;
        *(uint32_u *)&local_86[10] = v1;
        *(uint64_u *)&local_86[46] = v4;
        *(uint64_u *)&local_86[14] = v8 + 5016;
        *(uint64_u *)&local_86[38] = v5;
        v9 = 0;
        v6 = v1;
        do {
            v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
            *(uint16_u *)local_86 = v10;
            sub_143945cc0(local_50, v10);
            v11 = *(ptr_u *)local_50;
            if (v11 != NULL) {
                v12 = v6 <= (int32_t)v2;
                if (((uint8_t)sub_143d4d620(v11) | v12) == 0) {
                    sub_140054d50(a1, v10, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            }
            v13 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v13 == NULL) | (*(int32_u *)&local_86[2] < 5)) == 0) {
                sub_144e7eea0(v13, (uint32_t)(int16_t)a1->f0x192_16, local_86, 1);
            }
            v14 = *(ptr_u *)local_50;
            if (v14 == NULL || *(uint8_t *)&local_50[8] != 1) goto continue_b15;
            v15 = v14->f0x214_16;
            v16 = *(uint64_u *)&local_86[14] + ((uint64_t)((uint32_t)v15 >> 6) << 3);
            *(uint64_u *)v16 = *(uint64_u *)v16 & rol64(0xfffffffffffffffe, v15 & 0x3f);
            v17 = (uint8_t)v14->f0x214_16;
            v18 = v17 * 24;
            v19 = v18 + (uint64_t)g_14a9b3708;
            v20 = atomic_add32(v19, 0xffffffff);
            v21 = v20 - 1;
            if ((uint8_t)v21 == 0) {
                if ((v21 & 0xff0000) == 0) {
                    if ((v21 & 0xff00) != 0) {
                        v22 = *(uint32_u *)v19;
                        for (;;) {
                            v23 = atomic_cas32(v19, v22, v22 & 0xffff00ff);
                            v24 = v22 == v23;
                            v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                            if (v22 != v23) {
                                v22 = v25;
                            } else {
                                break;
                            }
                        }
                        v26 = (v25 >> 8) & 0xff;
                        if (v26 != 0) {
                            v27 = (void *)g_14a9b3710 + v18;
                            v28 = *(uint64_u *)v27;
                            v29 = (uint64_t)v26 << 32;
                            local_90 = v28;
                            for (;;) {
                                if (v28 < 0) {
                                    if ((uint8_t)sub_1400062d0(v27, v26, &local_90) != 0) break;
                                    v28 = local_90;
                                } else {
                                    v30 = atomic_cas64((uint64_t)v27, (uint64_t)v28, v28 + v29);
                                    v31 = v28 == v30;
                                    v28 = v31 ? v28 : v30;
                                    if (local_90 == (uint64_t)v28) break;
                                    local_90 = v28;
                                }
                            }
                        }
                    }
                } else {
                    v32 = (void *)g_14a9b3718 + v18;
                    v33 = v21;
                    for (;;) {
                        if (((uint32_t)v33 & 0xff0000) == 0) break;
                        v34 = atomic_cas32(v19, (uint32_t)v33, (uint32_t)(v33 - 0x10000));
                        v35 = (uint32_t)v33 == v34;
                        v36 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                        v37 = (uint32_t)v33 != v34;
                        if (v37) {
                            v33 = v36;
                        } else {
                            v38 = *(uint64_u *)v32;
                            for (;;) {
                                local_90 = v38;
                                for (;;) {
                                    if (v38 > -1) {
                                        v39 = atomic_cas64((uint64_t)v32, (uint64_t)v38, (uint64_t)(v38 + 4294967296));
                                        v40 = v38 == v39;
                                        v38 = v40 ? v38 : v39;
                                        if (local_90 == (uint64_t)v38) goto break_b29;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v32, 1, &local_90) != 0) goto break_b29;
                                    v38 = local_90;
                                }
                            }
                        }
                    break_b29:
                        if (!v37) break;
                    }
                }
            }
            v41 = v14->f0x215_8;
            v42 = v14->f0x214_8;
            v43 = (uint64_t)v41 - 1;
            v44 = ((uint32_t)v41 << 8) | v42;
            v45 = atomic_cas16((uint64_t)&v14->f0x214_8, (uint16_t)v44, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v43 == 0) | v42) | ((uint32_t)(uint8_t)v43 << 8)));
            v46 = (uint16_t)v44 == v45;
            if (v46) {
                v47 = v43;
            } else {
                v48 = v46 ? (uint64_t)v44 : ((uint64_t)v44 & 0xffffffffffff0000) | v45;
                for (;;) {
                    v49 = (uint8_t)(v48 >> 8) - 1;
                    v50 = atomic_cas16((uint64_t)&v14->f0x214_8, (uint16_t)v48, (uint16_t)(((uint8_t)(v48 >> 8) == 1 ? 255 : (uint32_t)v48 & 0xff) | ((uint32_t)v49 << 8)));
                    v51 = (uint16_t)v48 == v50;
                    if ((uint16_t)v48 != v50) {
                        v48 = v51 ? v48 : (v48 & 0xffffffffffff0000) | v50;
                    } else {
                        v47 = v49;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_86[30];
            a1 = *(ptr_u *)&local_86[22];
            v6 = *(uint32_u *)&local_86[10];
            if (v47 != 0) goto continue_b15;
            v52 = v17 << 32;
            v53 = *(uint16_u *)&g_14a9b3dac;
            v54 = *(uint16_u *)&g_14a9b3dae;
            v55 = *(uint32_u *)&g_14a9b3da8;
            do {
                v56 = v53;
                *(uint16_u *)(g_14a9b3d20 + (v17 << 1)) = v53;
                v57 = (uint32_t)v55;
                v58 = (v56 << 32) | ((uint64_t)v54 << 48) | v57;
                v59 = atomic_cas64((uint64_t)&g_14a9b3da8, v58, (v56 << 48) | v52 | v57);
                v60 = v58 == v59;
                v55 = v60 ? v58 : v59;
                v53 = v55 >> 32;
                v54 = v55 >> 48;
            } while (v58 != v59);
        continue_b15:
            v4 = *(uint64_u *)&local_86[46];
            v9 = v9 + 1;
        } while (v9 != *(uint64_u *)&local_86[38]);
        v61 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v62 = *(uint32_u *)&local_86[6];
        if (((v61 != NULL) & (*(int32_u *)&local_86[2] < 5)) != 0) {
            sub_144e7eea0(v61, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v62);
        }
    }
    if (v6 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
