#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b57050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b57050_16 *sub_143b57050(void)
{
    struct s_143b57050_16 *v1;

    v1 = (struct s_143b57050_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x54_64 = 0;
        *(uint128_u *)((void *)v1 + 68) = 0;
        v1->f0x5c_32 = 0x3fffff;
        v1->f0x60_16 = 0;
    }
    return v1;
}
