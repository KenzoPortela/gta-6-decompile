#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce2c90.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84e00.h"

int32_t sub_143ce2c90(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_143b2a530(a1, local_28);
    v1 = sub_145a84e00(local_28, a2);
    v2 = *(uint64_u *)&local_28[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
        v1 = (uint32_t)v1;
    }
    return v1;
}
