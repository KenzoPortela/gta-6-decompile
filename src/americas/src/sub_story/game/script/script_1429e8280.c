#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e8280.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_1429e8280(struct s_1429e8280_0 *a1)
{
    struct s_1429e8280_32 *v1;
    uint64_t v2;

    v1 = (struct s_1429e8280_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1457d1ec0(&g_146ddf668, 1, 656, 0x9457b0e6);
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}
