#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ea0.h"

struct s_144eea110_0 *sub_144eea110(struct s_144eea110_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = (a1->f0x8_8 & 0xfa) | a3;
    a1->f0x10_64 = 16;
    sub_144ee9ea0(a1);
    return a1;
}
