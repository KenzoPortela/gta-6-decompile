#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e268d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e268d0_16 *sub_143e268d0(void)
{
    struct s_143e268d0_16 *v1;

    v1 = (struct s_143e268d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_8 = 1;
        v1->f0x1a_16 = 0;
        *(uint128_u *)((void *)v1 + 10) = 0;
    }
    return v1;
}
