#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1444128d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_144412840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660d790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444128d0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_1444128d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1407079f0)(v1->f0x9c_32,   &v2,   &v3);
        v4 = this->f0x14_f32;
        if (this->f0x18_8 == 1) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (as_f32((uint32_t)v3) > v4) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | ((v4 > as_f32((uint32_t)v3)) & this->f0x19_8);
    }
    return v2;
}
