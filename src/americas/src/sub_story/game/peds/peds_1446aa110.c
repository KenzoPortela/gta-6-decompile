#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446aa110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a06b80.h"

struct s_145a06b80_0 *sub_1446aa110(void)
{
    struct s_145a06b80_0 *v1;

    v1 = (struct s_145a06b80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a06b80(v1);
    }
    return v1;
}
