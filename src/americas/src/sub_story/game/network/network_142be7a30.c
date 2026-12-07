#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be7a30.h"
#include "americas/src/sub_story/game/scene/scene_141fcf6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7a30(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c228d0 != 0) {
        v1 = *(uint64_u *)&g_147c228c0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
