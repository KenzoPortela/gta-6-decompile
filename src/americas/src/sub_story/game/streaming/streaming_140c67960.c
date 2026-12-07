#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct s_140c679a0_0 *sub_140c67960(struct s_140c679a0_0 *a1)
{
    sub_140c679a0(a1);
    sub_140c679a0((void *)a1 + 376);
    *(uint128_u *)((void *)a1 + 752) = 0;
    sub_140c67ab0(a1, 0, 0);
    return a1;
}

struct s_140c679a0_0 *sub_140c679a0(struct s_140c679a0_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    a1->f0x28_64 = (uint64_t)&a1->f0x30_32;
    a1->f0x20_32 = 32;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_32 = 0;
    a1->f0x132_16 = 0;
    a1->f0x130_16 = 0;
    a1->f0x16c_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_32 = 0;
    *(v256_u *)((void *)a1 + 328) = v256(0, 0, 0, 0);
    sub_140c67c20(a1, 0);
    return a1;
}

void sub_140c67ab0(struct s_140c67ab0_0 *a1, struct s_145302dc0_1 *a2, struct s_145302dc0_1 *a3)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4, v21, v22;

    sub_140c67c20(a1, a2);
    sub_140c67c20((void *)a1 + 376, a3);
    v1 = a1->f0x2f0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2f8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
            if (v3 == v4) break;
        }
    }
    a1->f0x2f4_32 = 0;
    v21 = *(uint64_u *)&g_146df5b88;
    v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint64_u *)&g_146df5b88 = v22;
    a1->f0x300_f32 = (float)(int32_t)((uint32_t)v22 & 0x7fff) * 3.051851e-5f;
    return;
}

void sub_140c67c20(struct s_140c67c20_0 *a1, struct s_145302dc0_1 *a2)
{
    uint8_t v1;
    void *v2, *v7, *v8, *v12, *v13, *v17, *v18;
    uint64_t v3, v5;
    struct s_1450cb0e0_0 *v4;
    uint16_t v6, v11, v16;
    uint32_t v9, v10, v14, v15, v19, v20;

    sub_145302dc0((void *)a1 + 352, a2);
    a1->f0x168_64 = 0xbf800000;
    a1->f0x170_8 = a1->f0x170_8 & 0xf0;
    a1->f0x1_8 = 0;
    v1 = a1->f0x11_8;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x18_64 + 48);
        v3 = (uint32_t)v1 << 6;
        for (;;) {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = v2 + 64;
            v5 = v3 - 64;
            if (v3 == 64) break;
            v3 = v5;
        }
    }
    a1->f0x11_8 = 0;
    v6 = a1->f0x22_16;
    v7 = (void *)a1->f0x28_64;
    if (v6 != 0) {
        v8 = v7;
        v9 = v6;
        for (;;) {
            if (*(uint32_u *)v8 != 0) {
                v10 = v9 - 1;
                *(uint32_u *)v8 = 0;
                a1->f0x22_16 = v10;
                v9 = v10;
            }
            v8 = v8 + 8;
            if ((uint16_t)v9 == 0) break;
        }
    }
    if (a1->f0x20_16 >= 33) {
        if (((v7 == NULL) | ((void *)&a1->f0x30_32 == v7)) == 0) {
            sub_144d9c130(v7);
        }
        a1->f0x28_64 = (uint64_t)&a1->f0x30_32;
        a1->f0x20_16 = 32;
        a1->f0x30_32 = 0;
        a1->f0x38_32 = 0;
        a1->f0x40_32 = 0;
        a1->f0x48_32 = 0;
        a1->f0x50_32 = 0;
        a1->f0x58_32 = 0;
        a1->f0x60_32 = 0;
        a1->f0x68_32 = 0;
        a1->f0x70_32 = 0;
        a1->f0x78_32 = 0;
        a1->f0x80_32 = 0;
        a1->f0x88_32 = 0;
        a1->f0x90_32 = 0;
        a1->f0x98_32 = 0;
        a1->f0xa0_32 = 0;
        a1->f0xa8_32 = 0;
        a1->f0xb0_32 = 0;
        a1->f0xb8_32 = 0;
        a1->f0xc0_32 = 0;
        a1->f0xc8_32 = 0;
        a1->f0xd0_32 = 0;
        a1->f0xd8_32 = 0;
        a1->f0xe0_32 = 0;
        a1->f0xe8_32 = 0;
        a1->f0xf0_32 = 0;
        a1->f0xf8_32 = 0;
        a1->f0x100_32 = 0;
        a1->f0x108_32 = 0;
        a1->f0x110_32 = 0;
        a1->f0x118_32 = 0;
        a1->f0x120_32 = 0;
        a1->f0x128_32 = 0;
    }
    v11 = a1->f0x132_16;
    v12 = (void *)a1->f0x138_64;
    if (v11 != 0) {
        v13 = v12;
        v14 = v11;
        for (;;) {
            if (*(uint32_u *)v13 != 0) {
                v15 = v14 - 1;
                *(uint32_u *)v13 = 0;
                a1->f0x132_16 = v15;
                v14 = v15;
            }
            v13 = v13 + 8;
            if ((uint16_t)v14 == 0) break;
        }
    }
    if (a1->f0x130_16 != 0) {
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x138_64 = 0;
        a1->f0x130_16 = 0;
    }
    v16 = a1->f0x142_16;
    v17 = (void *)a1->f0x148_64;
    if (v16 != 0) {
        v18 = v17;
        v19 = v16;
        for (;;) {
            if (*(uint32_u *)v18 != 0) {
                v20 = v19 - 1;
                *(uint32_u *)v18 = 0;
                a1->f0x142_16 = v20;
                v19 = v20;
            }
            v18 = v18 + 16;
            if ((uint16_t)v19 == 0) break;
        }
    }
    if (a1->f0x140_16 != 0) {
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        a1->f0x148_64 = 0;
        a1->f0x140_16 = 0;
    }
    return;
}
