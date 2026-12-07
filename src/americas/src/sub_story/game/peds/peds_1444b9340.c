#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444b9340.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_1444b9340_0 *sub_1444b9340(struct s_1444b9340_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x20_8 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
