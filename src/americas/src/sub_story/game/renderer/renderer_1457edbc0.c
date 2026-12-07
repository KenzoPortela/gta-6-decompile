#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

void *sub_1457edbc0(struct s_144efd1d0_0 *a1)
{
    struct s_1457edbc0_32 *v1;

    v1 = (struct s_1457edbc0_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = NULL;
    }
    return (void *)v1;
}
