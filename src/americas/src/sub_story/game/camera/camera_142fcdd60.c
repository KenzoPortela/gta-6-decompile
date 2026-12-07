#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcdd60.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145960440.h"

struct s_145960440_0 *sub_142fcdd60(void)
{
    struct s_145960440_0 *v1;

    v1 = (struct s_145960440_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145960440(v1);
    }
    return v1;
}
