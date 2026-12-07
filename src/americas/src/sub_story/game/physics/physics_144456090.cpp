#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144456090.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"

int16_t class_14651ccc0::vf128()
{
    struct s_144456090_32 *v1;
    struct s_144456090_33 *v2;
    uint16_t v3;

    v1 = (struct s_144456090_32 *)this->f0x8_64;
    v2 = (struct s_144456090_33 *)v1->f0x20_64;
    if (v2->f0x10_8 != 6) {
        v3 = 1;
    } else {
        v3 = v2->f0x9a_16;
    }
    return v3;
}
