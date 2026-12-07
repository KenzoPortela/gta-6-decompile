#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e0dec0.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145e0dec0(struct s_145e0dec0_0 *a1)
{
    void *v1;

    sub_1459537f0(a1);
    v1 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 16;
    a1->f0x8_64 = 0;
    return;
}
