#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d3560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"

int8_t sub_1424d3560(void *a1, struct s_1409ecfb0_1 *a2)
{
    struct s_1424d3560_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_1424d3560_32 *)sub_1409ecdd0();
    v2 = v1->f0x1c_32;
    v3 = v1->f0x24_32;
    local_28 = *(uint128_t *)&g_14926e810;
    return sub_1409ece50(a1, a2, 0, &local_28, v2, v3);
}
