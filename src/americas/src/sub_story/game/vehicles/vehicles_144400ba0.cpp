#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400b10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146615bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142e84380_0 *v1;

    v1 = (struct s_142e84380_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142e84380(v1, this->f0x14_8);
}
