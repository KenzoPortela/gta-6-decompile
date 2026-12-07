#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142fcf440.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d50.h"

struct s_145807d50_0 *sub_142fcf440(void)
{
    struct s_145807d50_0 *v1;

    v1 = (struct s_145807d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_145807d50(v1);
    }
    return v1;
}
