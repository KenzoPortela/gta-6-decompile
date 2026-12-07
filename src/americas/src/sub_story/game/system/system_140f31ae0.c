#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_140936680.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac20.h"
#include "americas/src/sub_story/game/system/system_141f8ba90.h"
#include "americas/src/sub_story/game/system/system_14211e700.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe580.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f31ae0(struct s_140f31ae0_0 *a1, struct s_140f31ae0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v14;
    uint64_t v3, v5, v6, v8, v9, v12;
    int16_t v4;
    struct s_140f31ae0_32 *v7, *v13;
    struct s_140f31c80_1 *v10;
    uint8_t v11;
    float v15, v16;
    uint8_t local_19;

    if (a1->f0x33c_8 != 0) {
        return;
    }
    a1->f0x314_32 = a3;
    if (a2 != NULL) {
        if (a1->f0x330_64 == 0) {
            a1->f0x330_64 = (uint64_t)a2;
            sub_140e4ac20(a2->f0x18_16);
            v1 = a1->f0x4_32;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v2 = (void *)a1->f0x8_64;
                v3 = (uint64_t)v1 * 104;
                v4 = *(uint16_u *)(a1->f0x330_64 + 24);
                v5 = 0;
                for (;;) {
                    v6 = v5 + 104;
                    *(uint32_u *)(*(uint64_u *)(v2 + v5) + 56) = v4;
                    if (v3 == v6) break;
                    v5 = v6;
                }
            }
        }
    }
    if (a1->f0x310_f32 > (float)(int64_t)(uint64_t)a1->f0x2f4_32) {
        return;
    }
    v7 = (struct s_140f31ae0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v7->f0x46_8 != 0), 0)) {
        v8 = 71;
        v9 = 0;
        for (;;) {
            sub_140f32160(a1, (void *)v7 + v8);
            v7 = (struct s_140f31ae0_32 *)a1->f0x20_64;
            v9 = v9 + 1;
            v8 = v8 + 28;
            if (v9 >= v7->f0x46_8) break;
        }
    }
    local_19 = 0;
    v10 = (struct s_140f31c80_1 *)sub_140f31c50(v7, &local_19);
    v11 = local_19;
    if (v11 != 0) {
        v12 = v11;
        do {
            sub_140f31c80(a1, v10);
            v10 = (void *)v10 + 28;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    sub_140f31f70(a1);
    v13 = (struct s_140f31ae0_32 *)a1->f0x20_64;
    v14 = (void *)a1 + 720;
    v15 = v13->f0x41_f32;
    v16 = f32_max_x86(0.0f, v13->f0x3d_f32);
    sub_140891d20(v14, v16, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), (uint128_t)as_u32(v15), (uint128_t)as_u32(v16)), 0);
    sub_145123bd0(v14, 1.0f, a1->f0x308_32);
    a1->f0x33c_8 = 1;
    return;
}

void *sub_140f31c50(struct s_140f31c50_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = a1->f0x46_8;
    v2 = (void *)a1 + (v1 * 9 + v1 * 18 + v1);
    v3 = *(uint8_t *)(v2 + 71);
    *(uint8_t *)a2 = v3;
    return (void *)(v3 != 0 ? (uint64_t)v2 + 72 : 0);
}

int32_t sub_140f31c80(struct s_140f31c80_0 *a1, struct s_140f31c80_1 *a2)
{
    uint64_t v1, v3, v6, v10, v11, v14, v15, v16, v20;
    struct s_140f31c80_35 *v2;
    struct s_140f31c80_36 *v4;
    int32_t v5, v9, v12, v13, v21;
    struct s_140f31c80_37 *v7;
    struct s_140f31c80_38 *v8;
    void *v17, *v18, *v22;
    v256_t v19, v23;
    uint8_t local_a0[58];
    uint8_t local_64[36];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(uint16_u *)&local_a0[56] = 0;
    }
    sub_140f32490(local_a0);
    *(uint32_u *)local_64 = 0xffffffff;
    *(uint64_u *)&local_64[4] = 0x5d5c0000;
    *(uint64_u *)&local_64[12] = 0x3f8000003f800000;
    *(uint64_u *)&local_64[20] = 0x3f80000000000000;
    sub_1451fe580(local_64);
    v2 = (struct s_140f31c80_35 *)a1->f0x328_64;
    if (v2 != NULL) {
        v3 = sub_144e66270(a2->f0x0_32);
        v4 = (struct s_140f31c80_36 *)sub_1425ad640(v2->f0x0_32, v2->f0x8_64, (uint32_t)v3);
        if (v4 != NULL) goto L_b7;
    }
    if ((uint8_t)sub_14211e700(a2) == 0) {
        return 0;
    }
    v5 = a1->f0x314_32;
    v6 = sub_144e66270(a2->f0x0_32);
    v4 = (struct s_140f31c80_36 *)sub_1407a8ed0((uint32_t)v6, v5);
    if (v4 == NULL) {
        return 0;
    }
