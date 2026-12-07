#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442e1c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145f07880.h"

struct s_145f07880_0 *sub_1442e1c30(void)
{
    struct s_145f07880_0 *v1;

    v1 = (struct s_145f07880_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        sub_145f07880(v1);
        sub_145f07880((void *)v1 + 12);
        sub_145f07880((void *)v1 + 24);
    }
    return v1;
}
