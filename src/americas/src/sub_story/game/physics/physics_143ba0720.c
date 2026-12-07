#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba0720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143ba0720_16 *sub_143ba0720(void)
{
    struct s_143ba0720_16 *v1;

    v1 = (struct s_143ba0720_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        v1->f0x58_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
        v1->f0x78_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x4c_64 = 0;
        *(uint128_u *)((void *)v1 + 60) = 0;
    }
    return v1;
}
