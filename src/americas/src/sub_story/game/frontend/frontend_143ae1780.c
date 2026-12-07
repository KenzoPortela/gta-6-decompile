#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ae1780.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145800fc0.h"

struct s_145800fc0_0 *sub_143ae1780(void)
{
    struct s_145800fc0_0 *v1;

    v1 = (struct s_145800fc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145800fc0(v1);
    }
    return v1;
}
