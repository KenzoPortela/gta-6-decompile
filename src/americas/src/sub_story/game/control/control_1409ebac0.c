#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"

void *sub_1409ebac0(struct s_144efd1d0_0 *a1)
{
    struct s_1409ebac0_32 *v1;
    struct s_1409ebac0_33 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1409ebac0_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_8 == 4 && (v1->f0xb4_32 & 0x3e) == 42) {
        v2 = (struct s_1409ebac0_33 *)sub_144de6230(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x30_8 == 2) {
            return (void *)v2;
        }
    }
    return (void *)v1;
}
