#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

struct s_14087f0a0_0 *sub_14087f0a0(struct s_14087f0a0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    a1->f0x8_64 = a2;
    v1 = atomic_add32((uint64_t)&g_146d32de8, 1);
    a1->f0x0_64 = (uint64_t)&g_146d32de2;
    return a1;
}
