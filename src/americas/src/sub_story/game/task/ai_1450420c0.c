#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145042100.h"

struct s_145042100_0 *sub_1450420c0(void *a1, struct s_145042100_0 *a2)
{
    struct s_145042100_0 *v1, *v2;
    uint128_t local_28;

    v1 = (struct s_145042100_0 *)sub_145042100(a2);
    v2 = v1 == NULL ? a2 : v1;
    local_28 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_28, a1);
    return v2;
}
