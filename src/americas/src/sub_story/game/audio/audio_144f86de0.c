#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f86de0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"

int32_t sub_144f86de0(struct s_144f86de0_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0xffffffff;
    a1->f0x31_8 = a1->f0x31_8 & 0xfd;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0xffffffff;
}
