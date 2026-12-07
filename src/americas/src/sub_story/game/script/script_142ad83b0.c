#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ad83b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ad83b0_16 *sub_142ad83b0(void)
{
    struct s_142ad83b0_16 *v1;

    v1 = (struct s_142ad83b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_140438820(v1);
        v1->f0x10_64 = 0;
    }
    return v1;
}
