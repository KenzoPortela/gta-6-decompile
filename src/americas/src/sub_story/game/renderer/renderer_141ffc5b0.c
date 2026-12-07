#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141475310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141ffc5b0(void *a1, struct s_141ffc5b0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_14;

    if (__builtin_expect(!!(a2->f0x58_8 != 1), 0)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_14 = a2->f0x10_32;
        v2 = sub_141475310(a1, a2->f0x8_64, &local_14);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
