#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a7930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401a7930(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    float v5, v7;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 0)) {
        v3 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 128;
    }
    v5 = *(float_u *)(g_14a15e080 + v3);
    *(float_u *)a2 = v5;
    if (__builtin_expect(!!(a1 <= 48), 1)) {
        v6 = (uint64_t)a1 & 0x3f;
        if (lshr64(0x100001fc00000, v6) & 1) {
            v7 = f32_min_x86(*(float_u *)&g_1468bd190, 1.0f);
            *(float_u *)a3 = v7;
            return;
        }
        if (lshr64(0x80000040000, v6) & 1) goto L_1401a79e5;
    }
    if (a1 == 85) {
        v7 = f32_min_x86(*(float_u *)&g_1468bd190, 1.0f);
        *(float_u *)a3 = v7;
        return;
    }
    if (a1 != 86) {
        v7 = *(float_u *)&g_1468bd190;
        *(float_u *)a3 = v7;
        return;
    }
L_1401a79e5:
    *(float_u *)a2 = v5 * *(float_u *)&g_1468bd13c;
    if (a1 - 22 > 6 && a1 != 48 && a1 != 85) {
        v7 = *(float_u *)&g_1468bd190;
        *(float_u *)a3 = v7;
        return;
    }
    v7 = f32_min_x86(*(float_u *)&g_1468bd190, 1.0f);
    *(float_u *)a3 = v7;
    return;
}
