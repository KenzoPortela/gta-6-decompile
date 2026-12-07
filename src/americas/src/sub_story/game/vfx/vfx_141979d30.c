#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141979d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/camera/camera_140f09a90.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_141979d30(struct s_141979d30_0 *a1)
{
    struct s_141979d30_32 *v1;
    struct s_141979d30_33 *v2;

    v1 = (struct s_141979d30_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141979d30_33 *)sub_144db7a10(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x220_8 & 8) != 0) {
        sub_140f09a90(v2, 0);
        v1 = (struct s_141979d30_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    sub_14250edd0((void *)a1 + 24, v1); return;
}
