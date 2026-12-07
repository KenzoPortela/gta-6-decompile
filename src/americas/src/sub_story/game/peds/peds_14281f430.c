#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14281f430.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d50.h"

struct s_145807d50_0 *sub_14281f430(void)
{
    struct s_145807d50_0 *v1;

    v1 = (struct s_145807d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145807d50(v1);
    }
    return v1;
}
