#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281dc50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf830.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd000.h"

struct s_145bcf8a0_0 *sub_14281dc50(void)
{
    struct s_145bcf8a0_0 *v1;

    v1 = (struct s_145bcf8a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        sub_145ebd000(v1);
    }
    return v1;
}
