#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e8b0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"

void *sub_14375e8b0(void *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_24;

    local_24 = 0;
    do {
        v1 = local_24;
        v2 = sub_14221f840(a1, (uint32_t)v1);
        sub_14221f8e0(a1, &local_24);
    } while ((uint8_t)sub_14221fc20((uint32_t)v2) != 0);
    return a1 + v1;
}
