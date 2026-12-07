#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d6a980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_142738630.h"
#include "americas/src/sub_story/game/system/system_143d6bea0.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a110.h"

void sub_143d6a980(void)
{
    struct s_143d6a980_32 *v1;
    void *v2, *v4, *v6;
    struct s_143d6a980_33 *v3;
    struct s_143d6a980_34 *v5;

    sub_143d6ab00(((struct s_141f128f0_407 *)(sub_145b4a110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    v1 = (struct s_143d6a980_32 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 315);
    sub_143d6ab10(((struct s_141f128f0_407 *)(sub_145b4a110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    v3 = (struct s_143d6a980_33 *)sub_1412ec440();
    v4 = ((char *)((void *)v3)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v4)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v3->f0x160_64)), ((struct class_1461fd800 *)(v4)));
    v3->f0x197_8 = 1;
    v3->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 316);
    sub_143d6ab20(((struct s_141f128f0_407 *)(sub_145b4a110(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    v5 = (struct s_143d6a980_34 *)sub_1412ec440();
    v6 = ((char *)((void *)v5)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v6)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x160_64)), ((struct class_1461fd800 *)(v6)));
    v5->f0x197_8 = 1;
    v5->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 317); return;
}

void sub_143d6ab00(struct s_143d6bdd0_0 *a1)
{
    sub_143d6bdd0(a1); return;
}

void sub_143d6ab10(struct s_143d6b460_0 *a1)
{
    sub_143d6b460(a1); return;
}

void sub_143d6ab20(struct s_143d6ab30_0 *a1)
{
    sub_143d6ab30(a1); return;
}

void sub_143d6ab30(struct s_143d6ab30_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d6ab30_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab368));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142738630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d6ac00;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xcdac517d);
    return;
}

int32_t sub_143d6ac00(void *a1)
{
    uint64_t rdi;
    struct s_143d6ac00_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d6ac00_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d6ac00_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d6ac00_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d6ac00_34 *)v1->f0x138_64;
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
        v9 = (struct s_143d6ac00_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d6ae90;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d6ac00_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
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
                    sub_143d6af90(v1, v17);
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
                    sub_143d6af90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d6ac00_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d6ae90(struct s_143d6ae90_0 *a1, struct s_143d6ae90_1 *a2)
{
    struct s_143d6ae90_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d6ae90_32 *)a1->f0x8_64;
    sub_143d6b210(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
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
                    sub_143d6b210(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d6af90(struct s_143d6af90_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d6af90_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d6af90_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d6af90_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143d6b1d0(struct s_140b26c20_0 *a1)
{
    struct s_143d6b1d0_32 *v1;

    v1 = (struct s_143d6b1d0_32 *)sub_140b26c20(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d94e00(*(uint32_u *)(v1->f0x10_64 + 156)) != 0) {
            sub_140d943b0(v1, __noarg);
            return 1;
        }
    }
    return 0;
}

void sub_143d6b210(struct s_143d6b210_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d6b210_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d6b210_32 *v14, *v18, *v23;
    int64_t v26;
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
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143d6b1d0(((struct s_14006d0b0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d6b460(struct s_143d6b460_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d6b460_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab368));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142738630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d6b530;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x2b5b883b);
    return;
}

int32_t sub_143d6b530(void *a1)
{
    uint64_t rdi;
    struct s_143d6b530_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d6b530_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d6b530_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d6b530_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d6b530_34 *)v1->f0x138_64;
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
        v9 = (struct s_143d6b530_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d6b7c0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d6b530_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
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
                    sub_143d6b8c0(v1, v17);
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
                    sub_143d6b8c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d6b530_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d6b7c0(struct s_143d6b7c0_0 *a1, struct s_143d6b7c0_1 *a2, uint32_t a3)
{
    struct s_143d6b7c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d6b7c0_32 *)a1->f0x8_64;
    sub_143d6bb70(v1, a2->f0x20_32, a3);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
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
                    sub_143d6bb70(v1, v12, v3);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d6b8c0(struct s_143d6b8c0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v13, v17, v19;
    uint64_t v2, v7, v12, v23;
    void *v3, *v4, *v9, *v14, *v22;
    struct s_143d6b8c0_33 *v6;
    struct s_144e7eea0_0 *v10, *v24, *v26;
    int32_t v11, v25;
    uint32_t v15, v16, v18;
    struct s_143d6b8c0_32 *v20;
    uint8_t v21;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v7 = 0;
            for (;;) {
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d6bb00(((char *)(v9)) + v8 * v6->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                }
                v7 = v7 + 1;
                if (v5 == v7) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2)) & v6->f0x30_32) != 0) goto continue_b18;
            v14 = (void *)v6->f0x0_64;
            if (v14 != NULL) {
                sub_143d6bb00(((char *)(v14)) + v13 * v6->f0x8_32);
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v15 = (v12 & 0xffffffffffffff00) | 1;
        v16 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v15 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v17 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v18 = 0;
        v16 = v17;
        do {
            v19 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v18 << 1));
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            *(uint16_u *)local_46 = v19;
            if (__builtin_expect(!!((~*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2)) & v20->f0x30_32) != 0), 0)) {
                v21 = v15;
            } else {
                v22 = (void *)v20->f0x0_64;
                if (v22 == NULL) {
                    v21 = v15;
                } else if ((uint8_t)sub_143d6bb00(((char *)(v22)) + v20->f0x8_32 * v19) == 0) {
                    v23 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v19 >> 5) << 2);
                    *(uint32_u *)v23 = *(uint32_u *)v23 & rol32(0xfffffffe, (uint8_t)v19 & 0x1f);
                    sub_1450036f0(a1, v19);
                    v21 = 0;
                    v16 = v16 - 1;
                    v18 = v18 - 1;
                } else {
                    v21 = v15;
                }
            }
            v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v24 == NULL) | v21) == 0) {
                sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v25 = v18 + 1;
            v18 = v25;
        } while ((int32_t)v18 < (int32_t)v16);
        v11 = *(uint32_u *)&local_46[2];
    }
    v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v26 != NULL && (uint8_t)v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

