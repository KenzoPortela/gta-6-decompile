#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14513c4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14513c360(void *a1, int32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v8, *v9, *v12, *v18;
    struct s_14513c360_33 *v3;
    uint16_t v4;
    uint64_t v6, v7, v10, v13, v16;
    int64_t v11, v17;
    uint32_t v14, v15;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 3120);
    v4 = v3->f0x8_16;
    v5 = (void *)v3->f0x0_64;
    v6 = (uint64_t)v4 * 52;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v7 = v6 + (uint64_t)v5;
    if (v4 == 0) {
        v8 = v5;
        v9 = v5;
    } else {
        v10 = v4;
        v8 = v5;
        v11 = v4;
        do {
            v10 = v10 >> 1;
            v12 = v8 + v10 * 52;
            if ((uint8_t)sub_14513c4f0(*(uint32_u *)(v12 + 4), a3) != 0) {
                v10 = ~v10 + v11;
                v8 = v12 + 52;
            }
            v11 = v10;
        } while (v11 >= 1);
        v9 = v8;
    }
    v13 = v7 - (uint64_t)v8;
    v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 2) * 0xc4ec4ec5;
    *(uint32_u *)v2 = v14;
    if ((int64_t)v13 < 1) {
        v15 = v14;
        *(uint32_u *)v1 = v15;
        return;
    }
    v16 = (v13 >> 2) * 0x4ec4ec4ec4ec4ec5;
    v17 = v16;
    do {
        v16 = v16 >> 1;
        v18 = v9 + v16 * 52;
        if ((uint8_t)sub_14513c4f0(a4, *(uint32_u *)(v18 + 4)) == 0) {
            v16 = ~v16 + v17;
            v9 = v18 + 52;
        }
        v17 = v16;
    } while (v17 >= 1);
    v15 = (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 2) * 0xc4ec4ec5;
    *(uint32_u *)v1 = v15;
    return;
}
