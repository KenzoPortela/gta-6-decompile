#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b6660_16 *sub_1447b6660(void)
{
    struct s_1447b6660_16 *v1;

    v1 = (struct s_1447b6660_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x4_64 = 0x100000004;
        v1->f0xc_16 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
