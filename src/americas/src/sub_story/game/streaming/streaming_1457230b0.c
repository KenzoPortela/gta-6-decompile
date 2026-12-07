#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457230b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/scene/scene_141287080.h"
#include "americas/src/sub_story/game/task/ai_1457231a0.h"

void sub_1457230b0(struct s_1457230b0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v3;
    uint32_t v2, v5;
    uint64_t v4;
    uint128_t local_98;
    uint128_t local_78;

    v1 = a5;
    v2 = a6;
    v3 = ((uint128_t)a8 << 64) | a7;
    v4 = a9;
    sub_141287080(a1);
    local_78 = *(uint128_t *)a2;
    local_98 = v3;
    v5 = (uint32_t)sub_1457231a0(&local_78, a3, a4, v1, v2, 197, 1, 0, __unset(stack_48), __unset(stack_50), v4);
    a1->f0x4_32 = v5;
    if (v5 != 0) {
        a1->f0x0_8 = 1;
    }
    return;
}
