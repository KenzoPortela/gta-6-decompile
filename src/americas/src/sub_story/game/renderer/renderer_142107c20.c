#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142107c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ff80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_142107c20(void *a1)
{
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a1;
    sub_144dc3790(&local_28, &local_18);
    *(uint128_t *)&g_149e39e40 = local_18;
    return;
}
