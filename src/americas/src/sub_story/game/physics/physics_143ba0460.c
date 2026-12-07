#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ba0460_16 *sub_143ba0460(void)
{
    struct s_143ba0460_16 *v1;

    v1 = (struct s_143ba0460_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x5c_64 = 0;
    }
    return v1;
}
