#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c038b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/network/network_141df7410.h"
#include "americas/src/sub_story/game/streaming/streaming_141df7560.h"

void sub_145c038b0(struct s_145c038c0_0 *a1)
{
    sub_145c038c0(a1); return;
}

void sub_145c038c0(struct s_145c038c0_0 *a1)
{
    struct s_145c038c0_32 *v1;

    if ((a1->f0x48_8 & 4) != 0) {
        return;
    }
    sub_141df7560(a1);
    v1 = *(ptr_u *)&g_1498f84b8;
    sub_141df7410(v1->f0x0_64, v1->f0x8_16); return;
}
