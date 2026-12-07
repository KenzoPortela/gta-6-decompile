#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"

void sub_144a24fa0(struct s_144a24fa0_0 *a1, void *a2)
{
    v256_t v1;

    if (a1->f0x30_8 != 3) {
        v1 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)(a2 + 32) = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)a2 = v1;
        return;
    }
    sub_140df9190(a1->f0x9c_32, a2); return;
}
