#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448ecda0.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"

struct s_1448ecda0_16 *sub_1448ecda0(void *a1, struct s_1448ecda0_1 *a2)
{
    struct s_1448ecda0_16 *v1;

    v1 = (struct s_1448ecda0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x1e8_32 = *(uint32_u *)a1;
    }
    return v1;
}
