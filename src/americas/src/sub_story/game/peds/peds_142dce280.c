#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce280.h"
#include "americas/src/sub_story/game/scene/scene_14157f3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14157f3c0_0 *sub_142dce280(void)
{
    struct s_14157f3c0_0 *v1;

    v1 = (struct s_14157f3c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_14157f3c0(v1);
    }
    return v1;
}
