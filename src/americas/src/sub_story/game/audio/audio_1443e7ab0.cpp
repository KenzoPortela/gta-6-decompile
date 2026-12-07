#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e7ab0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1443e7a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

int8_t class_1466201d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e7ab0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1443e7ab0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x14_32, 0, 1)));
        v2 = (this->f0x18_8 == 1) & (v3 != 0);
    }
    return v2;
}
