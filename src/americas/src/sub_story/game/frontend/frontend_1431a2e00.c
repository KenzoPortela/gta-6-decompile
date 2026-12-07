#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a2e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/animation/animation_143178040.h"
#include "americas/src/sub_story/game/frontend/frontend_143180c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d040.h"

void sub_1431a2e00(void *a1)
{
    void *v1, *v3, *v4, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29;
    uint64_t v2, v12, v13, v30, v31;
    uint8_t v5;
    struct s_1431a2e00_37 *v6;
    uint32_t v7, v11;
    struct s_1405e0460_1 *v8;
    int32_t v9;
    uint8_t local_70[32];
    uint8_t local_48[32];

    if (*(uint8_t *)&g_148007d80 != 0) {
        sub_143180c60();
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_48[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_48[24] = v4;
    }
    *(uint8_t *)&local_48[19] = *(uint8_t *)&local_48[19] | 0x80;
    *(ptr_u *)v2 = local_48;
    if ((uint8_t)sub_145b7d040(a1) != 0) {
        if (*(uint64_u *)&g_148007d88 != 0) {
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            *(uint128_u *)&local_70[16] = 0;
            sub_145538d80(local_70, 1);
            v6 = *(ptr_u *)&g_148007d88;
            if (((v6 == NULL) | (v6->f0x10_16 == 0)) == 0) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 8);
                    if (v8 != NULL) {
                        sub_1405e0460(local_70, v8);
                    }
                    v9 = v7 + 1;
                    if (v9 < v6->f0x10_16) {
                        v7 = v9;
                    } else {
                        v7 = 0;
                        v6 = NULL;
                    }
                } while (((v6 != NULL) | (v7 != 0)) != 0);
            }
            sub_141923e80(local_70);
            v10 = *(ptr_u *)&local_70[24];
            v11 = *(uint32_u *)&local_70[16];
            if (v11 != 0) {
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
                v10 = *(ptr_u *)&local_70[24];
            }
            *(uint32_u *)&local_70[20] = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)&local_70[16] = 0;
            *(uint64_u *)&local_70[24] = 0;
            if (*(uint16_u *)&local_70[10] != 0) {
                v30 = *(uint64_u *)local_70;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
    }
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v31 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v31;
    return;
}
