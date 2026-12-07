#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025c40.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"

void sub_142025c40(struct s_142025c40_0 *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    float v2;
    uint128_t local_18;

    v1 = a1->f0xd8_32;
    v2 = a1->f0x55c_f32 * 1.5f;
    local_18 = *(uint128_t *)a2;
    sub_14067fcb0((void *)a1 + 1552, a1->f0x10_64, &local_18, a3, 0, 7, v1, v2);
    return;
}