L_b7:
    v7 = (struct s_140f31c80_37 *)a1->f0x20_64;
    if (v7 != NULL) {
        v4->f0x34_32 = v7->f0x45_8;
    }
    v8 = (struct s_140f31c80_38 *)a1->f0x330_64;
    if (v8 != NULL) {
        v4->f0x38_32 = (int16_t)v8->f0x18_16;
    }
    *(ptr_u *)&local_64[28] = a2;
    *(uint32_u *)&local_a0[12] = a1->f0x300_32;
    v9 = a1->f0x4_32;
    *(uint32_u *)&local_a0[8] = v9;
    *(uint32_u *)&local_a0[16] = v4->f0x3c_32;
    if (v9 != a1->f0x0_32) {
        v10 = v9;
        v11 = a1->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = sub_144d9c140(8, (uint64_t)v12 * 104);
        v13 = a1->f0x4_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 * 104;
            v15 = a1->f0x8_64 + 68;
            v16 = 0;
            for (;;) {
                v17 = (void *)(v11 + v16);
                if (v17 != NULL) {
                    v18 = (void *)(v15 + v16);
                    *(uint64_u *)v17 = *(uint64_u *)(v18 - 68);
                    v19 = *(v256_u *)(v18 - 60);
                    *(v256_u *)(v17 + 32) = *(v256_u *)(v18 - 36);
                    *(v256_u *)(v17 + 8) = v19;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)(v17 + 64) = 0;
                    }
                    *(uint16_u *)(v17 + 64) = *(uint16_u *)(v18 - 4);
                    *(v256_u *)(v17 + 68) = *(v256_u *)v18;
                    *(uint32_u *)(v17 + 100) = *(uint32_u *)(v18 + 32);
                }
                v16 = v16 + 104;
                if (v14 == v16) break;
            }
        }
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x8_64 = v11;
        a1->f0x0_32 = v12;
        v10 = a1->f0x4_32;
    }
    a1->f0x4_32 = v10 + 1;
    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v21;
    }
    v22 = (void *)(v11 + (uint64_t)(uint32_t)v10 * 104);
    *(ptr_u *)v22 = v4;
    v23 = *(v256_u *)local_a0;
    *(v256_u *)(v22 + 32) = *(v256_u *)&local_a0[24];
    *(v256_u *)(v22 + 8) = v23;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)(v22 + 64) = *(uint16_u *)&local_a0[56];
    *(v256_u *)(v22 + 68) = *(v256_u *)local_64;
    *(uint32_u *)(v22 + 100) = *(uint32_u *)&local_64[32];
    return v21;
}

