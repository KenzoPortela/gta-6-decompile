#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1980.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_14571d720.h"

uint64_t sub_145db1980(void)
{
    if (*(uint8_t *)&g_1498489c0 == 0) {
        return sub_1402675a0(&g_146c31b38, 1, __noarg, 371, 0x5a62819b, 0);
    }
    return sub_14571d720();
}
