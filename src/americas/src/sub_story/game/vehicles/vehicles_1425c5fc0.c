#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c5fc0_16 *sub_1425c5fc0(void)
{
    struct s_1425c5fc0_16 *v1;

    v1 = (struct s_1425c5fc0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
        v1->f0x10_64 = 0x3f8000003f800000;
    }
    return v1;
}
