#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efb60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void *sub_1458efb60(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_18;

    v1 = a1;
    v2 = (v1 << 4) + (v1 << 5);
    sub_144fc9930(&local_18, 0);
    v3 = (void *)sub_144d9c140(8, v2);
    sub_144fd9d80(local_18);
    return v3;
}
