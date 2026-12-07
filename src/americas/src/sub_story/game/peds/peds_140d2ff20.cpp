#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_1400016d0_33 *class_1465ca200::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140d2ff80_0 *v1;

    v1 = (struct s_140d2ff80_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0x10_8 == 1) {
        return ((struct s_1400016d0_33 *)(sub_140d30540(v1, this->f0x11_8, 0, 8)));
    }
    return ((struct s_1400016d0_33 *)(sub_140d2ff80(v1, this->f0x12_8, this->f0x13_8, 8)));
}
