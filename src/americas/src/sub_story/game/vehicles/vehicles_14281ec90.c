#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ec90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14281ec90_16 *sub_14281ec90(void)
{
    struct s_14281ec90_16 *v1;

    v1 = (struct s_14281ec90_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(236, 4);
    if (v1 != NULL) {
        v1->f0x10_32 = 0;
        v1->f0x30_32 = 0;
        v1->f0x54_32 = 0;
        v1->f0x70_32 = 0;
        v1->f0x8c_32 = 0;
        v1->f0xc8_32 = 0;
        v1->f0xd4_32 = 0;
        v1->f0xe0_32 = 0;
        *(v256_u *)((void *)v1 + 160) = v256(0, 0, 0, 0);
    }
    return v1;
}
