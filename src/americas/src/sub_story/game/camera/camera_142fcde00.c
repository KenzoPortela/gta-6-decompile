#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcde00.h"
#include "americas/src/sub_story/game/camera/camera_14264ef60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_1459604a0.h"

struct s_1459604a0_0 *sub_142fcde00(void)
{
    struct s_1459604a0_0 *v1;

    v1 = (struct s_1459604a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459604a0(v1);
    }
    return v1;
}
