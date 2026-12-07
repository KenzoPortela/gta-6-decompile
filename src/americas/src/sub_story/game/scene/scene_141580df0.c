#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141580df0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_141580df0(uint64_t a1, struct s_141580e00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141580e00(a2); return;
}

struct s_141580e00_0 *sub_141580e00(struct s_141580e00_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x40_64 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    return a1;
}
