#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void *sub_142fd5d10(struct s_142fd5d10_0 *a1)
{
    struct s_142fd5d10_32 *v1;
    struct s_142fd5d10_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_142fd5d10_32 *)sub_144e63d10(a1->f0x9c_32);
        if ((v1->f0xb79_8 & 8) != 0) {
            v2 = (struct s_142fd5d10_33 *)sub_1450021b0(v1->f0x688_64);
            if (v2 != NULL && v2->f0x30_8 == 2) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}
