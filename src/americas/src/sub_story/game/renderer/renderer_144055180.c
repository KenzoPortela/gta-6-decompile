#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055180.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145782ea0.h"

struct s_145782ea0_0 *sub_144055180(void)
{
    struct s_145782ea0_0 *v1;

    v1 = (struct s_145782ea0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        sub_145782ea0(v1);
    }
    return v1;
}
