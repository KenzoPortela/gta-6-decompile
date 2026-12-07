#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145719bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140e0f600.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146601130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145719bb0_32 *v1;
    uint64_t v2;
    bool v3;

    v1 = (struct s_145719bb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140e0f600(v1->f0x9c_32, this->f0x18_32);
    if ((uint32_t)v2 == 2) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        v3 = (uint32_t)v2 == 1;
    } else {
        v3 = (uint32_t)v2 == 0;
    }
    return v3;
}
