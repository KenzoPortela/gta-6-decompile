#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae880.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

struct s_141fae880_0 *sub_141fae880(struct s_141fae880_0 *a1, struct s_140ae4e10_1 *a2)
{
    a1->f0x0_32 = 0x1ffff;
    sub_140ae4e10(a1, a2);
    a1->f0xa_8 = a1->f0xa_8 & 0xe7;
    return a1;
}
