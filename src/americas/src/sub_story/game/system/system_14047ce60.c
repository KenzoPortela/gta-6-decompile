#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *sub_14047ce60(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_14047ce60_32 *v1;

    v1 = (struct s_14047ce60_32 *)sub_144e6ea20(a1, (uint32_t)a2);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = NULL;
    }
    return (void *)v1;
}
