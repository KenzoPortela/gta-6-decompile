#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432caa90.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e760.h"

struct s_145a2e760_0 *sub_1432caa90(void)
{
    struct s_145a2e760_0 *v1;

    v1 = (struct s_145a2e760_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a2e760(v1);
    }
    return v1;
}
