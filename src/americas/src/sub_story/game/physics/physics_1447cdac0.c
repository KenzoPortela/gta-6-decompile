#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cdac0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_142117140.h"

uint64_t sub_1447cdac0(struct s_142117140_0 *a1, float a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return sub_142117140(a1, &local_18);
}
