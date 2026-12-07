#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_140467f20.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_145292d30.h"

void *sub_140468460(struct s_140468460_0 *a1)
{
    struct s_140468460_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_140468460_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = (void *)&g_14678d1bb;
    } else {
        v3 = a1->f0x18_32;
        if (v3 < 0 || (int32_t)a1->f0x1c_32 < 1) {
            v2 = (void *)&g_14678d1bb;
        } else {
            v4 = v1->f0x8_64 + v3;
            v2 = (void *)((uint8_t)sub_145292d30(*(uint8_t *)v4) + v4);
        }
    }
    return v2;
}
