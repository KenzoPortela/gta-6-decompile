#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143989710.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

struct s_143cafdf0_0 *sub_143989710(struct s_143989710_0 *a1)
{
    struct s_143cafdf0_0 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = (struct s_143cafdf0_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        local_18 = *(uint128_t *)((void *)a1 + 16);
        sub_143cafdf0(v1, &local_18, v2);
    }
    return v1;
}
