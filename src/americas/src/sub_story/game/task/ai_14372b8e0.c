#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372b8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1464f1110__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_142eacca0_0 *v2;

    v1 = *(uint32_u *)(sub_144e6ea00(a2, 0) + 156);
    v2 = (struct s_142eacca0_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1616), 406);
    if (v2 == NULL) {
        return 0;
    }
    return sub_142eacca0(v2);
}
