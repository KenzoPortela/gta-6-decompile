#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212c570.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"

void sub_14212c570(struct s_14212c570_0 *a1, struct s_14212c570_1 *a2, uint32_t a3)
{
    struct s_14212c570_32 *v1;

    v1 = (struct s_14212c570_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x1bc_32); return;
}
