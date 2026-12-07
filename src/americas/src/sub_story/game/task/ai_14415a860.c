#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"

void sub_14415a860(struct s_14415a860_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_34[12];
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_14571bcf0(a2);
    a1->f0x58_32 = v1;
    *(uint64_u *)local_34 = 0xffffffffffff;
    *(uint32_u *)&local_34[8] = 0;
    local_18 = 0;
    local_28 = 0;
    sub_14571bd90((uint32_t)v1, &local_28, &local_18, local_34);
    a1->f0x5c_8 = 1;
    return;
}
