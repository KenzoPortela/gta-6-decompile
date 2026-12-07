#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52d10.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/system/system_141d6d5c0.h"
#include "americas/src/sub_story/game/network/network_141d8ec20.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"

int8_t sub_145b52d10(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_1498f8630 == 1) {
        sub_1457d1ec0(&g_146c699c8, 1, 1457, 0xa185da8c);
        v1 = *(uint8_t *)&g_1498f8630;
    } else {
        sub_145b52d80(sub_1414e70e0());
        sub_141d6d5c0(sub_1414e70e0());
        sub_1459965f0(&g_1498f85e8);
        *(uint8_t *)&g_1498f8630 = 1;
        v1 = 1;
    }
    return v1 & 1;
}

void sub_145b52d80(uint64_t a1)
{
    *(uint64_u *)&g_1498f86c0 = a1;
    return;
}
