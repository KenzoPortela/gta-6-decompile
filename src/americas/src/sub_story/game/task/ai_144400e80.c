#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144400e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146615a10__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143627f50_0 *v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = (struct s_143627f50_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = u128(0x40a0000040a00000, 0x40a0000040a00000);
        v2 = sub_143627f50(v1, &local_18) != 0;
    }
    return v2;
}
