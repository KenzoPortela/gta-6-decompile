#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/control/control_1406b01f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/streaming/streaming_14308ab00.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"

int32_t sub_14112f200(struct s_14112f200_0 *a1, void *a2)
{
    struct s_14112f200_32 *v1;
    struct s_14112f200_33 *v2;

    v1 = (struct s_14112f200_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14112f200_33 *)v1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x30_8 == 3), 0)) {
            return sub_14112f230(a1, v2, a2);
        }
    }
    return 0;
}

int8_t sub_14112f230(struct s_14112f230_0 *a1, struct s_145234a80_0 *a2, void *a3)
{
    struct s_14112f230_32 *v1;
    struct s_14112f230_33 *v2;
    uint32_t v3;
    void *v4, *v12, *v14;
    uint64_t v5, v6;
    struct s_14112f230_34 *v7;
    struct s_14112f230_35 *v8;
    struct s_14112f230_37 *v9, *v13;
    struct s_14112f230_40 *v10;
    struct s_14112f230_41 *v11;
    struct s_14112f230_39 *v15;
    uint8_t local_a28[2536];

    v1 = (struct s_14112f230_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14112f230_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b17;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b16;
            sub_1403b7610(local_a28, v7);
            sub_1453e93c0(a1->f0x10_64, v7);
            if (sub_1452e6fb0(a2, 0, 0) == 0) {
                v8 = (struct s_14112f230_35 *)sub_14523f8e0(a1->f0x10_64);
                v9 = *(ptr_u *)(VCALL(v8, 47)(v8)   + 16);
                if (v9 == NULL) {
                    v10 = (struct s_14112f230_40 *)v8->f0x18_64;
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x64156488)   != 0) {
                            v11 = (struct s_14112f230_41 *)v10->f0x8_64;
                            if (v11 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0xcb4d43a7)   != 0) {
                                    v12 = (void *)v11->f0xf0_64;
                                    if (v12 != NULL) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12, 0xfd4b03bb)   != 0) {
                                            v13 = (struct s_14112f230_37 *)VCALL(v10, 31)(v10);
                                            sub_14112f440(a1, v7, v13, v12);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v14 = *(ptr_u *)(v9->f0x70_64 + 8);
                    if (__builtin_expect(!!(v14 != NULL), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xfd4b03bb)   != 0) {
                            sub_14112f440(a1, v7, v9, v14);
                        }
                    }
                }
            }
            v15 = (struct s_14112f230_39 *)a1->f0x30_64;
            if (v15->f0x60_8 == 1) {
                sub_14112f4d0(a1);
                ((void (*)(FD_ANYARGS))sub_14112f420)(a1->f0x8_64, *(uint32_u *)(a1->f0x30_64 + 80), *(uint64_u *)a3,   &v15);
            }
            sub_1403b75c0(*(uint64_u *)&local_a28[2528]);
            return 1;
        continue_b16:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b17:
        v2 = (struct s_14112f230_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

int8_t class_146484200__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf415f9f0) | (a2 == 0xfd4b03bb);
}

void sub_14112f420(struct s_14112f420_0 *a1, uint128_t a2, struct s_14112f420_2 *a3)
{
    if (0.0f >= as_f32((uint32_t)a2)) {
        return;
    }
    sub_14042fa70(a3->f0x50_64, a1->f0x28_32, a2); return;
}

void sub_14112f440(struct s_14112f440_0 *a1, struct s_14112f7d0_2 *a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_14112f440_32 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    class_1465d1500__vf1_off1(__noarg, &local_2c, a2);
    v1 = local_2c;
    local_30 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   != 0 ? v2 : NULL;
    v4 = (struct s_14112f440_32 *)VCALL(v3, 51)(v3);
    if (v4 != NULL) {
        if (v4->f0x1b8_32 == v1) {
            return;
        }
        v4->f0x1b8_32 = v1;
    }
    VCALL(a4, 7)(a4, a3, &local_30);
    return;
}

void sub_14112f4d0(struct s_14112f4d0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14112f4d0_33 *v3;
    int32_t v4;
    struct s_14112f4d0_32 *v5;
    uint128_t v6, v7;
    float v8, v9;

    if (0.0f >= *(float_u *)(a1->f0x30_64 + 76)) {
        return;
    }
    v1 = sub_14112f5e0(a1);
    v2 = (void *)sub_14112f590(a1);
    if (__builtin_expect(!!(v1 == 0 || v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_14112f4d0_33 *)a1->f0x8_64;
    v4 = (uint32_t)sub_14112f750(a1);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = (struct s_14112f4d0_32 *)a1->f0x30_64;
        v6 = (uint128_t)as_u32(v5->f0x4c_f32 / v3->f0x18_f32);
    } else {
        v7 = VCALL(v2, 4)(v2);
        v5 = (struct s_14112f4d0_32 *)a1->f0x30_64;
        v8 = (float)(int64_t)(uint64_t)v4 * 60.0f / as_f32((uint32_t)v7);
        v5->f0x54_f32 = v8;
        v6 = (uint128_t)as_u32(v5->f0x4c_f32 / v8);
    }
    v5->f0x50_32 = v6;
    v9 = v3->f0x1c_f32;
    v5->f0x50_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v9), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(f32_min_x86(v3->f0x20_f32, as_f32((uint32_t)v6))));
    return;
}

