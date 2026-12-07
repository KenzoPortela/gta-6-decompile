#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d6a5e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_143626720.h"

void sub_143d6a5e0(struct s_143d6a5e0_0 *a1, uint128_t a2, uint128_t a3)
{
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a2, 0, 1, 4, 4);
    a1->f0x0_32 = (uint32_t)sub_143626720(a2, a3, 5.0f, 77.0f);
    a1->f0x4_32 = (uint32_t)sub_143626720(a3, a2, 25.0f, 77.0f);
    return;
}
