#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb5df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

struct s_141fb5df0_0 *sub_141fb5df0(struct s_141fb5df0_0 *a1, struct s_141fb5df0_1 *a2)
{
    uint128_t v1, v2;
    uint128_t local_78;
    uint8_t local_50[8];
    uint128_t local_48;

    v1 = a2->f0x6d0_32;
    v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0)), *(uint128_u *)((void *)a2 + 224), v_fmuladd32x4(0, *(uint128_u *)((void *)a2 + 208), v_fmuladd32x4(0, *(uint128_t *)((void *)a2 + 192), *(uint128_u *)((void *)a2 + 240))));
    sub_145362750(local_50);
    local_48 = v2;
    local_78 = 0;
    a1->f0x4_32 = (uint32_t)sub_144f413e0(&local_48, a1, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_50, 0);
    return a1;
}
