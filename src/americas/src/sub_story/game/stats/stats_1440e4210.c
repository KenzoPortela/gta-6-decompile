#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440e4210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e920.h"
#include "americas/src/sub_story/game/network/network_141a153e0.h"

int32_t sub_1440e4210(struct s_1440e4210_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14108e920(a1->f0x40_32, a1->f0x90_64);
    v2 = a1->f0x3c_32;
    return (uint8_t)v1 != 0 ? (uint32_t)(v2 != 2) : (uint32_t)(v2 == 1);
}
