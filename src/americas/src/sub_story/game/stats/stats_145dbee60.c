#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145dbee60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143e20f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145dbee60(struct s_145dbee60_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x58_64 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&a1->f0x48_64 = 0;
    return;
}