uint64_t sub_14112f590(struct s_14112f590_0 *a1)
{
    struct s_1403854c0_0 *v1;
    struct s_14112f590_32 *v2;

    v1 = (struct s_1403854c0_0 *)sub_14112f5e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14112f590_32 *)sub_14112f700(a1->f0x10_64);
    return sub_1403854c0(v1, v2->f0x8_64 + ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 16) << 4) + 8);
}

void *sub_14112f5e0(struct s_14112f5e0_0 *a1)
{
    struct s_14112f5e0_33 *v1;
    int32_t v2, v4, v5, v7, v9, v10, v13, v15, v16, v18;
    struct s_14112f5e0_35 *v3;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    bool v17;

    if (*(uint32_u *)(sub_14112f700(a1->f0x10_64) + 4) == 0) {
        return NULL;
    }
    v1 = (struct s_14112f5e0_33 *)sub_14112f700(a1->f0x10_64);
    v2 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 16) << 4));
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14ab73ae8;
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x28_64;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v4 - 1;
        v8 = (uint8_t)v2 & 0x7f;
        v9 = v2 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v6 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) == v2) {
                        v5 = v16 | (v10 << 4);
                        v17 = v5 == -1;
                        return (void *)(v17 ? 0 : (v17 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4);
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v5 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v17 = v5 == -1;
    return (void *)(v17 ? 0 : (v17 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4);
}

void *sub_14112f700(void *a1)
{
    struct s_14112f700_32 *v1;
    void *v2;

    v1 = (struct s_14112f700_32 *)sub_1406d1f40(a1);
    if (v1 == NULL) {
        v2 = (void *)&g_148efb5f0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
        v2 = (void *)&g_148efb5f0;
    } else {
        v2 = (void *)(sub_1401bcff0(v1) + 464);
    }
    return v2;
}

int32_t sub_14112f750(struct s_14112f590_0 *a1)
{
    struct s_14112f750_32 *v1;
    struct s_14112f750_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10;
    uint32_t v9;

    v1 = (struct s_14112f750_32 *)sub_14112f590(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14112f750_33 *)v1->f0x40_64;
    v3 = (uint64_t)v2->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x20_64;
    v5 = v4 == 1 ? 0 : v4 + (uint64_t)v2 + 32;
    v6 = (v3 << 4) + (v3 << 6);
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(v5 + v7 + 64) == 0x8e8bf4e2) break;
        v7 = v7 + 80;
        if (v6 == v7) {
            return 0;
        }
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = v8 + 80;
        v9 = v9 + (*(uint32_u *)(v5 + v8 + 64) == 0x8e8bf4e2);
        v8 = v10;
    } while (v6 != v8);
    return v9;
}

void *class_1465d1500__vf1_off1(uint64_t a1, void *a2, struct s_14112f7d0_2 *a3)
{
    struct s_14112f7d0_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5, v6;
    struct s_14112f7d0_33 *v4;
    struct s_14112f7d0_34 *v7;
    uint16_t v9;
    struct s_14112f7d0_35 *v10;
    void *v11;
    struct class_146600350 *v12;

    v1 = (struct s_14112f7d0_32 *)sub_144ecff10(a3->f0x8_64);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x20_64;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (struct s_14112f7d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x10_8 & 0x20) == 0 || v4->f0x898_64 == 0), 1)) {
        v5 = 276;
        v6 = 0;
    } else {
        v5 = 280;
        v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    v7 = (struct s_14112f7d0_34 *)sub_1431ad9a0(*(uint32_u *)(v3 + v5), v6);
    if (v7 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v8 = 0;
    for (;;) {
        v9 = v7->f0x8_16;
        if (v8 >= (uint32_t)sub_1404e8550(v9)) {
            v2 = 0;
            break;
        }
        v10 = (struct s_14112f7d0_35 *)sub_14308ab00(v7->f0x0_64, v9, v8);
        if (v10 == NULL) goto continue_b14;
        v11 = (void *)v10->f0x0_64;
        if (v11 == NULL) goto continue_b14;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b14;
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v12, a3->f0x20_64) != 0), 1)) {
            v2 = v10->f0x8_32;
            break;
        }
    continue_b14:
        v8 = v8 + 1;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
