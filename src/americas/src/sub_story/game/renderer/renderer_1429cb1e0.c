#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140096210_0 *sub_1429cb1e0(void)
{
    struct s_140096210_0 *v1;

    v1 = (struct s_140096210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_140096210(v1);
    }
    return v1;
}
