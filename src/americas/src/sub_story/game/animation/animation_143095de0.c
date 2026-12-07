#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143095de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458665f0.h"

struct s_1458665f0_0 *sub_143095de0(void)
{
    struct s_1458665f0_0 *v1;

    v1 = (struct s_1458665f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3600, 8);
    if (v1 != NULL) {
        sub_1458665f0(v1);
    }
    return v1;
}
