#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd92b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cd92b0(struct s_144cd92b0_0 *a1, struct s_144cd92b0_1 *a2, uint32_t a3)
{
    struct s_144cd92b0_32 *v1;

    v1 = (struct s_144cd92b0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x110_32); return;
}
