#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145317f20.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"

void sub_145317f20(struct s_1405d57c0_0 *a1, float a2, float a3)
{
    if (0.001f > a2 && a3 >= 0.001f) {
        sub_1414afa90(a1); return;
    }
    if (!(a2 >= 0.001f) || !(0.001f > a3)) {
        return;
    }
    sub_1405d57c0(a1); return;
}
