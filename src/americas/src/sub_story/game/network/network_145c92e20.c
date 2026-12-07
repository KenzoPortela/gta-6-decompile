#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c92e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145c92e20(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_14143ab20(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1); return;
}
