#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146602210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1409cfa00_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1409cfa00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_1409cfa60(v1->f0x9c_32)));
    if (this->f0x18_8 == 1) {
        if (v2 != v3) {
            return 0;
        }
    } else if (v3 == 0) {
        return 0;
    }
    return 1;
}
