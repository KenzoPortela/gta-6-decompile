#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14583b050.h"
#include "americas/src/sub_story/game/system/system_1413f60f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_14583b050(struct s_1413f6e60_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_144fc21d0(a3, 0);
    return sub_14583b080(a1, a2, a3, (uint32_t)v1);
}

int32_t sub_14583b080(struct s_1413f6e60_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    return sub_1413f6e60(a1, 0, 13, 5, a2, 1, a3, a4, 0, 0, 0, 0, 0);
}
