#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dda050.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void sub_144dda050(uint64_t a1, float a2, struct s_144dda050_2 *a3, uint64_t a4, uint8_t a5)
{
    int8_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint32_t local_4;

    local_4 = as_u32(a2);
    if (!(a2 > 1e-5f) || a3->f0x14_32 == 0) {
        return;
    }
    v1 = a5;
    v2 = v1 > -1 ? (uint32_t)(uint8_t)v1 : 2;
    if ((uint8_t)v2 < 2) {
        local_28 = 0;
        sub_144da0750(v2, a1, &local_4, 1, a3, a4, __unset(stack_38), __unset(stack_40));
    } else if ((v2 & 0x7e) == 2) {
        local_28 = 0;
        sub_144d9fcb0(v2, a1, &local_4, 1, a3, a4, __unset(stack_38), __unset(stack_40), 0);
    }
    return;
}
