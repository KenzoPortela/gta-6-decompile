#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211dc30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_14211dc30(void *a1, void *a2)
{
    struct s_144daf0b0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_144daf0b0_0 *)sub_145045040(&local_18);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_144daf0b0(v1, a1); return;
}
