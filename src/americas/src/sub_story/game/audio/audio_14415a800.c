#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14415a800.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"

struct s_14415a800_0 *sub_14415a800(struct s_14415a800_0 *a1)
{
    sub_14055fef0(a1);
    sub_14055fef0((void *)a1 + 16);
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 61) = v256(0, 0, 0, 0);
    return a1;
}
