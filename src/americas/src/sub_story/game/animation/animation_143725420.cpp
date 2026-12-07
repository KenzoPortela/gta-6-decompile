#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/animation/animation_1437253d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f3410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725420_32 *v1;
    struct s_143725420_33 *v2;
    struct s_143725420_34 *v3;
    uint64_t v4;

    v1 = (struct s_143725420_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_143725420_33 *)sub_1401b01d0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_143725420_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 0)(v3, 1);
            if ((uint8_t)v4 != 0) {
                return v3->f0xf0_32 == 0;
            }
        }
    }
    return 0;
}
