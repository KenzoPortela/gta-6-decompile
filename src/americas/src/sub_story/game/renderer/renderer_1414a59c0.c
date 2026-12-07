#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a59c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_1414a59c0(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414a59d0(a2); return;
}

struct s_1401bd1f0_0 *sub_1414a59d0(struct s_1401bd1f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    *(uint128_u *)((void *)a1 + 27) = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
