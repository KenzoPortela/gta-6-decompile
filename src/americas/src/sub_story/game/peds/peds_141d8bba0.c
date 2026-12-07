#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bba0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"

void sub_141d8bba0(void)
{
    struct s_141d8bba0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25;
    struct s_1405e0460_1 *v4;
    int32_t v5;
    uint64_t v8, v9, v26;
    uint8_t local_40[32];

    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    *(uint128_u *)&local_40[16] = 0;
    sub_145538d80(local_40, 1);
    if (*(uint16_u *)&g_148008a40 != 0) {
        v1 = (struct s_141d8bba0_32 *)&g_148008a30;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    sub_1405e0460(local_40, v4);
                }
            }
            v5 = v2 + 1;
            if (v5 < v1->f0x10_16) {
                v2 = v5;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_141923e80(local_40);
    v6 = *(ptr_u *)&local_40[24];
    v7 = *(uint32_u *)&local_40[16];
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 272;
        v9 = 0;
        do {
            v10 = v6 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 272;
        } while (v8 != v9);
        v6 = *(ptr_u *)&local_40[24];
    }
    *(uint32_u *)&local_40[20] = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[24] = 0;
    if (*(uint16_u *)&local_40[10] != 0) {
        v26 = *(uint64_u *)local_40;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    return;
}
