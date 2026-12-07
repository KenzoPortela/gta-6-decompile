#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec9a0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

void sub_144bec9a0(void *a1)
{
    struct s_142858050_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_142858050_0 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_142858050(v1, 1); return;
}
