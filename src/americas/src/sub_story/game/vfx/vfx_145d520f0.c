#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d520f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/stats/stats_1413cb560.h"

int32_t sub_145d520f0(struct s_145d520f0_0 *a1, struct s_145d520f0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3, v4;

    sub_1413cb560(a1, 0xffffffff);
    sub_1407c9130((void *)a1 + 40, a2->f0x14_32);
    v1 = *(uint32_u *)&g_14a943768 - a1->f0x38_32;
    if (v1 < 3000) {
        v2 = v1;
    } else {
        sub_1409620b0((void *)a1 + 24, 1);
        v3 = *(uint32_u *)&g_14a943768;
        v4 = v3 + (v3 == 0);
        a1->f0x38_32 = v4;
        v2 = v4;
    }
    return v2;
}
