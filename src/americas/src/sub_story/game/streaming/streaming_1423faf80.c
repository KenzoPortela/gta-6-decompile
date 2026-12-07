#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423faf80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423faf80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1475a0e3c = 0;
    v1 = *(uint64_u *)&g_1475a0e40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1475a0e38 = 0;
    *(uint64_u *)&g_1475a0e40 = 0;
    return;
}
