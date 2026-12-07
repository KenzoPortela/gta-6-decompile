#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/physics/physics_1413b95b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145214090.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14526d8a0(struct s_14526d8a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v8;
    struct s_145214360_0 *v7;
    struct s_140054d50_0 *v9;

    v1 = a1->f0x1c_32;
    v2 = (v1 != 0) & (a1->f0x34_32 != 0);
    if (v1 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint64_t)v1 << 3;
        v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v3 + v6);
            v8 = sub_14526d9d0(v7, v5);
            if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                sub_145214360(v7, v5);
                v8 = (uint32_t)v8;
            }
            v6 = v6 + 8;
            v2 = v2 | ((uint8_t)v8 ^ 1);
            if (v4 == v6) break;
        }
    }
    if ((uint8_t)sub_14526d990(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1520), a1) == 0) {
        sub_14526db40(a1);
    }
    if ((v2 & 1) != 0) {
        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1528);
        if ((uint8_t)sub_14526d990(v9, a1) == 0) {
            sub_1410ffe40(v9, a1); return;
        }
    }
    return;
}

int8_t sub_14526d990(struct s_14526d990_0 *a1, void *a2)
{
    struct s_14526d990_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1->f0x197_8 != 1), 0)) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1499ab000;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    return (*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2)) >> (v2 & 0x1f)) & 1;
}

int32_t sub_14526d9d0(struct s_14526d9d0_0 *a1, struct s_14526d9d0_1 *a2)
{
    uint64_t rbx;
    uint16_t v1;
    uint32_t v2, v4;
    struct s_1403c9020_0 *v3;
    uint64_t v5;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_68[64];

    if (__builtin_expect(!!((uint8_t)sub_14526dd60(a1, a2) != 0), 0)) {
        v1 = a1->f0xfc_32;
        if (((uint8_t)v1 & 2) != 0) {
            sub_1404369d0(local_68, a2, 0);
            if ((uint8_t)sub_140436910(a1, local_68) == 0) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_140436b00(a1, local_68);
            }
            v3 = *(ptr_u *)&local_68[56];
            v4 = *(uint32_u *)&local_68[52];
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
                do {
                    sub_1403c9020(v3);
                    v3 = (void *)v3 + 24;
                    v5 = v5 - 24;
                } while (v5 != 0);
                v3 = *(ptr_u *)&local_68[56];
            }
            *(uint32_u *)&local_68[52] = 0;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_144d9c130(v3);
            }
            *(uint32_u *)&local_68[48] = 0;
            *(uint64_u *)&local_68[56] = 0;
            v6 = *(ptr_u *)local_68;
            if (v6 != NULL) {
                sub_1450cb0e0(v6, local_68);
            }
        } else {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            if (!((v1 >> 8) & 1)) {
                sub_145214710(a1, a2->f0x9c_32);
            }
        }
    } else {
        v2 = 0;
    }
    sub_14526dae0(a1, (uint8_t)v2, a2->f0x9c_32);
    return v2;
}

void sub_14526dae0(struct s_14526dae0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!((uint8_t)((v1 >> 8) & 1) == (uint8_t)a2), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0 || a1->f0x18_64 == 0), 1)) {
        v2 = v1;
    } else {
        sub_1410ffdf0(a3);
        a2 = (uint32_t)a2;
        v2 = a1->f0xfc_32;
    }
    a1->f0xfc_32 = (v2 & 0xfffffeff) | ((uint32_t)(uint8_t)a2 << 8);
    return;
}

