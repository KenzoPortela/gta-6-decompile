#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_145118220.h"

uint64_t sub_1451181c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t local_18;

    if ((uint32_t)a1 > 3) {
        local_18 = a1;
        sub_1402675a0(&g_146c69b08, 1, __noarg, 471, 0x1691f68d, 2);
        a1 = (uint32_t)a1;
    }
    return sub_145118220(g_149848c70 + (int64_t)(int32_t)a1 * 5080);
}
