#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bf800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455bf800(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a3;
    v3 = v2 & 0x600;
    v4 = (v2 & 0x41000) | (v1 == 0 ? v3 : (v3 != 0 ? v1 : v1 & 0xfffff9ff));
    if (!((v2 >> 14) & 1)) {
        v5 = v4;
        *(uint32_u *)a1 = v5 & 0xffffffe0;
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
        v6 = (v4 & 0xffffce1f) | 0x20;
    } else {
        v6 = v4 & 0xffffce7f;
    }
    v5 = v6 | 0x4000;
    *(uint32_u *)a1 = v5 & 0xffffffe0;
    return;
}
