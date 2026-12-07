#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7b30.h"
#include "americas/src/sub_story/game/network/network_140686500.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7b30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c22934 = 0;
    v1 = *(uint64_u *)&g_147c22938;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c22930 = 0;
    *(uint64_u *)&g_147c22938 = 0;
    return;
}
