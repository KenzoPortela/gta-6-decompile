#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404be0e0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"

int8_t sub_1404be0e0(struct s_1404be0e0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint32_t)sub_141526800(a1) == 0) {
        v1 = sub_1406dfbd0(a1, a1->f0x4c_16);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
