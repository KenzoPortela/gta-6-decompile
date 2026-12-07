#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d4c0.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14281d4c0_16 *sub_14281d4c0(void)
{
    struct s_14281d4c0_16 *v1;

    v1 = (struct s_14281d4c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
