#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d13f20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c5bb0.h"

void sub_145d13f20(struct s_145d13f20_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x21_8 == 1 && a1->f0x20_8 == 1) {
        v1 = (void *)a1->f0x18_64;
        v2 = a1->f0x14_32;
        sub_1417c5bb0(v1, v1 + (v2 << 2), v2);
        a1->f0x21_8 = 0;
    }
    return;
}
