#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b1eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1455b1eb0(uint32_t a1)
{
    uint64_t v1;
    struct s_1455b1eb0_35 *v2;

    *(ptr_u *)&g_149c3a8e0 = (void *)sub_1400938e0;
    if (a1 <= 17) {
        if (__builtin_expect(!!(((uint32_t)0x28020 >> (a1 & 0x1f)) & 1), 0)) {
            return 0x28020;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v2 = (struct s_1455b1eb0_35 *)v2->f0x18_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    *(uint8_t *)((void *)v2 + 233) = *(uint8_t *)((void *)v2 + 233) | 0x20;
    return (uint64_t)v2;
}
