#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cce70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed8970.h"

struct s_145ed8970_0 *sub_1432cce70(void)
{
    struct s_145ed8970_0 *v1;

    v1 = (struct s_145ed8970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_145ed8970(v1);
    }
    return v1;
}
