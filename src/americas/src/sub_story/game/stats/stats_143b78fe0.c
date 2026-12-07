#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b78fe0_16 *sub_143b78fe0(void)
{
    struct s_143b78fe0_16 *v1;

    v1 = (struct s_143b78fe0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x10_8 = 1;
        v1->f0x5c_32 = 0;
        v1->f0x60_8 = 0;
    }
    return v1;
}
