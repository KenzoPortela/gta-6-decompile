#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fcc0.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e4fcc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498d7a0c = 0;
    v1 = *(uint64_u *)&g_1498d7a10;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1498d7a18)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498d7a08 = 1024;
    *(uint64_u *)&g_1498d7a10 = 0;
    return;
}
