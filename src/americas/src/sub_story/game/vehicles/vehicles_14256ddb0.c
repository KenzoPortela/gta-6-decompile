#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256dd50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14256ddb0(uint64_t a1, struct s_14256ddb0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x1e_16 = 0xffff;
    }
    return;
}
