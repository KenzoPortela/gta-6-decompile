#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a850.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a810.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a840.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

struct s_144e2cfb0_0 *sub_14354a850(struct s_14354a850_0 *a1, void *a2, float a3)
{
    uint32_t v1;
    float v2;
    struct s_144e2cfb0_0 *v3;
    uint128_t v4;
    uint128_t local_38;

    v1 = a1->f0x4_32;
    v2 = (float)(int64_t)(uint64_t)v1 * a3;
    v3 = (struct s_144e2cfb0_0 *)sub_14354a810(a1, v2);
    v4 = (uint128_t)as_u32(v2 - (float)(int32_t)sub_14354a840(v1, v2));
    local_38 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    return (struct s_144e2cfb0_0 *)sub_144e2cfb0(v3, a2, &local_38);
}
