#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8230.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1429e8230(struct s_1429e8230_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x60_64 == 0) {
        return sub_1457d1ec0(&g_146ddf668, 1, 615, 0x9457b0e6);
    }
    VCALL(a1, 12)(a1);
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
    } else {
        v3 = v1 - 1;
        a1->f0x68_32 = v3;
        v2 = v3;
    }
    return v2;
}
