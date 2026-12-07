#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142c28990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a9d480.h"

struct s_145a9d480_0 *sub_142c28990(void)
{
    struct s_145a9d480_0 *v1;

    v1 = (struct s_145a9d480_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a9d480(v1);
    }
    return v1;
}
