#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdda20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cdda20(struct s_144cdda20_0 *a1, struct s_144cdda20_1 *a2, uint32_t a3)
{
    struct s_144cdda20_32 *v1;

    v1 = (struct s_144cdda20_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0x190_32); return;
}
