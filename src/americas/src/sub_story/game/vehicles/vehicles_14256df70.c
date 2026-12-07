#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256df70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256df70_16 *sub_14256df70(void)
{
    struct s_14256df70_16 *v1;

    v1 = (struct s_14256df70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
        *(uint128_u *)((void *)v1 + 60) = 0;
    }
    return v1;
}
