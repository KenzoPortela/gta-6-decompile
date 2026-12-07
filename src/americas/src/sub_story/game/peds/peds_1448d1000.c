#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d1000.h"
#include "americas/src/sub_story/game/scene/scene_144125ba0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448d0e60_0 *sub_1448d1000(void)
{
    struct s_1448d0e60_0 *v1;

    v1 = (struct s_1448d0e60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_1448d0e60(v1);
    }
    return v1;
}
