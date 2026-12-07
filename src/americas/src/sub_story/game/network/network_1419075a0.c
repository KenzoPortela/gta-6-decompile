#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419075a0.h"
#include "americas/src/sub_story/game/network/network_141907600.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1419075a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint128_t local_28;

    sub_141907600(&local_2c, a1);
    v1 = local_2c;
    if (sub_144f61f30(v1) != 0) {
        local_28 = *(uint128_u *)(sub_144f61f30(v1) + 1040);
        v2 = *(uint32_u *)(sub_144f61f30(v1) + 1056);
        sub_141907680(v2, &local_28, a2);
    }
    return;
}
