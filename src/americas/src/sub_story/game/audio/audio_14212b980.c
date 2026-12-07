#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212b980.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_14212b980(struct s_14212b980_0 *a1, struct s_14212b980_1 *a2, uint32_t a3)
{
    struct s_14212b980_32 *v1;

    v1 = (struct s_14212b980_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x208_32); return;
}
