#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad54c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/vValue.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad54c0_16 *sub_144ad54c0(void)
{
    struct s_144ad54c0_16 *v1;

    v1 = (struct s_144ad54c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x14_32 = 9;
        sub_144ad6350(v1);
    }
    return v1;
}
