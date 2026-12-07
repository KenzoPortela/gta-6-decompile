#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8f70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a80.h"

void sub_144cd8f70(struct s_144cd8f70_0 *a1, struct s_144cd8f70_1 *a2, uint32_t a3)
{
    struct s_144cd8f70_32 *v1;

    v1 = (struct s_144cd8f70_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b0a80(a1->f0x10_64, a3, v1->f0xb80_64); return;
}
