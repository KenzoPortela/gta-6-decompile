#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a339a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_141825f00.h"

struct s_145a339a0_0 *sub_145a339a0(struct s_145a339a0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146182e40;
    a1->f0x20_32 = 0x3f800000;
    sub_141825f00((void *)a1 + 36);
    *(uint128_u *)((void *)a1 + 72) = 0;
    return a1;
}
