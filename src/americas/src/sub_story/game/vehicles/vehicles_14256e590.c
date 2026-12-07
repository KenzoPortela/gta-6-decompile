#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256e5d0_0 *sub_14256e590(void)
{
    struct s_14256e5d0_0 *v1;

    v1 = (struct s_14256e5d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14256e5d0(v1);
    }
    return v1;
}
