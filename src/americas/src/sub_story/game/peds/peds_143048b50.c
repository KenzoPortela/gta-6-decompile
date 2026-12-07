#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143048b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b1a9e0.h"

struct s_145b1a9e0_0 *sub_143048b50(void)
{
    struct s_145b1a9e0_0 *v1;

    v1 = (struct s_145b1a9e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b1a9e0(v1);
    }
    return v1;
}