int8_t sub_143d6bb00(void *a1)
{
    return sub_143d6bb10(((struct s_143d6bb10_0 *)(((char *)(a1)) + 260)));
}

int8_t sub_143d6bb10(struct s_143d6bb10_0 *a1)
{
    uint8_t v1;
    int8_t v2, v5;
    float v3, v4;

    if (a1->f0x0_32 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xc_8 - 1;
        a1->f0xc_8 = v2;
        if (v2 > -1) {
            v1 = 1;
        } else {
            a1->f0x0_32 = 0;
            v1 = 0;
        }
    }
    v3 = a1->f0x8_f32;
    if (v3 >= 0.0f) {
        a1->f0x4_f32 = v3;
        a1->f0x8_32 = 0xbf800000;
        v4 = v3;
    } else {
        v4 = a1->f0x4_f32;
    }
    if (v4 > 0.0f) {
        v5 = a1->f0xd_8 - 1;
        a1->f0xd_8 = v5;
        if (v5 <= -1) {
            a1->f0x4_32 = 0xbf800000;
            v4 = -1.0f;
        }
    }
    return !(0.0f > v4) | v1;
}

void sub_143d6bb70(struct s_143d6bb70_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d6bb70_34 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_143d6bb70_33 *v14;
    struct s_143d6bb70_32 *v17;
    int64_t v25;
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
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (v3) {
                v7 = 0;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                do {
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143d6bb00(((char *)(v10)) + v9 * v8->f0x8_32);
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143d6bb00(((char *)(v15)) + v14->f0x8_32 * v13) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (a3 & 0xffffffffffffff00) | 4);
                                a3 = __clobbered_r8;
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                        a3 = __clobbered_r8;
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            if (__builtin_expect(!!(v3), 0)) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b12;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_143d6bb00(((char *)(v20)) + v19 * v17->f0x8_32);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                    }
                continue_b12:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b7;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 == NULL) goto continue_b7;
                    if (__builtin_expect(!!((uint8_t)sub_143d6bb00(((char *)(v23)) + v17->f0x8_32 * v22) == 0), 0)) {
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (a3 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                        a3 = __clobbered_r8;
                    }
                continue_b7:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d6bdd0(struct s_143d6bdd0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d6bdd0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab368));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_142738630;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d6bea0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x6afb36ef);
    return;
}
