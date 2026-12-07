#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7caf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1413ce3c0_0 *sub_144a7caf0(void)
{
    struct s_1413ce3c0_0 *v1;

    v1 = (struct s_1413ce3c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1413ce3c0(v1);
    }
    return v1;
}
