#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d896d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/task/ai_141abfab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/renderer/renderer_142617c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b72440.h"
#include "americas/src/sub_story/game/peds/peds_145b72450.h"

void *sub_141d896d0(struct s_141d896d0_0 *a1, struct class_146704bb0 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v10;
    uint64_t v4, v7;
    void *v11;
    uint8_t local_60[68];

    if (__builtin_expect(!!(a1->f0x15a_8 == 1), 0)) {
        *(uint32_u *)local_60 = a1->f0x0_32;
        *(uint32_u *)&local_60[8] = 0;
        *(uint64_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[32] = 0;
        *(uint64_u *)&local_60[38] = 0;
        *(uint32_u *)&local_60[48] = 3;
        *(uint128_u *)&local_60[52] = 0;
        sub_145b72450(((struct s_14000b810_32 *)(local_60)));
        a1->f0x15a_8 = 0;
    }
    v1 = a1->f0x16c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x148_32;
        if (v1 != v2) {
            sub_142617c40(v1, v2);
        }
    }
    v3 = a1->f0x170_32;
    if (__builtin_expect(!!(((a2 == NULL) | (v3 == 0)) == 0), 0)) {
        if (v3 != (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0()) {
            sub_141abfc80(a1->f0x170_32, 0);
            v4 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            sub_142617c40(a1->f0x170_32, (uint32_t)v4);
        }
    }
    v5 = a1->f0x20_32;
    v6 = a1->f0x1c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_14175b290(v6);
        a1->f0x1c_32 = 0;
        v7 = a1->f0x20_32;
    } else {
        v7 = v5;
    }
    if ((uint32_t)v7 != 0) {
        sub_14175b290(v7);
        a1->f0x20_32 = 0;
    }
    v8 = a1->f0x2c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_14175b290(v8);
        a1->f0x2c_32 = 0;
    }
    if (a1->f0x168_8 == 0) {
        sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 372)));
    }
    v9 = a1->f0x148_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_145b72440(v9, v6);
        a1->f0x148_32 = 0;
    }
    v10 = a1->f0x14c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_145b72440(v10, v5);
        a1->f0x14c_32 = 0;
    }
    a1->f0x24_64 = 0xbf800000bf800000;
    a1->f0x18_32 = 0;
    a1->f0x30_64 = 0x100000000;
    a1->f0x38_32 = 0xbf800000;
    a1->f0x17c_8 = 0;
    a1->f0x3c_8 = 0;
    sub_141d898e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v11 = (void *)memset(((char *)((void *)a1)) + 64, 0, 264);
    a1->f0x158_16 = 256;
    a1->f0x160_64 = 0;
    a1->f0x168_8 = 0;
    a1->f0x16c_64 = 0;
    *(uint128_u *)&a1->f0x148_32 = 0;
    a1->f0x0_32 = 0;
    return v11;
}

void sub_141d898e0(struct s_141d898e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
