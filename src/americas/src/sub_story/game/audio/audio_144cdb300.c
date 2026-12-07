#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdb300.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144cdb300(struct s_144cdb300_0 *a1, struct s_144cdb300_1 *a2, uint32_t a3)
{
    struct s_144cdb300_32 *v1;

    v1 = (struct s_144cdb300_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x304_32); return;
}
