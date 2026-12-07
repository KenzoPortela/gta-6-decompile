#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a7b0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a810.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a840.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_14354a7b0(struct s_14354a7b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_144e2cfb0_0 *v1;
    uint128_t v2;
    uint128_t local_38;

    v1 = (struct s_144e2cfb0_0 *)sub_14354a810(a1, a3);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)a3) - (float)(int32_t)sub_14354a840(a1->f0x4_32, a3));
    local_38 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_144e2cfb0(v1, a2, &local_38);
    return;
}
