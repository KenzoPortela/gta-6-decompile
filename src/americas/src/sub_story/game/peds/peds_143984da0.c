#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143984da0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1457e2120.h"

struct s_1457e2130_0 *sub_143984da0(void)
{
    struct s_1457e2130_0 *v1;

    v1 = (struct s_1457e2130_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457e2130(v1);
    }
    return v1;
}
