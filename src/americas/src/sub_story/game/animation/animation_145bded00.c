#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bded00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void *sub_145bded00(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;

    v1 = (uint64_t)a1 * 56;
    sub_144fc9930(&local_18, 0);
    v2 = (void *)sub_144d9c140(8, v1);
    sub_144fd9d80(local_18);
    return v2;
}
