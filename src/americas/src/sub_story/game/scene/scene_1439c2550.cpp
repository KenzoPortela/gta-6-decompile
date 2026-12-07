#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c2550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d91ff0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_14206a9f0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/audio/audio_1426b0980.h"
#include "americas/src/sub_story/game/scene/scene_1439c3270.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1fb30.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d9ab10.h"

void sub_1439c2550(void)
{
    uint64_t v1, v9, v15;
    struct s_1439c2550_32 *v2;
    struct s_1412b2e90_0 *v3;
    struct s_1439c2550_33 *v4;
    int32_t v5, v13;
    void *v6, *v8, *v14;
    struct s_1439c2550_34 *v7;
    struct s_1439c2550_36 *v10;
    struct s_1412b2e90_0 *v11;
    struct s_1439c2550_37 *v12;
    struct s_145c8e6b0_0 *v16;
    uint8_t local_41[1];
    uint8_t local_40[32];

    sub_1439c2790(((struct s_141f128f0_407 *)(sub_145d9ab10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(249);
    sub_1412ec180(249, 0, 0);
    v1 = ((uint64_t)(sub_1412ec1f0()));
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 145);
    v2 = (struct s_1439c2550_32 *)sub_1412ec440();
    v3 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v4 = (struct s_1439c2550_33 *)sub_145b1fb30(v3, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v3)) + 2152)));
    v5 = v2->f0x98_32;
    v2->f0x98_32 = v5 + 1;
    v6 = ((char *)((void *)v2)) + ((int64_t)v5 << 4);
    *(ptr_u *)(((char *)(v6)) + 80) = v4;
    *(ptr_u *)(((char *)(v6)) + 72) = (void *)sub_1439c27a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4->f0x18_64)), ((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v4)) + 40)), ((struct class_1461fd800 *)(v2)));
    v7 = (struct s_1439c2550_34 *)sub_1412ec440();
    v8 = ((char *)((void *)v7)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v8)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v7->f0x160_64)), ((struct class_1461fd800 *)(v8)));
    v7->f0x197_8 = 1;
    v7->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    v9 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    sub_1439c2820(((struct s_141f128f0_407 *)(sub_145d9ab10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(249);
    sub_1412ec180(249, 0, 0);
    v10 = (struct s_1439c2550_36 *)sub_1412ec440();
    v11 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v12 = (struct s_1439c2550_37 *)sub_145b1fb30(v11, 1, ((struct s_14179e3c0_0 *)(((char *)((void *)v11)) + 2152)));
    v13 = v10->f0x98_32;
    v10->f0x98_32 = v13 + 1;
    v14 = ((char *)((void *)v10)) + ((int64_t)v13 << 4);
    *(ptr_u *)(((char *)(v14)) + 80) = v12;
    *(ptr_u *)(((char *)(v14)) + 72) = (void *)sub_1439c27a0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v12->f0x18_64)), ((struct class_1461fd800 *)(v10)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v12)) + 40)), ((struct class_1461fd800 *)(v10)));
    sub_141902fd0(((void *)(v1)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 16;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 1);
    sub_1412ec180(45, 0, 1);
    sub_1412ec180(82, 1, 1);
    v15 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
    v16 = (struct s_145c8e6b0_0 *)sub_1412ec440();
    *(ptr_u *)local_40 = local_41;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[8] = (void *)sub_1439c2830;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_145c8e6b0(v16, ((struct s_1400548c0_2 *)(local_40)));
    return;
}

void sub_1439c2790(struct s_1439c31a0_0 *a1)
{
    sub_1439c31a0(a1); return;
}

int8_t sub_1439c27a0(struct s_1439c27a0_0 *a1, uint16_t a2)
{
    struct s_1439c27a0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1439c27a0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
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
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_1439c2820(struct s_1439c2840_0 *a1)
{
    sub_1439c2840(a1); return;
}

int32_t sub_1439c2830(void)
{
    return sub_1426b0980();
}

void sub_1439c2840(struct s_1439c2840_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439c2840_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab228));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439c2910;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439c2990;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4a783393);
    return;
}

