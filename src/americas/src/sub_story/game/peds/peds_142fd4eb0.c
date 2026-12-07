#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4eb0.h"
#include "americas/src/sub_story/game/peds/peds_141d88d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d88d50_0 *sub_142fd4eb0(void)
{
    struct s_141d88d50_0 *v1;

    v1 = (struct s_141d88d50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(664, 8);
    if (v1 != NULL) {
        sub_141d88d50(v1);
    }
    return v1;
}
