#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14256f5d0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a76ba0.h"

struct s_145a76ba0_0 *sub_14256f5d0(void)
{
    struct s_145a76ba0_0 *v1;

    v1 = (struct s_145a76ba0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a76ba0(v1);
    }
    return v1;
}
