#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cc5d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/physics/physics_140657210.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143cc5d60(void *a1)
{
    uint64_t rdi;
    struct s_143cc5d60_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_143cc5d60_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_143cc5d60_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_143cc5d60_35 *v29;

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
    v3 = (struct s_143cc5d60_34 *)v1->f0x138_64;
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
        v11 = (struct s_143cc5d60_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(v13 + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_143cc5ff0;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v14 = (struct s_143cc5d60_36 *)v1->f0xe0_64;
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
                    sub_143cc60f0(v1, v19, v10, __noarg);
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
                    sub_143cc60f0(v1, v28, v10, __noarg);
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
        v29 = (struct s_143cc5d60_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143cc5ff0(struct s_143cc5ff0_0 *a1, struct s_143cc5ff0_1 *a2, uint8_t a3, uint128_t a4)
{
    struct s_143cc5ff0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143cc5ff0_32 *)a1->f0x8_64;
    sub_143cc6370(v1, a2->f0x20_32, a3, a4);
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
                    sub_143cc6370(v1, v12, (uint8_t)v3, __noarg);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143cc60f0(struct s_143cc60f0_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v15, v20, v22;
    uint64_t v2, v6, v14, v27;
    void *v3, *v4, *v9, *v10, *v16, *v17, *v25, *v26;
    struct s_143cc60f0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    int32_t v12, v29;
    struct s_143cc60f0_33 *v13;
    uint32_t v18, v19, v21;
    struct s_143cc60f0_32 *v23;
    uint8_t v24;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = v3 + (v2 << 5);
        v5 = *(uint16_u *)(v4 + 8);
        if (v5 == 0) {
            *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
            return;
        }
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = *(ptr_u *)&g_1499ab140;
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v8 * v7->f0x8_32;
                        sub_140657210(v10 + 3704, *(uint64_u *)(v10 + 8) & 0xfffffffffffffff0, a3, a4);
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = *(ptr_u *)&g_1499ab140;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v17 = v16 + v15 * v13->f0x8_32;
                sub_140657210(v17 + 3704, *(uint64_u *)(v17 + 8) & 0xfffffffffffffff0, a3, a4);
                v13 = *(ptr_u *)&g_1499ab140;
                a3 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        continue_b18:
            v14 = v14 + 1;
        } while (v5 != v14);
        v18 = (r13 & 0xffffffffffffff00) | 1;
        v19 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v20 = *(uint16_u *)(v4 + 8);
        v18 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v20 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v21 = 0;
        v19 = v20;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = *(ptr_u *)&g_1499ab140;
            *(uint16_u *)local_46 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = v18;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v18;
                } else {
                    v26 = v25 + v23->f0x8_32 * v22;
                    if ((uint8_t)sub_140657210(v26 + 3704, *(uint64_u *)(v26 + 8) & 0xfffffffffffffff0, a3, a4) == 0) {
                        v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                        *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                        sub_1450036f0(a1, v22);
                        v24 = 0;
                        a4 = __clobbered_xmm3;
                        v21 = v21 - 1;
                        v19 = v19 - 1;
                        a3 = __clobbered_r8;
                    } else {
                        a4 = __clobbered_xmm3;
                        a3 = __clobbered_r8;
                        v24 = v18;
                    }
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | v24) == 0) {
                sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                a3 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v19);
        v12 = *(uint32_u *)&local_46[2];
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && (uint8_t)v18 != 0) {
        if (v19 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v19);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
    return;
}

void sub_143cc6370(struct s_143cc6370_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    uint16_t v5, v9, v14, v21, v25;
    struct s_143cc6370_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v27, *v28;
    struct s_144e7eea0_0 *v12, *v18, *v29;
    struct s_143cc6370_32 *v15, *v19, *v26;
    int64_t v30;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)&g_1499ab140;
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = v10 + v9 * v8->f0x8_32;
                            sub_140657210(v11 + 3704, *(uint64_u *)(v11 + 8) & 0xfffffffffffffff0, a3, a4);
                            a4 = __clobbered_xmm3;
                            a3 = __clobbered_r8;
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = *(ptr_u *)&g_1499ab140;
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = v16 + v15->f0x8_32 * v14;
                            if ((uint8_t)sub_140657210(v17 + 3704, *(uint64_u *)(v17 + 8) & 0xfffffffffffffff0, a3, a4) != 0) {
                                a4 = __clobbered_xmm3;
                                a3 = __clobbered_r8;
                            } else {
                                sub_140054d50(a1, v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                                a4 = __clobbered_xmm3;
                                a3 = __clobbered_r8;
                            }
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v19 = *(ptr_u *)&g_1499ab140;
            v20 = 0;
            do {
                v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v22 = (void *)v19->f0x0_64;
                if (v22 != NULL) {
                    v23 = v22 + v21 * v19->f0x8_32;
                    sub_140657210(v23 + 3704, *(uint64_u *)(v23 + 8) & 0xfffffffffffffff0, a3, a4);
                    v19 = *(ptr_u *)&g_1499ab140;
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b30:
                v20 = v20 + 1;
            } while (v5 != v20);
        } else {
            v24 = 0;
            do {
                v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                v26 = *(ptr_u *)&g_1499ab140;
                if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v25 << 2)) & v26->f0x30_32) != 0) goto continue_b8;
                v27 = (void *)v26->f0x0_64;
                if (v27 == NULL) goto continue_b8;
                v28 = v27 + v26->f0x8_32 * v25;
                if ((uint8_t)sub_140657210(v28 + 3704, *(uint64_u *)(v28 + 8) & 0xfffffffffffffff0, a3, a4) != 0) {
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                } else {
                    sub_140054d50(a1, v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                    a3 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
            continue_b8:
                v24 = v24 + 1;
            } while (v5 != v24);
        }
        v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v30 = *(uint32_u *)&local_4a[6];
        if (((v29 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v30);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
