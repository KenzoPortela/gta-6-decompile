#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b78ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b78ea0_16 *sub_143b78ea0(void)
{
    struct s_143b78ea0_16 *v1;

    v1 = (struct s_143b78ea0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x0_16 = 0;
        v1->f0x20_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return v1;
}
