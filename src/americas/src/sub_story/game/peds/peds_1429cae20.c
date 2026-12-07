#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1429cae20.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a0ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1429a1210_0 *sub_1429cae20(void)
{
    struct s_1429a1210_0 *v1;

    v1 = (struct s_1429a1210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        sub_1429a1210(v1);
    }
    return v1;
}
