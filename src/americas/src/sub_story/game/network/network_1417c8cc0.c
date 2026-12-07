#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417c8cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1457c3490.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_1417c8cc0(struct s_1417c8cc0_0 *a1, struct s_1417c8cc0_1 *a2)
{
    uint64_t v1, v12, v14, v16, v17;
    struct s_1417c8cc0_33 *v2;
    struct s_1417c8cc0_34 *v3;
    struct s_1417c8cc0_35 *v4;
    struct s_1417c8cc0_36 *v5;
    uint32_t v6, v11, v13;
    void *v7, *v15, *v21;
    struct s_1417c8cc0_37 *v8, *v9, *v10;
    struct s_1417c8cc0_38 *v18;
    v256_t v19, v20, v23, v24;
    uint8_t v22;

    sub_140004b40(&g_147c2f5a0);
    v1 = sub_1417c9020(a2);
    a2->f0x30_64 = v1;
    v2 = (struct s_1417c8cc0_33 *)sub_1451c4110(a2, 0);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1417c8cc0_34 *)sub_1407e55b0(v2->f0x9c_32);
    }
    v4 = (struct s_1417c8cc0_35 *)sub_1451c4110(a2, 1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1417c8cc0_36 *)sub_1407e55b0(v4->f0x9c_32);
    }
    v6 = a1->f0x56f0_32;
    if (v6 != 0) {
        v7 = (void *)(a1->f0x56e8_64 + ((v1 % v6) << 3));
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = v8;
            for (;;) {
                if (v1 == v9->f0x0_64) {
                    if (__builtin_expect(!!(v1 != v8->f0x0_64), 0)) {
                        for (;;) {
                            v10 = (struct s_1417c8cc0_37 *)v8->f0x140_64;
                            if (v10 == NULL) goto break_b12;
                            if (__builtin_expect(!!(v1 == v10->f0x0_64), 1)) {
                                v7 = (void *)v8 + 320;
                                v8 = v10;
                                break;
                            }
                            v8 = v10;
                        }
                    }
                    *(uint64_u *)v7 = v8->f0x140_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 72);
                    a1->f0x56f8_32 = a1->f0x56f8_32 - 1;
                    break;
                }
                v9 = (struct s_1417c8cc0_37 *)v9->f0x140_64;
                if (v9 == NULL) break;
            }
        }
    }
break_b12:
    a2->f0xe9_8 = 1;
    sub_1417c9030(a2);
    v11 = a1->f0x56f0_32;
    if (v11 == 0) {
        sub_145810bd0((void *)a1 + 0x56e8);
        v12 = a1->f0x56f0_32;
    } else {
        v12 = v11;
    }
    v13 = a1->f0x56f8_32 + 1;
    a1->f0x56f8_32 = v13;
    if (__builtin_expect(!!(v13 == (uint32_t)v12 && a1->f0x56ff_8 != 0), 0)) {
        v14 = sub_1400f6200(v12);
        sub_1457c3490((void *)a1 + 0x56e8, (uint32_t)v14);
        v12 = a1->f0x56f0_32;
    }
    v15 = (void *)a1->f0x56e8_64;
    v16 = (v1 % (uint32_t)v12) << 3;
    v17 = *(uint64_u *)(v15 + v16);
    v18 = (struct s_1417c8cc0_38 *)sub_144f97130(328);
    if (v18 != NULL) {
        v18->f0x0_64 = v1;
        v18->f0x8_32 = a2->f0x0_32;
        v18->f0xc_64 = a2->f0x4_64;
        v18->f0x14_32 = a2->f0xc_32;
        v18->f0x18_64 = a2->f0x10_64;
        v18->f0x20_32 = a2->f0x18_32;
        v18->f0x24_64 = a2->f0x1c_64;
        v18->f0x2c_32 = a2->f0x24_32;
        v18->f0x30_32 = a2->f0x28_32;
        v19 = *(v256_u *)&a2->f0x30_64;
        v20 = *(v256_u *)((void *)a2 + 92);
        *(v256_u *)((void *)v18 + 88) = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v18 + 56) = v19;
        *(v256_u *)((void *)v18 + 100) = v20;
        sub_1417c90a0((void *)v18 + 132, (void *)a2 + 124);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = (void *)a2 + 208;
            v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v18->f0xd4_32 = a2->f0xcc_32;
            if (v22 == 0) {
                sub_1455db994();
            }
        } else {
            v18->f0xd4_32 = a2->f0xcc_32;
            v21 = (void *)a2 + 208;
        }
        v18->f0xd8_32 = *(uint32_u *)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18->f0xdc_32 = a2->f0xd4_32;
        v23 = *(v256_u *)((void *)a2 + 216);
        v24 = *(v256_u *)((void *)a2 + 276);
        *(v256_u *)((void *)v18 + 256) = *(v256_u *)((void *)a2 + 248);
        *(v256_u *)((void *)v18 + 224) = v23;
        *(v256_u *)((void *)v18 + 284) = v24;
        v18->f0x140_64 = v17;
        v15 = (void *)a1->f0x56e8_64;
    }
    *(ptr_u *)(v15 + v16) = v18;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x30_64 = v1;
    }
    if (v5 != NULL) {
        v5->f0x30_64 = v1;
    }
    sub_144d9dab0(&g_147c2f5a0); return;
}

uint64_t sub_1417c9020(void *a1)
{
    return sub_1451c4110(a1, 0);
}

void sub_1417c9030(struct s_1417c9030_0 *a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    int32_t v4;

    v1 = sub_144fd53c0();
    v3 = *(uint32_u *)&g_14a9519f0;
    v4 = *(uint32_u *)&g_14a9519f4 - v3;
    v2 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a1->f0x12c_32 = (uint32_t)v1 + v3 + f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
    return;
}

struct s_1417c90a0_0 *sub_1417c90a0(struct s_1417c90a0_0 *a1, struct s_1417c90a0_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x0_64 = a2->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x8_64 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    }
    a1->f0x10_64 = a2->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x18_64 = 0;
    }
    a1->f0x18_64 = a2->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x20_64 = 0;
    }
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    a1->f0x30_64 = a2->f0x30_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_64 = 0;
    }
    a1->f0x38_64 = a2->f0x38_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x40_64 = 0;
    }
    a1->f0x40_64 = a2->f0x40_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x48_64 = 0;
    }
    a1->f0x48_64 = a2->f0x48_64;
    return a1;
}
