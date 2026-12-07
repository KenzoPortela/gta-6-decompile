#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ea50.h"

void sub_14554ef30(struct s_14554ef30_0 *a1)
{
    struct s_14554ef30_32 *v1;

    v1 = (struct s_14554ef30_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x138_8 != 17 || v1->f0xa60_8 != 1) {
        return;
    }
    sub_145a9ea50(v1, a1); return;
}
