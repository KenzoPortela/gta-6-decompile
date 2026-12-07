#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142098ef0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62e0.h"

int32_t sub_142098ef0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1407c62e0(a1, a2, 0);
    return (v1 & 0x70000000) != 0 ? 0x80000014 : v1;
}
