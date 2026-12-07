#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256dfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256df70.h"

uint128_t sub_14256dfc0(uint128_t a1, struct s_14256dfc0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        *(uint128_u *)((void *)a2 + 60) = 0;
        a1 = 0;
    }
    return a1;
}