void sub_140f31f70(struct s_140f31f70_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[4];
    uint32_t local_1c;

    if (__builtin_expect(!!(*(int32_u *)&g_149e58310 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e58310);
        if (*(uint32_u *)&g_149e58310 == -1) {
            *(uint64_u *)&g_149e58300 = 0x8ffffffff;
            *(uint64_u *)((void *)&g_149e58300 + 8) = 0xd0e6f19;
            sub_1455db934(&g_149e58310);
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x20_64 + 21)) == 0), 0)) {
        sub_1450864d0(&g_149e58300, local_20);
        v1 = (uint64_t)local_20;
    } else {
        v1 = a1->f0x20_64 + 21;
    }
    v2 = (void *)a1 + 72;
    sub_144dd3330(*(uint32_u *)v1, &local_1c);
    sub_144f86e10(v2, local_1c);
    v3 = (void *)a1 + 144;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 29), &local_24);
    sub_144f86e10(v3, local_24);
    v4 = (void *)a1 + 216;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 33), &local_28);
    sub_144f86e10(v4, local_28);
    v5 = (void *)a1 + 288;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 37), &local_2c);
    sub_144f86e10(v5, local_2c);
    v6 = (void *)a1 + 360;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 41), &local_30);
    sub_144f86e10(v6, local_30);
    v7 = (void *)a1 + 432;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 45), &local_34);
    sub_144f86e10(v7, local_34);
    v8 = (void *)a1 + 504;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 49), &local_38);
    sub_144f86e10(v8, local_38);
    v9 = (void *)a1 + 576;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 53), &local_3c);
    sub_144f86e10(v9, local_3c);
    v10 = (void *)a1 + 648;
    sub_144dd3330(*(uint32_u *)(a1->f0x20_64 + 57), &local_40);
    sub_144f86e10(v10, local_40); return;
}

int32_t sub_140f32160(struct s_140f32160_0 *a1, struct s_140f32160_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v9, v10, v13, v14, v15, v19;
    struct s_140f32160_35 *v2;
    struct s_140f325d0_0 *v3;
    uint32_t v4, v6, v8, v11, v12;
    struct s_140f32160_36 *v5;
    struct s_140f32160_37 *v7;
    void *v16, *v17, *v20;
    v256_t v18, v21;
    uint64_t local_b0;
    uint8_t local_a0[58];
    uint8_t local_64[36];

    if (__builtin_expect(!!((uint8_t)sub_140f324d0(a2) != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v1 == 0) {
            *(uint16_u *)&local_a0[56] = 0;
        }
        sub_140f32490(local_a0);
        *(uint32_u *)local_64 = 0x44e21c90;
        *(uint64_u *)&local_64[4] = 0x5d5c0000;
        *(uint64_u *)&local_64[12] = 0x3f8000003f800000;
        *(uint64_u *)&local_64[20] = 0x3f80000000000000;
        sub_1451fe580(local_64);
        v2 = (struct s_140f32160_35 *)a1->f0x330_64;
        v3 = *(ptr_u *)&g_149e585c0;
        v4 = a2->f0x0_32;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v5 = (struct s_140f32160_36 *)sub_140f32710(v3, (uint32_t)(int16_t)v2->f0x1a_16, v4);
        } else {
            v5 = (struct s_140f32160_36 *)sub_140f325d0(v3, v4);
        }
        v6 = (rbp & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
        if (v5 == NULL) {
            return v6;
        }
        *(ptr_u *)&local_64[28] = a2;
        v7 = (struct s_140f32160_37 *)a1->f0x20_64;
        if (v7 != NULL) {
            v5->f0x0_32 = v7->f0x45_8;
        }
        *(uint32_u *)&local_a0[12] = a1->f0x300_32;
        v8 = a1->f0x14_32;
        *(uint32_u *)&local_a0[4] = v8;
        *(uint32_u *)local_a0 = *(uint32_u *)(sub_140f32450(v5->f0x92_16) + 224);
        if (v8 != a1->f0x10_32) {
            v9 = v8;
            v10 = a1->f0x18_64;
        } else {
            v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
            v10 = sub_144d9c140(8, (uint64_t)v11 * 104);
            v12 = a1->f0x14_32;
            if (v12 != 0) {
                v14 = a1->f0x18_64 + 68;
                v13 = (uint64_t)v12 * 104;
                v15 = 0;
                do {
                    v16 = (void *)(v10 + v15);
                    if (v16 == NULL) goto continue_b19;
                    v17 = (void *)(v14 + v15);
                    *(uint64_u *)v16 = *(uint64_u *)(v17 - 68);
                    v18 = *(v256_u *)(v17 - 60);
                    *(v256_u *)(v16 + 32) = *(v256_u *)(v17 - 36);
                    *(v256_u *)(v16 + 8) = v18;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        local_b0 = v1;
                        sub_1455db994();
                        v1 = local_b0;
                    }
                    if (*(uint64_u *)v1 == 0) {
                        *(uint16_u *)(v16 + 64) = 0;
                    }
                    *(uint16_u *)(v16 + 64) = *(uint16_u *)(v17 - 4);
                    *(v256_u *)(v16 + 68) = *(v256_u *)v17;
                    *(uint32_u *)(v16 + 100) = *(uint32_u *)(v17 + 32);
                continue_b19:
                    v15 = v15 + 104;
                } while (v13 != v15);
            }
            v19 = a1->f0x18_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            a1->f0x18_64 = v10;
            a1->f0x10_32 = v11;
            v9 = a1->f0x14_32;
        }
        a1->f0x14_32 = v9 + 1;
        if (v10 != 0) {
            v20 = (void *)(v10 + (uint64_t)(uint32_t)v9 * 104);
            *(ptr_u *)v20 = v5;
            v21 = *(v256_u *)local_a0;
            *(v256_u *)(v20 + 32) = *(v256_u *)&local_a0[24];
            *(v256_u *)(v20 + 8) = v21;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint16_u *)(v20 + 64) = *(uint16_u *)&local_a0[56];
            *(v256_u *)(v20 + 68) = *(v256_u *)local_64;
            *(uint32_u *)(v20 + 100) = *(uint32_u *)&local_64[32];
        }
    } else {
        v6 = 0;
    }
    return v6;
}

