#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144902860.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144902860(struct s_144902860_0 *a1, struct s_144902860_1 *a2, uint32_t a3)
{
    struct s_144902860_32 *v1;

    v1 = (struct s_144902860_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, (v1->f0x150_8 & 2) >> 1); return;
}
