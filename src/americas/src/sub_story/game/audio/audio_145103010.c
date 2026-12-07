#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127200.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

void *sub_145103010(struct s_140240e40_0 *a1, struct s_140240e40_1 *a2)
{
    struct s_145103010_32 *v1;
    void *v2;

    v1 = (struct s_145103010_32 *)sub_140240e40(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1c0_64;
    }
    return v2;
}
