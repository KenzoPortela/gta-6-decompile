#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbf790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142cbf730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bb5a30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1400016d0_33 *class_146368490::vf19(struct s_14004dc20_0 *a2)
{
    struct s_143bb5a30_0 *v1;

    v1 = (struct s_143bb5a30_0 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1400016d0_33 *)(sub_143bb5a30(v1, 0)));
}
