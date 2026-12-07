#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0f080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cdc0.h"

struct s_14588cdd0_0 *sub_142e0f080(void)
{
    struct s_14588cdd0_0 *v1;

    v1 = (struct s_14588cdd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(456, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14588cdd0(v1);
    }
    return v1;
}