void sub_14526db40(struct s_14526db40_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v10, v16;
    void *v2;
    uint64_t v3, v4, v5, v11, v17;
    uint8_t v6;
    uint128_t v7, v12;
    struct s_14526db40_34 *v8;
    struct s_14526db40_35 *v9;
    struct s_14526db40_32 *v13;
    uint16_t v14;
    struct s_14526db40_33 *v15;

    a1->f0x10_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = sub_144f7c470(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v4 = (uint64_t)v1 << 3;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v2 + v5);
            if ((v8->f0xfd_8 & 1) != 0) {
                if ((uint8_t)sub_14526dfb0(v8) != 0) {
                    v9 = (struct s_14526db40_35 *)v8->f0xe8_64;
                    if (__builtin_expect(!!(v9 == NULL), 0)) {
                        rbp = 0;
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v9->f0x8_32 == 1);
                    }
                    v7 = v7 | insert128((uint128_t)(uint32_t)rbp, (uint8_t)sub_14526dcd0(v8->f0xc0_32, v9), 8, 8);
                    v6 = 1;
                }
            }
            v5 = v5 + 8;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                v10 = v7;
                break;
            }
        }
    } else {
        v11 = 0;
        v6 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v2 + v11);
            v14 = v13->f0xfc_32;
            if (((uint8_t)v14 & 1) == 0) {
                if (!((v14 >> 8) & 1)) goto continue_b6;
                if ((uint8_t)sub_14526dfb0(v13) == 0) goto continue_b6;
            }
            v15 = (struct s_14526db40_33 *)v13->f0xe8_64;
            if (v15 == NULL) {
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v15->f0x8_32 == 1);
            }
            v12 = v12 | insert128((uint128_t)(uint32_t)rbp, (uint8_t)sub_14526dcd0(v13->f0xc0_32, v15), 8, 8);
            v6 = 1;
        continue_b6:
            v11 = v11 + 8;
        } while (v4 != v11);
        v10 = v12;
    }
    if ((v6 & 1) != 0) {
        v16 = a1->f0x10_32;
        v17 = (v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0) ^ v_sub32x4(0, v_zext8to32x4(v10 & 0x1010101))) & 0x400000002;
        a1->f0x10_32 = (uint32_t)(v17 >> 32) ^ ((uint32_t)v17 ^ (v16 | 1));
    }
    return;
}

int8_t sub_14526dcd0(uint32_t a1, struct s_14526dcd0_1 *a2)
{
    uint64_t rax;
    struct s_14526dcd0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a2 != NULL && a2->f0x4_32 == 3), 0)) {
        return 1;
    }
    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (void *)v1->f0x0_64;
            if (v4 != NULL) {
                v5 = v2 * v1->f0x8_32;
                *(uint128_t *)local_18 = 0;
                ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf68)((struct class_1462e68f0 *)((uint64_t)v4 + v5), local_18,   &rax);
                if (__builtin_expect(!!(*(float_u *)&local_18[12] > 0.3f), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_14526dd60(struct s_14526dd60_0 *a1, struct s_14526dd60_1 *a2)
{
    int32_t v1, v4, v6, v9, v11, v12, v13, v17;
    struct s_14526dd60_32 *v2;
    float v3;
    struct s_14526dd60_33 *v5;
    struct s_14526dd60_34 *v7;
    bool v8;
    struct s_14526dd60_38 *v10;
    struct s_14526dd60_36 *v14;
    uint8_t v15;
    struct s_14526dd60_37 *v16;
    uint64_t v18;
    uint128_t local_48;
    uint8_t local_38[24];

    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 1)) {
        return 0;
    }
    v2 = (struct s_14526dd60_32 *)a1->f0xe8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1c_f32;
    if (v3 == 0.0f) {
        return 0;
    }
    v4 = a1->f0xc0_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                if ((uint8_t)sub_14526df80(a1->f0x18_64, (uint8_t)a1->f0xfc_32) == 0 || a1->f0xc4_32 != 0) {
                    return 0;
                }
            }
        }
    }
    v7 = (struct s_14526dd60_34 *)a1->f0x18_64;
    v8 = v7 != NULL;
    if (v8) {
        v9 = v7->f0x8_32;
        if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    if (v10->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
        if (v7->f0x18_32 != 0) {
            return 0;
        }
    }
    v12 = a1->f0xfc_32;
    if (((uint8_t)v12 & 1) == 0 && (v8 | (uint8_t)((v12 & 2) >> 1)) != 0) {
        if ((uint8_t)sub_14526dfb0(a1) == 0) {
            return 0;
        }
    }
    if ((a1->f0x28_64 | a1->f0x20_64) != 0) {
        return 0;
    }
    v13 = *(uint32_u *)(a1->f0x10_64 + 20);
    if ((v13 & 0x1100) != 0) {
        return 0;
    }
    if (((v12 & 8) | (v13 & 4)) != 0) {
        v14 = (struct s_14526dd60_36 *)sub_144e23bb0(v1);
        if (__builtin_expect(!!(v14 != NULL && (v14->f0x10_8 & 4) != 0), 0)) {
            if ((uint8_t)sub_140d6b850(v14) != 0) {
                return 0;
            }
        }
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_38);
    v15 = a2->f0x30_8;
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
    v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) << 2;
    v18 = sub_14526dfe0(a1, local_38, (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v15 << 4)) + ((uint64_t)(v17 >> 5) << 2)) >> (v17 & 0x1f)) & 1);
    return (uint8_t)v18 ^ 1;
}

