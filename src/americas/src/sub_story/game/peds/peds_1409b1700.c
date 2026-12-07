#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"

void sub_1409b1700(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1409b1700_32 *v3;

    v1 = *(uint32_u *)&g_1476cf464;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + (uint64_t)g_1476cf468;
        v3 = (struct s_1409b1700_32 *)g_1476cf468;
        do {
            sub_14262deb0(v3->f0x8_32, v3->f0x0_64, 2, a1);
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v2);
    }
    *(uint32_u *)&g_1476cf464 = 0;
    return;
}
