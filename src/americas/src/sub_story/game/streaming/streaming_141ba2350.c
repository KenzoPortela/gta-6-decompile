#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba2350.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/network_145893eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c9e0.h"

void sub_141ba2350(struct s_141ba2350_0 *a1)
{
    uint32_t v1, v11;
    uint64_t v2, v5, v6, v12, v13, v30;
    uint16_t v3;
    void *v4, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29;
    int32_t v7, v9;
    bool v8;
    uint8_t local_60[32];

    sub_145893eb0();
    sub_141ba2590(a1);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0x8_64 + (uint64_t)v1 * 24;
            v3 = *(uint16_u *)(v2 + 16);
            if (v3 == 0) goto continue_b5;
            v4 = *(ptr_u *)(v2 + 8);
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                sub_141ba2570(*(uint64_u *)*(uint64_u *)(v4 + v6), local_60);
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b5:
            v7 = v1 + 1;
            v8 = v7 >= a1->f0x10_16;
            v9 = v8 ? 0 : v7;
            a1 = v8 ? NULL : a1;
            v1 = v9;
        } while (((a1 != NULL) | (v1 != 0)) != 0);
    }
    sub_141923e80(local_60);
    v10 = *(ptr_u *)&local_60[24];
    v11 = *(uint32_u *)&local_60[16];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 * 272;
        v13 = 0;
        do {
            v14 = v10 + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v14 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v14 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v14 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v14 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v14 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v14 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v14 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v14 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v14 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v14 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v14 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v14 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v14 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v14 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v14 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 272;
        } while (v12 != v13);
        v10 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_60[10] != 0), 0)) {
        v30 = *(uint64_u *)local_60;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return;
}

void sub_141ba2570(struct s_1405e0460_1 *a1, struct s_1405e0540_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_1405e0460(a2, a1); return;
}

void sub_141ba2590(void *a1)
{
    struct s_141ba2590_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v14, v15;
    uint64_t v3, v7;
    struct s_141ba2590_33 *v5;
    void *v6;
    struct s_141ba2590_34 *v9;
    struct s_141ba2590_35 *v12, *v16;
    struct s_141ba2590_36 *v13;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000201;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 513) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 == -1) {
        v8 = 0xffffffff;
    } else {
        sub_145a4c9e0(v5, a1);
        v8 = v5->f0x94_32;
    }
    v9 = *(ptr_u *)&g_14abcd238;
    v10 = v9->f0x4_32;
    v11 = v8 + 1;
    for (;;) {
        if (v11 >= v10) {
            v12 = (void *)v9 + 96;
            break;
        }
        v12 = (struct s_141ba2590_35 *)(v9->f0x8_64 + (uint64_t)v11 * 192);
        if (v12->f0x90_32 == v5->f0x90_32) break;
        v11 = v11 + 1;
    }
    for (;;) {
    continue_b17:
        if (v12->f0x94_32 == -1) break;
        sub_141cecbb0(v12);
        v13 = *(ptr_u *)&g_14abcd238;
        v15 = v12->f0x94_32 + 1;
        v14 = v13->f0x4_32;
        for (;;) {
            if (v15 >= v14) break;
            v16 = (struct s_141ba2590_35 *)(v13->f0x8_64 + (uint64_t)v15 * 192);
            if (v16->f0x90_32 == v12->f0x90_32) {
                v12 = v16;
                goto continue_b17;
            }
            v15 = v15 + 1;
        }
        v12 = (void *)v13 + 96;
    }
    sub_141b37510(513, &g_148effc18, 3); return;
}
