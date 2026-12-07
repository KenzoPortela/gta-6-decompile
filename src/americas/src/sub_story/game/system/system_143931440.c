#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143931440.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"

int32_t sub_143931440(void *a1)
{
    uint64_t rdi;
    struct s_143931440_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143931440_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143931440_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143931440_35 *v27;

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
    v3 = (struct s_143931440_34 *)v1->f0x138_64;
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
        v9 = (struct s_143931440_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439316d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143931440_36 *)v1->f0xe0_64;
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
                    sub_1439317d0(v1, v17);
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
                    sub_1439317d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143931440_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439316d0(struct s_1439316d0_0 *a1, struct s_1439316d0_1 *a2, uint32_t a3)
{
    struct s_1439316d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_1439316d0_32 *)a1->f0x8_64;
    sub_143931990(v1, a2->f0x20_32, a3);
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
                    sub_143931990(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439317d0(struct s_1439317d0_0 *a1, int32_t a2)
{
    int32_t v1, v20;
    uint64_t v2, v6, v8, v17, v18;
    void *v3, *v4;
    uint16_t v5, v11, v15;
    struct s_144e7eea0_0 *v7, *v19, *v21;
    uint8_t v9;
    uint32_t v10, v14, v16;
    bool v12;
    struct s_1439317d0_32 *v13;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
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
                local_42 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                v7 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v7 != NULL) {
                    sub_144e7eea0(v7, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b23;
            }
        } else {
            v8 = v5;
        }
        do {
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = 1;
        v10 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v11 = *(uint16_u *)(v4 + 8);
        v12 = (int32_t)a1->f0x110_32 < 5;
        if (v11 == 0) {
            return;
        }
        v13 = *(ptr_u *)&g_1499ab190;
        local_43 = v12;
        v14 = 0;
        v10 = v11;
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v14 << 1));
            local_42 = v15;
            v16 = ~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) & v13->f0x30_32;
            if (v16 != 0 || v13->f0x0_64 == 0) {
                v17 = ((uint64_t)v16 & 0xffffffffffffff00) | local_43;
            } else {
                v18 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v15 >> 5) << 2);
                *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v15 & 0x1f);
                sub_1450036f0(a1, v15);
                v17 = 0;
                v14 = v14 - 1;
                v10 = v10 - 1;
            }
            v19 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v19 == NULL) | (uint8_t)v17) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v19, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v17);
                v13 = *(ptr_u *)&g_1499ab190;
            }
            v20 = v14 + 1;
            v14 = v20;
        } while ((int32_t)v14 < (int32_t)v10);
        v9 = local_43;
    }
    v21 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v21 != NULL && v9 != 0) {
        if (v10 != 0) {
            sub_144e7eea0(v21, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v10);
        }
    }
L_b23:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(v3 + (v2 << 5) + 8) = 0;
    return;
}

void sub_143931990(struct s_143931990_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v9, v11, v14, v15;
    uint16_t v5, v10, v16;
    struct s_144e7eea0_0 *v8, *v12, *v17;
    int64_t v13;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    *(uint16_u *)local_46 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    v8 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v8 != NULL) {
                        sub_144e7eea0(v8, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v9 = 0;
                do {
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
                    v11 = *(uint64_u *)&g_1499ab190;
                    *(uint16_u *)local_46 = v10;
                    if ((~*(uint32_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)v10 << 2)) & *(uint32_u *)(v11 + 48)) == 0 && *(uint64_u *)v11 != 0) {
                        sub_140054d50(a1, v10, (a3 & 0xffffffffffffff00) | 4);
                        a3 = __clobbered_r8;
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                        a3 = __clobbered_r8;
                    }
                    v9 = v9 + 1;
                } while (v5 != v9);
            }
        } else if (v3) {
            v13 = v5;
            do {
                v13 = v13 - 1;
            } while (v13 != 0);
        } else {
            v14 = 0;
            v15 = *(uint64_u *)&g_1499ab190;
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v4 + (v14 << 1));
                if ((~*(uint32_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)v16 << 2)) & *(uint32_u *)(v15 + 48)) == 0 && *(uint64_u *)v15 != 0) {
                    sub_140054d50(a1, v16, (a3 & 0xffffffffffffff00) | 4);
                    v15 = *(uint64_u *)&g_1499ab190;
                    a3 = __clobbered_r8;
                }
                v14 = v14 + 1;
            } while (v5 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v5);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
