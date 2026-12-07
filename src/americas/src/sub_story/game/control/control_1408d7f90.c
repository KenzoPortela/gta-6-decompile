#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d7f90.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_1408d7e80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1408d7f90(uint32_t a1, struct s_1408d7f90_1 *a2)
{
    struct s_1408d7f90_32 *v1;

    v1 = (struct s_1408d7f90_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        a2->f0x38_f32 = a2->f0x38_f32 + v1->f0x6ea8_f32;
    }
    return;
}
