#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_140073ec0(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 0)) {
        v3 = 296;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        v3 = (uint64_t)((v4 & 0x20) >> 5 << 7) + 168;
    }
    return 1.0f / f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v3));
}
