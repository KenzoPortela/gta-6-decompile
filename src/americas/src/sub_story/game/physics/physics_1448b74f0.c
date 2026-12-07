#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b74f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1448b7120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448b7290_0 *sub_1448b74f0(void)
{
    struct s_1448b7290_0 *v1;

    v1 = (struct s_1448b7290_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1448b7290(v1);
    }
    return v1;
}