int8_t sub_14526df80(struct s_14526df80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if ((a2 & 0x20) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v2 = a1->f0x1c_32;
        if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
            if (__builtin_expect(!!((v2 & 0x24) == 4), 1)) {
                return v1;
            }
        } else if (((uint8_t)v2 & 0x20) == 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14526dfb0(struct s_14526dfb0_0 *a1)
{
    uint32_t v1;
    struct s_14526dfb0_32 *v2;

    if ((a1->f0xfc_8 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14526dfb0_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            v1 = 0;
        } else if (a1->f0xd4_32 != 0) {
            v1 = 0;
        } else {
            v1 = v2->f0x20_32 != 0;
        }
    }
    return v1;
}

int8_t sub_14526dfe0(struct s_14526dfe0_0 *a1, void *a2, uint8_t a3)
{
    struct s_14526dfe0_33 *v1, *v4;
    uint8_t v2;
    float v3, v6, v9, v13, v14, v15, v16;
    uint128_t v5, v7, v8, v17, v18, v19;
    uint64_t v10;
    uint32_t v11, v12;
    uint8_t local_88[52];

    v1 = (struct s_14526dfe0_33 *)a1->f0xe8_64;
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x1c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    *(v256_u *)&local_88[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_14526e1b0(local_88);
    v4 = (struct s_14526dfe0_33 *)a1->f0xe8_64;
    v5 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)a2);
    v6 = v4->f0x1c_f32;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v9 = 1.0f;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v11 = *(uint32_u *)v10;
        if (__builtin_expect(!!(((uint8_t)v11 & 6) != 0), 0)) {
            v4 = (struct s_14526dfe0_33 *)256;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v12 = *(uint32_u *)v10;
            } else {
                v12 = v11;
            }
            v4 = (struct s_14526dfe0_33 *)((uint64_t)((v12 & 0x20) >> 5 << 7) + 128);
        }
        v9 = *(float_u *)(g_14a15e080 + (uint64_t)v4);
    }
    if ((a1->f0xfc_8 & 2) == 0) {
        v13 = 0.0f;
    } else {
        v13 = 5.0f;
    }
    v2 = 1;
    v14 = (v13 + v6) * v9;
    if (__builtin_expect(!!(v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 1)) {
        return v2;
    }
    v15 = *(float_u *)&local_88[48];
    if (__builtin_expect(!!(v15 > 0.0f), 0)) {
        v16 = f32_min_x86(v15, v6);
        v17 = v_fsub32x4(*(uint128_t *)&local_88[32], *(uint128_u *)a2);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v16 * v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    return 0;
}
