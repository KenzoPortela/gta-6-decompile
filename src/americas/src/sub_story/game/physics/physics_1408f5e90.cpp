#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f5e90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t class_1461f7650::vf108()
{
    struct s_1408f5e90_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408f5e90_32 *)sub_144da0df0(this->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_32;
    return this->vt->vf127(this, ((uint8_t)v2 & 2) == 0 ? ((v2 & 4) >> 1) + 1 : 2);
}
