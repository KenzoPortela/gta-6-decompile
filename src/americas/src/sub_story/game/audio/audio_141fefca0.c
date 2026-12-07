#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fefca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141fefca0_16 *sub_141fefca0(void)
{
    struct s_141fefca0_16 *v1;

    v1 = (struct s_141fefca0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
