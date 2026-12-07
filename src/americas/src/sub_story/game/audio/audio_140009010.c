#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140009010(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    void *v10;
    bool v12;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1936;
    v5 = (uint64_t)(v2 >> 4) * 1936 + (v2 & 0xf) * 120;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v6 = v4 + 16;
    v7 = *(uint32_u *)&g_149ab14c0;
    v8 = v5 + 16;
    for (;;) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = v7;
        } else {
            sub_1455db994();
            v9 = *(uint32_u *)&g_149ab14c0;
        }
        v10 = a2 + v8;
        *(uint32_u *)(v10 + 48) = v7;
        *(uint64_u *)(v10 + 52) = 0x900000000;
        *(uint32_u *)(v10 + 60) = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
            v7 = v9;
        } else {
            sub_1455db994();
            v7 = *(uint32_u *)&g_149ab14c0;
        }
        *(uint32_u *)(v10 + 64) = v9;
        *(uint64_u *)(v10 + 68) = 0x900000000;
        *(uint32_u *)(v10 + 76) = 0;
        *(uint32_u *)(v10 + 84) = 0;
        if (__builtin_expect(!!(v2 != v1), 0)) {
            v11 = v2 + 1;
            for (;;) {
                v12 = v11 == v1;
                if (v11 >= v1) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v11 >> 4) * 1936 + (v11 & 0xf)))) goto L_b13;
                v11 = v11 + 1;
            }
            v11 = v1;
        } else {
            v11 = v1;
        }
    L_b13:
        v8 = (uint64_t)(v11 >> 4) * 1936 + (v11 & 0xf) * 120 + 16;
        if (v8 == v6) break;
        v2 = v11;
    }
    return;
}
