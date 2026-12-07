#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940580.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14493fdf0_0 *sub_144940580(void)
{
    struct s_14493fdf0_0 *v1;

    v1 = (struct s_14493fdf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_14493fdf0(v1);
    }
    return v1;
}
