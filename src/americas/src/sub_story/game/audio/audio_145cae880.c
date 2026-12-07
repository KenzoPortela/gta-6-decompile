#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae880.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_145cae880(struct s_145cae880_0 *a1)
{
    memcpy((void *)a1 + 128, (void *)a1 + 320, 144);
    sub_14546b690((void *)a1 + 272, a1->f0x1d0_64);
    a1->f0x135_64 = a1->f0x1f5_64;
    *(v256_u *)((void *)a1 + 280) = *(v256_u *)((void *)a1 + 472);
    sub_14518e300(a1); return;
}
