#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420e5c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1420e5c10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t class_14660f650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5c90_32 *v1;
    struct s_1420e5c90_33 *v2;
    uint32_t v3;

    v1 = (struct s_1420e5c90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e5c90_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ~v2->f0x10_32 & this->f0x14_32;
            if (v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
