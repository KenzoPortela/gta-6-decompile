#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300aeb0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe30.h"

struct s_1457dfe40_0 *sub_14300aeb0(void)
{
    struct s_1457dfe40_0 *v1;

    v1 = (struct s_1457dfe40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457dfe40(v1);
    }
    return v1;
}
