#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41e70.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"

uint64_t sub_143e41e70(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498cc178;
    if ((uint8_t)sub_1403e33e0(v1) == 0) {
        return 0;
    }
    return sub_143e40a00(*(uint32_u *)&g_1498cc164, *(uint64_u *)&g_1498cc168, v1);
}
