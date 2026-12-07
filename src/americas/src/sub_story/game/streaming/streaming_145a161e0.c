#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a161e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/physics/d3d12PipelineCache.h"

void sub_145a161e0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint8_t *)&g_1475e7a10;
    local_10 = a2;
    local_18 = a1;
    if (v1 == 0 || *(uint8_t *)&g_1475e7b10 == 0) {
        sub_144dac8f0(&g_1475e7a10, &local_18, 256);
        sub_14554cc50(&g_1475e7a10);
        sub_144dac8f0(&g_1475e7b10, &local_10, 256);
        sub_14554cc50(&g_1475e7b10); return;
    }
    return;
}
