#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448fb0f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"

void sub_1448fb0f0(struct s_1448fb0f0_0 *a1, struct s_1448fb0f0_1 *a2, uint32_t a3)
{
    struct s_1448fb0f0_32 *v1;

    v1 = (struct s_1448fb0f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0x1e4_32); return;
}
