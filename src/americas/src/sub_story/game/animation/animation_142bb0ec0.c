#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1416f81f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416f81f0_0 *sub_142bb0ec0(void)
{
    struct s_1416f81f0_0 *v1;

    v1 = (struct s_1416f81f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_1416f81f0(v1);
    }
    return v1;
}
