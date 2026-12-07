#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd9480.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cd9480(struct s_144cd9480_0 *a1, struct s_144cd9480_1 *a2, uint32_t a3)
{
    struct s_144cd9480_32 *v1;

    v1 = (struct s_144cd9480_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x104_32); return;
}
