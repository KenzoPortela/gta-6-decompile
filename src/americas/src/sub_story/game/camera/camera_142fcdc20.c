#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcdc20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1459604d0.h"

struct s_1459604d0_0 *sub_142fcdc20(void)
{
    struct s_1459604d0_0 *v1;

    v1 = (struct s_1459604d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459604d0(v1);
    }
    return v1;
}
