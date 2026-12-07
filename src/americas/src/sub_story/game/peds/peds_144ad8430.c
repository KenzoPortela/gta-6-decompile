#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ad8430_16 *sub_144ad8430(void)
{
    struct s_144ad8430_16 *v1;

    v1 = (struct s_144ad8430_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0xffffffff;
    }
    return v1;
}
