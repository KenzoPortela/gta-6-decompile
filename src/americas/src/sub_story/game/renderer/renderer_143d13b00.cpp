#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d13b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/scene/scene_143d144b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4680.h"

void sub_143d13b00(uint64_t a1)
{
    uint64_t v1, v4, v6;
    struct s_143d13b00_32 *v2;
    struct s_143d13b00_34 *v3;
    struct s_143d13b00_36 *v5, *v7;

    sub_143d13c30(((struct s_141f128f0_407 *)(sub_145bc4680(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(303);
    sub_1412ec180(303, 0, 0);
    v1 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(((void *)(a1)), 1);
    v2 = (struct s_143d13b00_32 *)sub_1412ec1f0();
    v3 = (struct s_143d13b00_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v2->f0x80_64 + 32))), v2->f0x88_32);
    v3->f0xf2a_16 = 303;
    v3->f0xf2d_8 = 0;
    sub_143d13c40(((struct s_141f128f0_407 *)(sub_145bc4680(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(303);
    sub_1412ec180(303, 0, 0);
    sub_141902fd0(((void *)(v1)), 1);
    v4 = ((uint64_t)(((char *)(sub_1412ec440())) + 328));
    v5 = ((struct s_1401457e0_40 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = (struct s_143d13b00_36 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_140004810;
        v7->f0x58_64 = (uint64_t)sub_140004380;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v7;
    return;
}

void sub_143d13c30(struct s_143d143e0_0 *a1)
{
    sub_143d143e0(a1); return;
}

void sub_143d13c40(struct s_143d13c50_0 *a1)
{
    sub_143d13c50(a1); return;
}

void sub_143d13c50(struct s_143d13c50_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d13c50_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a21b6a0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d13d20;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d13da0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xa3dec120);
    return;
}

int8_t sub_143d13d20(struct s_143d13d20_0 *a1, uint16_t a2)
{
    struct s_143d13d20_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143d13d20_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a21b6a0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143d13da0(void *a1)
{
    uint64_t rdi;
    struct s_143d13da0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d13da0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d13da0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d13da0_35 *v27;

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
    v3 = (struct s_143d13da0_34 *)v1->f0x138_64;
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
        v9 = (struct s_143d13da0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d14030;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d13da0_36 *)v1->f0xe0_64;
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
                    sub_143d142e0(v1, v17);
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
                    sub_143d142e0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d13da0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d14030(struct s_143d14030_0 *a1, struct s_143d14030_1 *a2)
{
    struct s_143d14030_32 *v1;
    int32_t v2, v3, v8, v28;
    void *v4;
    bool v5, v20, v25;
    uint64_t v6, v9, v22, v26, v29, v33;
    uint16_t v7, v23, v27;
    struct s_144e7eea0_0 *v10, *v12, *v30, *v32;
    int64_t v11, v31;
    uint32_t v13, v14, v15, v16, v17, v18, v19, v21, v24, v34;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d14030_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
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
                *(uint16_u *)local_56 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                v10 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v11 = v7;
            do {
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v12 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v12 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v12, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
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
            v13 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v13 != 0) break;
        } else {
            v14 = v1->f0x1a0_32;
            v15 = v14 - 1;
            do {
                v16 = v1->f0x1a4_32;
                v17 = v16 + 1;
                v18 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v16 & v15) << 2));
                if (v18 != v17) continue;
                v19 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v16, v17);
                v20 = v16 == v19;
                v21 = v20 ? (uint64_t)v16 : (uint64_t)v19;
                if (!v20) continue;
                v22 = v21 & v15;
                v23 = *(uint16_u *)(v1->f0x1b8_64 + (v22 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v22 << 2)) = v16 + v14;
                v24 = v1->f0x20_32;
                v25 = (uint16_t)v24 > v23;
                v26 = *(uint64_u *)(v25 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v23 - (uint32_t)(uint16_t)(v25 ? 0 : v24)) << 5);
                v27 = *(uint16_u *)(v26 + 8);
                if (v27 != 0) {
                    v28 = v1->f0x110_32;
                    if (v28 > 4) {
                        v29 = 0;
                        do {
                            local_58 = *(uint16_u *)(*(uint64_u *)v26 + (v29 << 1));
                            v30 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (__builtin_expect(!!(v30 != NULL), 1)) {
                                sub_144e7eea0(v30, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v29 = v29 + 1;
                        } while (v27 != v29);
                    } else {
                        v31 = v27;
                        do {
                            v31 = v31 - 1;
                        } while (v31 != 0);
                    }
                    v32 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v28 < 5) & (v32 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v32, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v26)), v27);
                    }
                }
                if (!v25) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v23 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v33 = v1->f0xe0_64 + 160;
                v34 = atomic_add32(v33, 0xffffffff);
                break;
            } while (v17 <= v18);
        }
    }
    return;
}

void sub_143d142e0(struct s_143d142e0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6;
    uint16_t v4;
    struct s_144e7eea0_0 *v7, *v9;
    int64_t v8;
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
                *(uint16_u *)local_46 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                v7 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    sub_144e7eea0(v7, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v8 = v4;
            do {
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v9 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v9 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v9, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d143e0(struct s_143d143e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d143e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a21b6a0));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143d13d20;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d144b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc49ad9e1);
    return;
}
