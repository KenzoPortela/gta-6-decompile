#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b56f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143b56f80_16 *sub_143b56f80(void)
{
    struct s_143b56f80_16 *v1;

    v1 = (struct s_143b56f80_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 1;
        v1->f0x24_16 = 0;
        v1->f0x28_32 = 0;
        *(uint64_u *)((void *)v1 + 44) = 0xbf800000bf800000;
        *(uint64_u *)((void *)v1 + 52) = 0xbf800000bf800000;
        v1->f0x3c_32 = 0xbf800000;
        v1->f0x40_16 = 0;
        v1->f0x64_32 = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
        *(uint128_u *)((void *)v1 + 81) = 0;
    }
    return v1;
}
