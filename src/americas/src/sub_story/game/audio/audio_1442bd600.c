#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bd600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1442bd600_16 *sub_1442bd600(void)
{
    struct s_1442bd600_16 *v1;

    v1 = (struct s_1442bd600_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x70_64 = (uint64_t)&g_1465d8178;
        v1->f0x78_32 = 0;
        v1->f0x90_64 = 0;
        *(uint128_u *)((void *)v1 + 128) = 0;
    }
    return v1;
}
