#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f10280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c550.h"
#include "americas/src/sub_story/game/peds/peds_1444016d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145f10280(uint64_t a1, struct class_146615530 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_146615530;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x14_32 = 0;
    }
    return;
}
