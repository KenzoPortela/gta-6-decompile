#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_142fff2e0(struct s_142fff2e0_0 *a1)
{
    struct s_142fff2e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142fff2e0_32 *)sub_1450da490(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x14_8 & 0x20) >> 5;
        }
    }
    return 0;
}
