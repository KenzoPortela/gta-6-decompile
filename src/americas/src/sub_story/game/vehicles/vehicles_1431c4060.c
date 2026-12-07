#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c4060_16 *sub_1431c4060(void)
{
    struct s_1431c4060_16 *v1;

    v1 = (struct s_1431c4060_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 8);
    if (v1 != NULL) {
        v1->f0x118_64 = 0;
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 12) = 0;
        v1->f0x48_32 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
        v1->f0x78_32 = 0;
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        v1->f0xa8_32 = 0;
        v1->f0xd8_32 = 0;
        *(v256_u *)((void *)v1 + 184) = v256(0, 0, 0, 0);
        v1->f0x108_32 = 0;
        *(v256_u *)((void *)v1 + 232) = v256(0, 0, 0, 0);
    }
    return v1;
}
