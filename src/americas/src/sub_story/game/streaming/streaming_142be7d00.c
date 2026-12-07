#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7d00.h"
#include "americas/src/sub_story/game/physics/physics_1413bd000.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7d00(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c22a64 = 0;
    v1 = *(uint64_u *)&g_147c22a68;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147c22a70)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c22a60 = 32;
    *(uint64_u *)&g_147c22a68 = 0;
    return;
}
