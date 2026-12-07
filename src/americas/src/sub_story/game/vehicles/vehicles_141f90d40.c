#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90d40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"

void sub_141f90d40(struct s_141f90d40_0 *a1, struct s_141f90d40_1 *a2)
{
    uint32_t v1, v3;
    int32_t v2;

    if (a1->f0x568_32 != 0) {
        v1 = a1->f0x564_32;
        v2 = v1 != 7 ? v1 + 1 : 0;
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1407ff480)((uint8_t)*(uint32_u *)((void *)a1 + (int64_t)v2 * 160 + 120), 48, (uint8_t)v2)   != 0) {
            v3 = *(uint32_u *)&g_147667184;
            a2->f0x0_64 = (uint64_t)&g_147667190;
            a2->f0x8_32 = v3;
            return;
        }
    }
    *(uint128_u *)a2 = 0;
    return;
}
