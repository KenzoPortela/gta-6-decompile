#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145077c60.h"

struct s_145077c60_0 *sub_144352750(void)
{
    struct s_145077c60_0 *v1;

    v1 = (struct s_145077c60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_145077c60(v1);
    }
    return v1;
}