void *sub_140f32450(int16_t a1)
{
    struct s_140f32450_32 *v1;
    int32_t v2;

    if (a1 != -1) {
        v1 = *(ptr_u *)&g_149f148e0;
        v2 = a1;
        if ((int32_t)v1->f0x18_32 > (int32_t)v2 && (*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(v2 >> 5) << 2)) >> ((uint32_t)(uint16_t)a1 & 0x1f)) & 1) {
            return (void *)(a1 * v1->f0x28_64 + v1->f0x10_64);
        }
    }
    return NULL;
}

void sub_140f32490(struct s_140f32490_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615b8e0;
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff;
    a1->f0x10_32 = 0;
    *(v256_u *)((void *)a1 + 20) = v1;
    a1->f0x34_32 = 0x3f800000;
    a1->f0x38_16 = 0;
    return;
}

int8_t sub_140f324d0(struct s_140f324d0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    float v3, v4, v6, v7, v9, v10;
    bool v5, v8, v11;

    v1 = *(uint32_u *)&g_149e582e8;
    if (__builtin_expect(!!(v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e582e8);
        if (*(uint32_u *)&g_149e582e8 != -1) {
        } else {
            *(uint8_t *)&g_149e582d8 = 1;
            *(uint32_u *)&g_149e582dc = 0x3f800000;
            *(uint32_u *)&g_149e582e0 = 0x3f800000;
            *(uint32_u *)&g_149e582e4 = 0x3f800000;
            sub_1455db934(&g_149e582e8);
        }
    }
    v2 = 1;
    if (a1->f0x4_16 != 0 || a1->f0x6_16 != (uint16_t)(*(uint8_t *)&g_149e582d8 == 0 ? (uint32_t)0 : 0x5d5c) || a1->f0x8_16 != 0 || a1->f0xa_16 != 0) {
        return v2;
    }
    v3 = a1->f0xc_f32;
    v4 = *(float_u *)&g_149e582dc;
    v5 = f32_unordered(v3, v4);
    if (f32_lessgreater(v3, v4) || v5) {
        return v2;
    }
    v6 = a1->f0x10_f32;
    v7 = *(float_u *)&g_149e582e0;
    v8 = f32_unordered(v6, v7);
    if (!f32_lessgreater(v6, v7) && !v8 && a1->f0x14_16 == 0 && a1->f0x16_16 == 0) {
        v9 = a1->f0x18_f32;
        v10 = *(float_u *)&g_149e582e4;
        v11 = f32_unordered(v9, v10);
        if (__builtin_expect(!!(!f32_lessgreater(v9, v10) && !v11), 0)) {
            v2 = 0;
        }
    }
    return v2;
}

void *sub_140f325d0(struct s_140f325d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v12, *v13, *v14, *v16;
    uint32_t v2;
    uint64_t v4, v7;
    int32_t v8;
    struct s_140f325d0_32 *v10;
    int16_t v11, v15;

    v1 = (void *)a1 + 2096;
    sub_140004b40(v1);
    v2 = a1->f0x24_32;
    if (v2 >= a1->f0x20_32) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = sub_14520aef0(a2);
    if (v4 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = (void *)a1->f0x8_64;
    v7 = a1->f0x10_64 + ((uint64_t)v2 << 2);
    v8 = *(uint32_u *)v7;
    a1->f0x24_32 = v2 + 1;
    *(uint32_u *)v7 = 0xfffffffe;
    v3 = v5 + (int64_t)v8 * 156;
    if (v5 != NULL) {
        sub_1425a16b0(v3, (uint16_t)v8);
    }
    if (v6 != NULL) {
        v9 = v6 + (int64_t)v8 * 36;
        *(v256_u *)v9 = *(v256_t *)&g_14615ecc0;
        *(uint32_u *)(v9 + 32) = 0x3f800000;
    }
    v10 = *(ptr_u *)&g_149f148e0;
    v11 = (v4 - v10->f0x10_64) / v10->f0x28_64;
    v12 = v3 + 146;
    *(uint16_u *)v12 = v11;
    v13 = (void *)a1->f0x870_64;
    v14 = (void *)a1->f0x0_64;
    v15 = *(uint16_u *)(v13 + ((int64_t)v11 << 1));
    if (((v14 == NULL) | (v15 == -1)) == 0) {
        v16 = v14 + (int64_t)v15 * 156;
        sub_1425a17b0(v3, v16);
        sub_1425a17f0(v16, v3);
        v11 = *(uint16_u *)v12;
        v13 = (void *)a1->f0x870_64;
    }
    *(uint16_u *)(v13 + ((int64_t)v11 << 1)) = v8;
    sub_144d9dab0(v1);
    return v3;
}

void *sub_140f32710(struct s_140f32710_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v5, *v6, *v9, *v12, *v13, *v14, *v16;
    uint64_t v3, v7;
    uint32_t v4;
    int32_t v8;
    struct s_140f32710_32 *v10;
    uint16_t v11, v15;

    v1 = (void *)a1 + 2096;
    sub_140004b40(v1);
    if (a1->f0x24_32 >= a1->f0x20_32) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = sub_141f8ba90(a2, a3);
    if (v3 != 0) {
        v4 = a1->f0x24_32;
        v5 = (void *)a1->f0x0_64;
        v6 = (void *)a1->f0x8_64;
        v7 = a1->f0x10_64 + ((uint64_t)v4 << 2);
        v8 = *(uint32_u *)v7;
        a1->f0x24_32 = v4 + 1;
        *(uint32_u *)v7 = 0xfffffffe;
        v2 = v5 + (int64_t)v8 * 156;
        if (v5 != NULL) {
            sub_1425a16b0(v2, (uint16_t)v8);
        }
        if (v6 != NULL) {
            v9 = v6 + (int64_t)v8 * 36;
            *(v256_u *)v9 = *(v256_t *)&g_14615ecc0;
            *(uint32_u *)(v9 + 32) = 0x3f800000;
        }
        v10 = *(ptr_u *)&g_149f148e0;
        v11 = (v3 - v10->f0x10_64) / v10->f0x28_64;
        v12 = v2 + 146;
        *(uint16_u *)v12 = v11;
        v13 = (void *)a1->f0x870_64;
        v14 = (void *)a1->f0x0_64;
        v15 = *(uint16_u *)(v13 + ((int64_t)v11 << 1));
        if (((v14 == NULL) | (v15 == -1)) == 0) {
            v16 = v14 + (int64_t)v15 * 156;
            sub_1425a17b0(v2, v16);
            sub_1425a17f0(v16, v2);
            v11 = *(uint16_u *)v12;
            v13 = (void *)a1->f0x870_64;
        }
        *(uint16_u *)(v13 + ((int64_t)v11 << 1)) = v8;
        sub_144d9dab0(v1);
        return v2;
    }
    sub_140936680();
    v2 = NULL;
    sub_144d9dab0(v1);
    return v2;
}
