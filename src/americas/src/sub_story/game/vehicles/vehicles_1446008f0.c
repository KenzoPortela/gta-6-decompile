#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446008f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd090.h"

struct s_145acd090_0 *sub_1446008f0(void)
{
    struct s_145acd090_0 *v1;

    v1 = (struct s_145acd090_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (v1 != NULL) {
        sub_145acd090(v1);
    }
    return v1;
}
