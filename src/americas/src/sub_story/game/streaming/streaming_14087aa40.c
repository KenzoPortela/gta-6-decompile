#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_14087aa40(struct s_14087aa40_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(int32_u *)(v1 + 180) < 0) {
        sub_145290d00(v1, 0, 1);
        sub_14087aa80(a1->f0x8_64); return;
    }
    return;
}
