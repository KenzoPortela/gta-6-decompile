#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b5e0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"
#include "americas/src/sub_story/game/audio/audio_141b5b630.h"

void sub_141b5b5e0(struct s_141b5b5e0_0 *a1, void *a2, void *a3)
{
    struct s_141b5b5e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141b5b5e0_32 *)a1->f0x50_64;
    v2 = sub_141632450(v1->f0x48_64, a3);
    sub_141b5b630(a1, a2, *(uint64_u *)(sub_141307c00((void *)v1 + 248, (int32_t)v2 + *(uint64_u *)a3) + 88)); return;
}
