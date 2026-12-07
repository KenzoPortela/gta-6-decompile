#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446aa070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145aabdb0.h"

struct s_145aabdb0_0 *sub_1446aa070(void)
{
    struct s_145aabdb0_0 *v1;

    v1 = (struct s_145aabdb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(68, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145aabdb0(v1);
    }
    return v1;
}
