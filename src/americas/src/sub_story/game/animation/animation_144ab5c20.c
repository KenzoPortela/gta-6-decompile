#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144ab5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ab5c20(uint32_t a1)
{
    uint32_t local_2c;
    uint8_t local_28[17];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)local_28 = 0;
    *(uint8_t *)&local_28[16] = 0;
    local_2c = a1 & 3;
    sub_141db7310(&local_2c, local_28);
    return;
}
