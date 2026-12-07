#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1408e4be0_0 *sub_142f1f000(void)
{
    struct s_1408e4be0_0 *v1;

    v1 = (struct s_1408e4be0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1408e4be0(v1);
    }
    return v1;
}
