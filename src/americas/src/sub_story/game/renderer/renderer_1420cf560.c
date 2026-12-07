#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cf560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420cf560(uint16_t a1)
{
    struct s_1420cf560_36 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1420cf560_35 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v2 = v1->f0x8_8 == 0;
    } else {
        v2 = 0;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v3 = a1;
    v5 = *(ptr_u *)v4;
    v6 = (v5->f0x6c8_32 ^ v3) | v5->f0x6c4_32;
    v5->f0x6c4_32 = v6;
    v5->f0x6c8_32 = v3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
        v7 = v5->f0x6c4_32;
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        if (v5->f0x6c0_32 == v5->f0x6c8_32) {
            return;
        }
    }
    sub_144fa3ae0(v5); return;
}
