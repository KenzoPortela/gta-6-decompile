#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed390.h"

void *sub_1404ed390(void *a1)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    return (void *)((((int32_t)v1 < 0 ? 0 : (v1 >= *(uint16_u *)&g_1478b1ad8 ? 0 : (uint64_t)v1)) << 5) + *(uint64_u *)&g_1478b1ad0);
}
