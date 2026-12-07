#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212c590.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_14212c590(struct s_14212c590_0 *a1, struct s_14212c590_1 *a2, uint32_t a3)
{
    struct s_14212c590_32 *v1;

    v1 = (struct s_14212c590_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x190_32); return;
}
