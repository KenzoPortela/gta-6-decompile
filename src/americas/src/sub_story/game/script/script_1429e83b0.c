#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e83b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1429e83b0(struct s_1429e83b0_0 *a1)
{
    struct s_1429e83b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1429e83b0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1457d1ec0(&g_146ddf668, 1, 807, 0x5d216294);
        v2 = 0;
    } else {
        v2 = v1->f0x120_64;
    }
    return v2;
}
