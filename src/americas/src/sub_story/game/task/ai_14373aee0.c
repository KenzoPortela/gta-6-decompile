#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373aee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cfd500.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463561a0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_18;

    v1 = sub_144f01370(a2, 0, 1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_18 = *(uint128_u *)(v1 + 4808);
        v2 = sub_142cfd500(&local_18);
    }
    return v2;
}
