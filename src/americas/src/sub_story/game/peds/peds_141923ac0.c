#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141923ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_14134a270.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"

void sub_141923ac0(struct s_141923ac0_0 *a1)
{
    struct s_141923ac0_32 *v1;
    uint32_t v2, v14;
    struct s_141923ac0_33 *v3;
    struct s_1405e0460_1 *v4;
    uint16_t v5;
    void *v6, *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v7, v8, v15, v16, v33;
    struct s_1405e0460_1 *v9;
    int32_t v10, v12;
    bool v11;
    uint8_t local_60[32];

    sub_14134a270((void *)a1 + 8);
    sub_14134a270((void *)a1 + 32);
    sub_14134a270((void *)a1 + 56);
    sub_14134a270((void *)a1 + 80);
    sub_14134a270((void *)a1 + 176);
    sub_14134a270((void *)a1 + 200);
    sub_14134a270((void *)a1 + 224);
    sub_14134a270((void *)a1 + 248);
    sub_14134a270((void *)a1 + 272);
    sub_14134a270((void *)a1 + 296);
    sub_14134a270((void *)a1 + 320);
    sub_14134a270((void *)a1 + 344);
    sub_14134a270((void *)a1 + 368);
    sub_14134a270((void *)a1 + 392);
    sub_141923e40((void *)a1 + 416);
    sub_14134a270((void *)a1 + 440);
    sub_14134a270((void *)a1 + 560);
    sub_14134a270((void *)a1 + 584);
    sub_14134a270((void *)a1 + 608);
    sub_14134a270((void *)a1 + 632);
    v1 = (void *)a1 + 656;
    sub_14134a270(v1);
    sub_14134a270((void *)a1 + 680);
    sub_14134a270((void *)a1 + 800);
    sub_14134a270((void *)a1 + 464);
    sub_14134a270((void *)a1 + 488);
    sub_14134a270((void *)a1 + 512);
    sub_141923e40((void *)a1 + 536);
    sub_14134a270((void *)a1 + 104);
    sub_14134a270((void *)a1 + 128);
    sub_14134a270((void *)a1 + 152);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)&local_60[16] = 0;
    sub_145538d80(local_60, 1);
    if (a1->f0x2a0_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v4 = (struct s_1405e0460_1 *)v3->f0x10_64;
            if (v4 != NULL) {
                sub_1405e0460(local_60, v4);
            }
            v5 = v3->f0x28_16;
            if (v5 == 0) goto continue_b9;
            v6 = (void *)v3->f0x20_64;
            v7 = (uint32_t)v5 << 4;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    sub_1405e0460(local_60, v9);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
        continue_b9:
            v10 = v2 + 1;
            v11 = v10 >= v1->f0x10_16;
            v12 = v11 ? 0 : v10;
            v1 = v11 ? NULL : v1;
            v2 = v12;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_141923e80(local_60);
    v13 = *(ptr_u *)&local_60[24];
    v14 = *(uint32_u *)&local_60[16];
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (uint64_t)v14 * 272;
        v16 = 0;
        do {
            v17 = v13 + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v17 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v17 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v17 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v17 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v17 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v17 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v17 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v17 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v17 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v17 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v17 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v17 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v17 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v17 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v17 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while (v15 != v16);
        v13 = *(ptr_u *)&local_60[24];
    }
    *(uint32_u *)&local_60[20] = 0;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0;
    if (__builtin_expect(!!(*(uint16_u *)&local_60[10] != 0), 0)) {
        v33 = *(uint64_u *)local_60;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    return;
}

void sub_141923e40(struct s_141923e40_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_141923e40_32 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + v2;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v6->f0x8_64 = *(uint64_u *)(v5 - 8);
            v4 = a1->f0x10_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}
