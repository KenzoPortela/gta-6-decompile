#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142837fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_142837fc0(void *a1, struct s_142837fc0_1 *a2)
{
    struct s_142837fc0_1 *v1;
    uint128_t local_28;

    v1 = (struct s_142837fc0_1 *)sub_144dd7510(a2->f0x9c_32);
    local_28 = *(uint128_t *)((v1 == NULL ? (uint64_t)a2 : (uint64_t)v1) + 112);
    sub_144dc3790(&local_28, a1);
    return;
}
