#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5f40.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5f40_16 *sub_1447b5f40(void)
{
    struct s_1447b5f40_16 *v1;

    v1 = (struct s_1447b5f40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0xc_32 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x3e_16 = 0;
        *(uint128_u *)((void *)v1 + 46) = 0;
        v1->f0xc_32 = 0x7f7fffff;
    }
    return v1;
}
