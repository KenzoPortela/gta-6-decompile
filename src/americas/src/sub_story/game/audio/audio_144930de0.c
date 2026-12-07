#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144930de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/scene/scene_14212f750.h"

void sub_144930de0(struct s_144930de0_0 *a1, struct s_144930de0_1 *a2, uint32_t a3)
{
    struct s_144930de0_32 *v1;

    v1 = (struct s_144930de0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x1084_32); return;
}