int8_t sub_1439c2910(struct s_1439c2910_0 *a1, uint16_t a2)
{
    struct s_1439c2910_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_1439c2910_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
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
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_1439c2990(void *a1)
{
    uint64_t rdi;
    struct s_1439c2990_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_1439c2990_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_1439c2990_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_1439c2990_35 *v27;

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
    v3 = (struct s_1439c2990_34 *)v1->f0x138_64;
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
        v9 = (struct s_1439c2990_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439c2c20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_1439c2990_36 *)v1->f0xe0_64;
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
                    sub_1439c2fd0(v1, v17);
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
                    sub_1439c2fd0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_1439c2990_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439c2c20(struct s_1439c2c20_0 *a1, struct s_1439c2c20_1 *a2)
{
    struct s_1439c2c20_32 *v1;
    int32_t v2, v3, v8, v36;
    void *v4, *v12, *v13, *v18, *v19, *v40, *v41, *v46, *v47;
    bool v5, v28, v33;
    uint64_t v6, v9, v16, v30, v34, v37, v44, v49;
    uint16_t v7, v11, v17, v31, v35, v39, v45;
    struct s_1439c2c20_34 *v10;
    struct s_144e7eea0_0 *v14, *v20, *v42, *v48;
    struct s_1439c2c20_33 *v15;
    uint32_t v21, v22, v23, v24, v25, v26, v27, v29, v32, v50;
    struct s_1439c2c20_36 *v38;
    struct s_1439c2c20_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_1439c2c20_32 *)a1->f0x8_64;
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
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v11 * v10->f0x8_32;
                        sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v13)) + 160)), ((struct s_140404320_0 *)(v13)));
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
            v16 = 0;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v16 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v17 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((char *)(v18)) + v17 * v15->f0x8_32;
                    sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v19)) + 160)), ((struct s_140404320_0 *)(v19)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                }
            continue_b6:
                v16 = v16 + 1;
            } while (v7 != v16);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v20 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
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
            v21 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v21 != 0) break;
        } else {
            v22 = v1->f0x1a0_32;
            v23 = v22 - 1;
            do {
                v24 = v1->f0x1a4_32;
                v25 = v24 + 1;
                v26 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v24 & v23) << 2));
                if (v26 != v25) continue;
                v27 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v24, v25);
                v28 = v24 == v27;
                v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
                if (!v28) continue;
                v30 = v29 & v23;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v24 + v22;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = v1->f0x110_32;
                    if (__builtin_expect(!!(v36 > 4), 0)) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                            v39 = *(uint16_u *)(*(uint64_u *)v34 + (v37 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    v41 = ((char *)(v40)) + v39 * v38->f0x8_32;
                                    sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v41)) + 160)), ((struct s_140404320_0 *)(v41)));
                                }
                            }
                            v42 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v42 != NULL) {
                                sub_144e7eea0(v42, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v37 = v37 + 1;
                        } while (v35 != v37);
                    } else {
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                        v44 = 0;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v44 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((char *)(v46)) + v45 * v43->f0x8_32;
                                sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v47)) + 160)), ((struct s_140404320_0 *)(v47)));
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                            }
                        continue_b33:
                            v44 = v44 + 1;
                        } while (v35 != v44);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v36 < 5) & (v48 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v25 <= v26);
        }
    }
    return;
}

void sub_1439c2fd0(struct s_1439c2fd0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v13;
    uint16_t v4, v8, v14;
    struct s_1439c2fd0_33 *v7;
    void *v9, *v10, *v15, *v16;
    struct s_144e7eea0_0 *v11, *v17;
    struct s_1439c2fd0_32 *v12;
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
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v10)) + 160)), ((struct s_140404320_0 *)(v10)));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
            v13 = 0;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v13 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v14 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v12->f0x8_32;
                    sub_1426b09f0(((struct s_140512b00_0 *)(((char *)(v16)) + 160)), ((struct s_140404320_0 *)(v16)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab228));
                }
            continue_b6:
                v13 = v13 + 1;
            } while (v4 != v13);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v17 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146567c80 *class_146567c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146567c80_vtbl *)((void *)&g_146567c80));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146567c80_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1439c31a0(struct s_1439c31a0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_1439c31a0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab228));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439c2910;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_1439c3270;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5510c8be);
    return;
}
