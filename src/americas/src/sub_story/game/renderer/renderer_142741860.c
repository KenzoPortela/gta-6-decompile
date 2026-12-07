#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142741860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_142741860(void *a1)
{
    uint64_t rdi;
    struct s_142741860_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_142741860_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_142741860_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_142741860_35 *v29;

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
    v3 = (struct s_142741860_34 *)v1->f0x138_64;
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
        v8 = v1->f0x150_64 == 0;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_142741860_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(v13 + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_142741af0;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v14 = (struct s_142741860_36 *)v1->f0xe0_64;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_142741e80(v1, v19, v10, __noarg);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_142741e80(v1, v28, v10, __noarg);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_142741860_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142741af0(struct s_142741af0_0 *a1, struct s_142741af0_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_142741af0_32 *v1;
    int32_t v2, v3, v8, v35;
    void *v4, *v12, *v17, *v40, *v46;
    bool v5, v27, v32;
    uint64_t v6, v9, v14, v29, v33, v36, v37, v42, v44, v49;
    uint16_t v7, v11, v16, v30, v34, v39, v45;
    struct s_142741af0_34 *v10;
    struct s_144e7eea0_0 *v13, *v19, *v41, *v48;
    struct s_142741af0_33 *v15;
    uint32_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v31, v47, v50;
    struct s_142741af0_36 *v38;
    struct s_142741af0_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_142741af0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = (void *)v1 + 24;
    *(ptr_u *)&local_56[14] = (void *)v1 + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = *(ptr_u *)&g_1499aae80;
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140d3b020(v12 + v11 * v10->f0x8_32, v10, a3, a4);
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = *(ptr_u *)&g_1499aae80;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    v18 = v16 * v15->f0x8_32;
                    sub_140d3b020(v17 + v18, (uint8_t)v18, a3, a4);
                    v15 = *(ptr_u *)&g_1499aae80;
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v6, v7);
            a4 = __clobbered_xmm3;
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (v34 != 0) {
                    v35 = v1->f0x110_32;
                    if (v35 > 4) {
                        v36 = 0;
                        v37 = v22;
                        do {
                            v38 = *(ptr_u *)&g_1499aae80;
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v36 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    sub_140d3b020(v40 + v39 * v38->f0x8_32, v38, v37, a4);
                                    a4 = __clobbered_xmm3;
                                    v37 = __clobbered_r8;
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v37 = __clobbered_r8;
                                a4 = __clobbered_xmm3;
                            }
                            v36 = v36 + 1;
                        } while (v34 != v36);
                    } else {
                        v42 = 0;
                        v43 = *(ptr_u *)&g_1499aae80;
                        v44 = v22;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = v45 * v43->f0x8_32;
                                sub_140d3b020(v46 + v47, (uint8_t)v47, v44, a4);
                                v43 = *(ptr_u *)&g_1499aae80;
                                v44 = __clobbered_r8;
                                a4 = __clobbered_xmm3;
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v35 < 5) & (v48 != NULL)) != 0) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v33, v34);
                        a4 = __clobbered_xmm3;
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_142741e80(struct s_142741e80_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_142741e80_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v16;
    struct s_142741e80_32 *v12;
    uint32_t v15;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)&g_1499aae80;
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140d3b020(v9 + v8 * v7->f0x8_32, v7, a3, a4);
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = *(ptr_u *)&g_1499aae80;
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    v15 = v13 * v12->f0x8_32;
                    sub_140d3b020(v14 + v15, (uint8_t)v15, a3, a4);
                    v12 = *(ptr_u *)&g_1499aae80;
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v3, v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
