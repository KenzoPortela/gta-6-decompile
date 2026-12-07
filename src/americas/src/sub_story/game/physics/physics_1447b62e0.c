#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b62e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b62e0_16 *sub_1447b62e0(void)
{
    struct s_1447b62e0_16 *v1;

    v1 = (struct s_1447b62e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0x3f800000;
        v1->f0x8_32 = 0x8cd31456;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x20_64 = 0x3d4ccccd3d4ccccd;
        v1->f0x28_32 = 0x3d4ccccd;
    }
    return v1;
}
