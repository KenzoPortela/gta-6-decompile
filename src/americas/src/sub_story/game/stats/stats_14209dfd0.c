#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209dfd0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"

uint64_t sub_14209dfd0(struct s_14209dfd0_0 *a1)
{
    struct s_14209dfd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14209dfd0_32 *)a1->f0x0_64;
    v2 = sub_1407cd390(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
