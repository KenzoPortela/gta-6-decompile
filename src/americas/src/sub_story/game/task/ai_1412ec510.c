#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412ec510.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1412ec510(struct s_1412ec510_0 *a1)
{
    struct s_1412ec560_0 *v1;

    if (a1->f0xe0_64 == 0) {
        v1 = (struct s_1412ec560_0 *)sub_144f97130(192);
        sub_1412ec560(v1);
        a1->f0xe0_64 = (uint64_t)v1;
        *(uint128_u *)((void *)v1 + 168) = *(uint128_u *)((void *)a1 + 232);
    }
    return;
}
