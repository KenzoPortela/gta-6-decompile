#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14492a820.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/animation/animation_14212eb00.h"

void sub_14492a820(struct s_14492a820_0 *a1, struct s_14492a820_1 *a2, uint32_t a3)
{
    struct s_14492a820_32 *v1;

    v1 = (struct s_14492a820_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x69c_32); return;
}
