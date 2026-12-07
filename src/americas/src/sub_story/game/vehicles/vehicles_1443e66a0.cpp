#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e66a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e6610.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146620dd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1401ee9a0_0 *v1;

    v1 = (struct s_1401ee9a0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401ee9a0(v1);
}
