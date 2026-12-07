#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7b70.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7b70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c22944 = 0;
    v1 = *(uint64_u *)&g_147c22948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c22940 = 0;
    *(uint64_u *)&g_147c22948 = 0;
    return;
}
