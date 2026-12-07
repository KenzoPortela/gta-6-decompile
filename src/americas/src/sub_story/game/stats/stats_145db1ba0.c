#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1ba0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_14061b9a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void *sub_145db1ba0(void)
{
    void *v1;

    if ((uint8_t)sub_14061b9a0() == 0) {
        sub_1457d1ec0(&g_146cb4b08, 1, 829, 0x667ab7a2);
        v1 = NULL;
    } else {
        v1 = (void *)&g_149844fb8;
    }
    return v1;
}
