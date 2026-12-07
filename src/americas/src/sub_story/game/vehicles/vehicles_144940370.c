#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940370.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449400f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1449400f0_0 *sub_144940370(void)
{
    struct s_1449400f0_0 *v1;

    v1 = (struct s_1449400f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1449400f0(v1);
    }
    return v1;
}
