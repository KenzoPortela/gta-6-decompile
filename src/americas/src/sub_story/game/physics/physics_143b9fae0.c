#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9fae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145896fb0.h"

struct s_145896fc0_0 *sub_143b9fae0(void)
{
    struct s_145896fc0_0 *v1;

    v1 = (struct s_145896fc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145896fc0(v1);
    }
    return v1;
}
