#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ac6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141cecb70_0 *sub_142fd4e60(void)
{
    struct s_141cecb70_0 *v1;

    v1 = (struct s_141cecb70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_141cecb70(v1);
    }
    return v1;
}
