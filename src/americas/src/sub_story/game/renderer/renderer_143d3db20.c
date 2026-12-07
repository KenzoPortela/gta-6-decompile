#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3db20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_143d3db20(struct s_143d3db20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    bool v2;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)local_50 = 0;
    v1 = (uint32_t)((a2 & 0xfffffffd) == 0) + 40;
    v2 = (a2 & 0xfffffffe) == 2;
    sub_144ec3e30(local_50, v1);
    v3 = a1->f0x9c_32;
    local_38 = *(uint64_u *)local_50;
    sub_141631990(v3, 0x8d02449c00000000, &local_38, 0);
    *(uint32_u *)local_58 = 0;
    sub_144ec3e30(local_58, v2);
    v4 = a1->f0x9c_32;
    local_48 = *(uint64_u *)local_58;
    sub_141631990(v4, 0x6aa906a900000000, &local_48, 0);
    return;
}
