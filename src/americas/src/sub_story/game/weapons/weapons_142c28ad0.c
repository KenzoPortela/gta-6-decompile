#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142c28ad0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a9d450.h"

struct s_145a9d450_0 *sub_142c28ad0(void)
{
    struct s_145a9d450_0 *v1;

    v1 = (struct s_145a9d450_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_145a9d450(v1);
    }
    return v1;
}
