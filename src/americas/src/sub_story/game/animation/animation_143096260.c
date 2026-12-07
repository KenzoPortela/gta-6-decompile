#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143096260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145866810.h"

struct s_145866810_0 *sub_143096260(void)
{
    struct s_145866810_0 *v1;

    v1 = (struct s_145866810_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145866810(v1);
    }
    return v1;
}
