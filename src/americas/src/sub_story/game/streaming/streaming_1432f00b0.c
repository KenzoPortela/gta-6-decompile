#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432f00b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856e30c = 0;
    v1 = *(uint64_u *)&g_14856e310;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14856e308 = 0;
    *(uint64_u *)&g_14856e310 = 0;
    return;
}
