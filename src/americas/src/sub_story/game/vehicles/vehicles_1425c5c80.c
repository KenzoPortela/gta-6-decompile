#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425c5c80(uint64_t a1, struct s_1425c5c80_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    a2->f0x18_64 = 0;
    *(uint128_u *)((void *)a2 + 8) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x58_32 = 0;
    }
    return;
}
