#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea8e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb60.h"

void sub_1432ea8e0(void *a1, struct s_1401bd1f0_0 *a2)
{
    struct s_1432ea8e0_32 *v1;

    v1 = (struct s_1432ea8e0_32 *)sub_14041bb60(a1);
    if ((int8_t)v1->f0x1f_8 < 0) {
        *(uint128_u *)a2 = *(uint128_u *)&v1->f0x10_64;
        return;
    }
    sub_1401bd1f0(a2, v1->f0x10_64, v1->f0x18_16); return;
}
