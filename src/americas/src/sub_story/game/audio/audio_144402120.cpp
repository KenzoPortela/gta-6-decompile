#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144402120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/audio/audio_141a9cb10.h"
#include "americas/src/sub_story/game/scene/scene_144402090.h"

int8_t class_146614ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144402120_32 *v1;
    uint128_t v2;
    uint32_t v3;
    bool v4;

    v1 = (struct s_144402120_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_141a9cb10)(v1->f0x9c_32,   &v2);
    v3 = this->f0x14_32;
    if (v3 == 2) {
        v4 = !(as_f32((uint32_t)v2) > this->f0x18_f32);
    } else {
        if (v3 != 1) {
            if (v3 != 0) {
                return 0;
            }
            return as_f32((uint32_t)v2) == this->f0x18_f32;
        }
        v4 = !(this->f0x18_f32 > as_f32((uint32_t)v2));
    }
    return !v4;
}
