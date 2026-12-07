#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c27b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14102d7b0.h"

void sub_1459c27b0(uint64_t a1, struct s_14052fd40_0 *a2)
{
    struct s_1459c27b0_32 *v1;

    v1 = (struct s_1459c27b0_32 *)sub_1459c27e0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14102d7b0(v1->f0x70_64, a2); return;
}

void *sub_1459c27e0(uint64_t a1)
{
    return (void *)(a1 == 0 ? a1 : a1 + 24);
}
