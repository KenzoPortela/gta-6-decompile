#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428ddd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428ddd20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14ab765a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab765a0 = 0;
    return;
}
