#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154b4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660d8b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14154b500_0 *v1;
    uint8_t v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_14154b500_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14154b500(v1);
        v4 = this->f0x14_f32;
        if (this->f0x18_8 != 1 || !(as_f32((uint32_t)v3) > v4)) {
            v2 = (v4 > as_f32((uint32_t)v3)) & this->f0x19_8;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
