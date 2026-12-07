#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143c87860.h"
#include "americas/src/sub_story/game/peds/peds_14044d330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c87860(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1492dd804 = 0;
    v1 = *(uint64_u *)&g_1492dd808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492dd800 = 0;
    *(uint64_u *)&g_1492dd808 = 0;
    return;
}
