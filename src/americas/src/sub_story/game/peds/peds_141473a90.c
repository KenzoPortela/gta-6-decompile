#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141473a90.h"
#include "americas/src/sub_story/game/peds/peds_141473ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141473ac0_0 *sub_141473a90(void)
{
    struct s_141473ac0_0 *v1;

    v1 = (struct s_141473ac0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        sub_141473ac0(v1);
    }
    return v1;
}
