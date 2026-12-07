#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143cdc390.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_142c13020.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"

void sub_143cdc390(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_143ae7ff0_0 *v1;
    uint128_t local_38;

    v1 = (struct s_143ae7ff0_0 *)sub_142c13020(a1);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a4;
        sub_143ae7ff0(v1, __noarg, a3, (__clobbered_r9 & 0xffffffffffffff00) | 6, &local_38);
    }
    return;
}
