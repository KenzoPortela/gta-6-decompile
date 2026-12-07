#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e263f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e263f0_16 *sub_143e263f0(void)
{
    struct s_143e263f0_16 *v1;

    v1 = (struct s_143e263f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x38_64 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
