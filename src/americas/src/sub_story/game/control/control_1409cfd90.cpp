#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409cfd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146476e90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1409cfd90_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_1409cfd90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        sub_1409cfde0(&local_14, v1->f0x9c_32);
        v2 = local_14;
        if (v2 == this->f0x14_32) {
            return 1;
        }
    }
    return 0;
}
