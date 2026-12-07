#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95bf0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_1438fed40.h"
#include "americas/src/sub_story/game/system/system_143909240.h"

void sub_143e95bf0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143e95bf0_32 *v1;
    struct s_1438ff550_0 *v2;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (struct s_1438ff550_0 *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 != NULL) {
        local_28 = *(uint128_t *)a3;
        sub_1438ff550(v2, a2, &local_28);
    }
    return;
}
