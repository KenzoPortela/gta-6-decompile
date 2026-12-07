#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f714b0.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f58f0.h"

void sub_141f714b0(struct s_141f714b0_0 *a1, void *a2)
{
    if (a1->f0x0_64 != 0 || a1->f0x8_32 != -1) {
        sub_1415f58f0(a1);
    }
    a1->f0x0_64 = (uint64_t)a2;
    sub_140a32710(a1); return;
}
