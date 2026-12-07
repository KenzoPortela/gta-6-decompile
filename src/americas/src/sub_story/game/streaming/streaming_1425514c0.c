#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425514c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425514c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a922fac = 0;
    v1 = *(uint64_u *)&g_14a922fb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922fa8 = 0;
    *(uint64_u *)&g_14a922fb0 = 0;
    return;
}
