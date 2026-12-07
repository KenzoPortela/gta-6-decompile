#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14491f330.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_14491f330(struct s_14491f330_0 *a1, struct s_14491f330_1 *a2, uint32_t a3)
{
    struct s_14491f330_32 *v1;

    v1 = (struct s_14491f330_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, v1->f0xec_8 & 1); return;
}
