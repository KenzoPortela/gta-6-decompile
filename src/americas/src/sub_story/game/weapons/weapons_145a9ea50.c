#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"

void sub_145a9ea50(struct s_145a9ea50_0 *a1, struct s_14082c970_1 *a2)
{
    if (a1->f0xa60_8 == 1) {
        a1->f0xa60_8 = (uint8_t)sub_14082c960((void *)a1 + 2064, a2, 1) ^ 1;
    }
    return;
}
