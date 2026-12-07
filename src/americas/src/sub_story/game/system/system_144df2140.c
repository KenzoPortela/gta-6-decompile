#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df2140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144df21b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144df2140(void *a1, uint8_t a2)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a1 = 0;
    }
    sub_144df21b0(a1, 3);
    sub_144df21b0(a1, a2); return;
}
