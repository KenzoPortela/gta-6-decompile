#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cf30.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/physics/physics_145155b80.h"

struct s_145d2cf30_0 *sub_145d2cf30(struct s_145d2cf30_0 *a1)
{
    sub_145155ab0(a1);
    a1->f0x80_32 = 0xffff4000;
    a1->f0x88_32 = 0;
    sub_145155ab0((void *)a1 + 144);
    *(v256_u *)((void *)a1 + 276) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    a1->f0x154_32 = 0x3fffff;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0x3fffff003fffff;
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    a1->f0x190_32 = 0;
    sub_145155b80(a1);
    return a1;
}
