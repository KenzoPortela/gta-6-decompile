#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d3fce0.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"

uint64_t sub_145d3fce0(struct s_145d3fce0_0 *a1)
{
    uint64_t v1;
    struct s_14046dc30_0 *v2;

    sub_1409980c0((void *)a1 + 208);
    v1 = sub_14014ed40((void *)a1 + 144);
    a1->f0x54_32 = 0;
    v2 = (struct s_14046dc30_0 *)a1->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    return sub_141141c30((void *)a1 + 80, v2, a1->f0x8_64, a1->f0x24_32);
}
