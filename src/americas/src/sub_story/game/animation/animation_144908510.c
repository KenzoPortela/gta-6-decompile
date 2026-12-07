#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144908510.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"

void sub_144908510(struct s_144908510_0 *a1, struct s_144908510_1 *a2, uint32_t a3)
{
    struct s_144908510_32 *v1;

    v1 = (struct s_144908510_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0xb0_32); return;
}
