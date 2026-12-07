#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2720.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fad0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

void sub_144aa2720(void *a1, uint16_t a2)
{
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    sub_145258940(&local_28, &local_30);
    sub_142b2fad0(local_30, a2); return;
}
