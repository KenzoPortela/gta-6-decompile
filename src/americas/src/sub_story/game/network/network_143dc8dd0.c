#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc8dd0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_143dc8dd0(struct class_146547050 *a1, uint64_t a2)
{
    if ((uint32_t)a2 > 3) {
        sub_1457d1ec0(&g_146c31ac0, 1, 210, 0xb6e4ce46);
        a2 = (uint32_t)a2;
    } else {
        a1->f0x8_32 = a2;
        a1->f0x18_32 = 1;
    }
    return (uint32_t)a2 < 4;
}
