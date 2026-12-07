#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142821f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c80.h"

void sub_142821f50(struct s_1459c8a80_1 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1459c8a80(a2, a1, 1);
    VCALL(a2, 18)(a2, &local_28, (uint32_t)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1)));
    *(uint128_t *)(a3 + 128) = local_28;
    return;
}
