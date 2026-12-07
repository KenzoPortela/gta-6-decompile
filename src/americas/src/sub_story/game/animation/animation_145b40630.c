#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b40630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void *sub_145b40630(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 5;
        sub_144fc9930(&local_18, 0);
        v1 = (void *)sub_144d9c140(4, v2);
        sub_144fd9d80(local_18);
    }
    return v1;
}
