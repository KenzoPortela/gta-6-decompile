#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144420600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144420570.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146606fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144420600_32 *v1;
    struct s_144420600_33 *v2;

    v1 = (struct s_144420600_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144420600_33 *)sub_144db7b80(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x14_8 >> 7;
        }
    }
    return 0;
}
