#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c8bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

void sub_143c8bc50(struct s_143c8bc50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a1->f0x10888_32 != a2) {
        a1->f0x10880_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x10888_32 = a2;
    if (a2 == 0) {
        v1 = 0;
        a1->f0x1088c_32 = v1;
    } else if (a1->f0x1088c_32 == 0) {
        v2 = a2;
        a1->f0x1088c_32 = v2;
    }
    if (a1->f0x4c0_8 != 0) {
        sub_140450240((void *)a1 + 1236, 8, a2);
        a1->f0x20_8 = a1->f0x20_8 | 2;
    }
    return;
}
