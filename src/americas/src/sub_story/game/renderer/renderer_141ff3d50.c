#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

struct s_141ff3d50_0 *sub_141ff3d50(struct s_141ff3d50_0 *a1)
{
    a1->f0x40_8 = 0;
    a1->f0x50_8 = 0;
    a1->f0x84_8 = 0;
    a1->f0x88_8 = 0;
    a1->f0x8c_64 = 0x1000000000000;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_32 = 0;
    sub_1450bd540(a1);
    return a1;
}
