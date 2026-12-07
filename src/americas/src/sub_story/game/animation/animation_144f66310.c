#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144f66310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int8_t sub_144f66310(struct s_144f66310_0 *a1)
{
    struct s_144f66310_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144f66310_32 *)sub_1450449c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x14_8 & 1;
        }
    }
    return 0;
}
