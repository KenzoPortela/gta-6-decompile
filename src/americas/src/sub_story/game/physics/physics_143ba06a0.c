#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba06a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ba06a0_16 *sub_143ba06a0(void)
{
    struct s_143ba06a0_16 *v1;

    v1 = (struct s_143ba06a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x2c_64 = 0;
    }
    return v1;
}
