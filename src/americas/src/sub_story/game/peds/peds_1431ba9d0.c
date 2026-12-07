#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431ba9d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_141238550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141238550_0 *sub_1431ba9d0(void)
{
    struct s_141238550_0 *v1;

    v1 = (struct s_141238550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_141238550(v1);
    }
    return v1;
}
