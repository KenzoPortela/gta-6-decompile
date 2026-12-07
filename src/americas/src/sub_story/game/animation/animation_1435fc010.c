#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fc010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88200.h"

struct s_145b88200_0 *sub_1435fc010(void)
{
    struct s_145b88200_0 *v1;

    v1 = (struct s_145b88200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b88200(v1);
    }
    return v1;
}
