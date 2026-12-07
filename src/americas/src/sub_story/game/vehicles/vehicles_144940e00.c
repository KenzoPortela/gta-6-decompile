#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940e00.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493ff40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14493fff0_0 *sub_144940e00(void)
{
    struct s_14493fff0_0 *v1;

    v1 = (struct s_14493fff0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 4);
    if (v1 != NULL) {
        sub_14493ff40(v1);
    }
    return v1;
}
