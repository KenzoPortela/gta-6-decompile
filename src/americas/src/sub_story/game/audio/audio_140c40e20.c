#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c40e20.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"

struct s_140c40e20_0 *sub_140c40e20(struct s_140c40e20_0 *a1)
{
    a1->f0x4_32 = 0xffffffff;
    a1->f0x0_32 = (a1->f0x0_32 & 0xfffff807) | 0x10;
    return a1;
}
