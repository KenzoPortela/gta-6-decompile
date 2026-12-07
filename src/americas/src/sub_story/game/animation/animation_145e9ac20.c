#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e9ac20.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1457e68b0.h"

struct s_145e9ac20_0 *sub_145e9ac20(struct s_145e9ac20_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    sub_1457e68b0((void *)a1 + 40);
    *(uint128_u *)((void *)a1 + 64) = 0;
    return a1;
}
