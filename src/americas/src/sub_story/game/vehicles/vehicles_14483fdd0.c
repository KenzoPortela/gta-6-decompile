#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fdd0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451b7f50.h"

struct s_1451b81d0_0 *sub_14483fdd0(void)
{
    struct s_1451b81d0_0 *v1;

    v1 = (struct s_1451b81d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1451b81d0(v1);
    }
    return v1;
}
