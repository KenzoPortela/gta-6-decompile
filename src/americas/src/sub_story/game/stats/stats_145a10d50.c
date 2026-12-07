#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a10d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/stats/stats_141cc4d80.h"
#include "americas/src/sub_story/game/animation/animation_142bb14a0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

int8_t sub_145a10d50(void)
{
    sub_145a10d60();
    return 1;
}

void sub_145a10d60(void)
{
    uint128_t v1, v2;
    uint8_t local_28[16];

    *(uint64_u *)&local_28[8] = 0;
    sub_141cc4d80(&local_28[8]);
    *(ptr_u *)local_28 = (void *)&g_147bde288;
    v1 = *(uint128_u *)local_28;
    *(uint64_u *)&local_28[8] = 0;
    *(uint128_u *)&g_1498fa7d0 = v1;
    sub_145a10de0(&local_28[8]);
    *(ptr_u *)local_28 = (void *)&g_147bde288;
    v2 = *(uint128_u *)local_28;
    *(uint64_u *)&local_28[8] = 0;
    *(uint128_u *)&g_1498fa7e0 = v2;
    sub_14574f970(&local_28[8]);
    *(ptr_u *)local_28 = (void *)&g_147bde288;
    *(uint128_u *)&g_149930518 = *(uint128_u *)local_28;
    return;
}

void sub_145a10de0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1406eac40;
    return;
}
