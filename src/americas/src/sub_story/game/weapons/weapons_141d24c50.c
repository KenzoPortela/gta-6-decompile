#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d24c50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    sub_1428beaa0(__noarg, a2, a3, a4); return;
}
