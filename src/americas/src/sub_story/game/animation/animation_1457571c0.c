#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457571c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_1457571c0(struct s_1457571c0_0 *a1, struct s_145072400_1 *a2)
{
    void *v1;
    uint8_t local_98[120];

    v1 = (void *)a1 + 160;
    sub_1410975e0(local_98, a2);
    if ((uint8_t)sub_141096800(v1, local_98) == 0) {
        if (a1->f0x18_32 > *(uint32_u *)&g_14abbef40) {
            a1->f0x18_32 = 0;
        }
        sub_1410975e0(local_98, a2);
        sub_140792d60(v1, local_98);
    }
    return;
}
