#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144414960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_142557070.h"
#include "americas/src/sub_story/game/animation/animation_1444148d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

int32_t class_14660cd10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144414960_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_144414960_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if (sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, 0, 0, 1) == 0) {
        v2 = 0;
    } else {
        sub_142557070(&local_1c, v1);
        v2 = ((uint64_t)&local_1c & 0xffffffffffffff00) | (uint8_t)(local_1c == this->f0x14_32);
    }
    return v2;
}
