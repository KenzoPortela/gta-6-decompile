#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void *sub_144fbd2b0(struct s_144fbd2b0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc40_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)a1 + 3080);
}
