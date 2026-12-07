#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1440500e0_16 *sub_1440500e0(void)
{
    struct s_1440500e0_16 *v1;

    v1 = (struct s_1440500e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->f0x4_64 = 0;
        v1->f0x60_32 = 0;
        v1->f0x68_64 = 0;
        v1->f0x70_32 = 0;
    }
    return v1;
}
