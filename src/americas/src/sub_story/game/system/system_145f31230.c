#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f31230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145f31230(uint64_t a1, struct class_146693660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_146693660;
    a2->f0x8_64 = (uint64_t)&g_146720420;
    a2->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x18_32 = 0;
    }
    return;
}
