#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144428dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144428d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t class_146602c30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428dd0_32 *v1;
    struct s_144428dd0_33 *v2;

    v1 = (struct s_144428dd0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144428dd0_33 *)sub_144fc0920(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0xe0_8 & 2) >> 1;
        }
    }
    return 0;
}
