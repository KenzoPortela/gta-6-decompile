#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_141a15830.h"
#include "americas/src/sub_story/game/network/network_141a15bc0.h"
#include "americas/src/sub_story/game/network/network_141a15bd0.h"

uint64_t sub_141a15b40(struct s_141a15b40_0 *a1)
{
    uint128_t local_28;

    a1->f0x0_8 = 0;
    a1->f0x200_8 = 0;
    local_28 = *(uint64_u *)&g_149853bf8;
    sub_141a15bc0((void *)a1 + 648, &local_28);
    sub_141a15bd0((void *)a1 + 664);
    a1->f0x430_64 = 0;
    a1->f0x438_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x290_64 = 0;
    return memset((void *)a1 + 1696, 0, 360);
}
