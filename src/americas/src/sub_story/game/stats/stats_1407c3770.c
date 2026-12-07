#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407c3770.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_1407c36d0.h"
#include "americas/src/sub_story/game/system/system_1407c3820.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"

uint64_t sub_1407c3770(uint64_t a1, struct s_1407c3770_1 *a2, struct s_1407c3770_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    uint16_t v4;
    uint32_t local_58;
    uint8_t local_54[30];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_1407c3820(a2);
        v3 = a2->f0x1c_32;
        v4 = v2 != 0 ? ((uint32_t)(v2 == 1) << 6) | 0x220 : 512;
        sub_1407c36d0(a2->f0x0_64, a2->f0x29_8, local_54);
        v5 = a2->f0x24_32;
        *(uint64_u *)&local_54[12] = a1;
        local_58 = 2;
        *(uint32_u *)&local_54[24] = v3;
        *(uint32_u *)&local_54[20] = v5;
        *(uint16_u *)&local_54[28] = v4;
        *(uint32_u *)&local_54[8] = 10;
        v1 = sub_1407c38a0(&local_58, *(uint64_u *)*(uint64_u *)(a3->f0x1d0_64 + 8) != a1);
    }
    return v1;
}
