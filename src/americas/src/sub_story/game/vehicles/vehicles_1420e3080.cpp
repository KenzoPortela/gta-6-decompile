#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e3080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146615650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3080_32 *v1;
    struct s_1420e3080_33 *v2;

    v1 = (struct s_1420e3080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e3080_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0xf45_8 & 0x40) >> 6;
        }
    }
    return 0;
}
