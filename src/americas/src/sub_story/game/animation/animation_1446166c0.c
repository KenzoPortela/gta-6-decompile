#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1446166c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145f28050.h"

struct s_145f28050_0 *sub_1446166c0(void)
{
    struct s_145f28050_0 *v1;

    v1 = (struct s_145f28050_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145f28050(v1);
    }
    return v1;
}
