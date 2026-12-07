#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf11e0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/animation/animation_1403719f0.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_142cf11e0(struct s_142cf11e0_0 *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    a1->f0x70_64 = 0;
    v2 = a5;
    v3 = *(uint128_t *)a2;
    v4 = *(uint32_u *)v1;
    local_28 = *(uint128_t *)a3;
    local_18 = v3;
    sub_1403719f0(a1, &local_18, &local_28, a4, v2, v4, 1);
    return;
}
