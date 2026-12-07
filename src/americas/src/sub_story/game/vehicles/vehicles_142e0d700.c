#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d700.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145ecc5f0.h"

struct s_145ecc5f0_0 *sub_142e0d700(void)
{
    struct s_145ecc5f0_0 *v1;

    v1 = (struct s_145ecc5f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_145ecc5f0(v1);
    }
    return v1;
}
