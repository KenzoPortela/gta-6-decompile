#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7a20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d463e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d463e0_0 *sub_1431c7a20(void)
{
    struct s_141d463e0_0 *v1;

    v1 = (struct s_141d463e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(60, 4);
    if (v1 != NULL) {
        sub_141d463e0(v1);
    }
    return v1;
}
