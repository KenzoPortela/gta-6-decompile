#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dcd560.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93da0.h"

struct s_145b93df0_0 *sub_142dcd560(void)
{
    struct s_145b93df0_0 *v1;

    v1 = (struct s_145b93df0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b93df0(v1);
    }
    return v1;
}
