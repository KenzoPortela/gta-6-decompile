#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7af0.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7af0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c228ec = 0;
    v1 = *(uint64_u *)&g_147c228f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c228e8 = 0;
    *(uint64_u *)&g_147c228f0 = 0;
    return;
}
