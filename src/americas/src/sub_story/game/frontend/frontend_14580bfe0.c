#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfe0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"

void sub_14580bfe0(struct s_14580bfe0_0 *a1)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_14571bcf0(128);
    a1->f0x120_32 = v1;
    *(uint64_u *)local_34 = 0xffffffffffff;
    *(uint32_u *)&local_34[8] = 0;
    local_18 = 0;
    local_28 = 0;
    sub_14571bd90((uint32_t)v1, &local_28, &local_18, local_34);
    return;
}
