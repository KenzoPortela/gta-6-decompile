#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144412710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/task/ai_144412680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660d850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14154b500_0 *v1;
    struct s_14154b500_0 *v2;
    uint128_t v3, v4;
    uint64_t v5;

    v1 = (struct s_14154b500_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14154b500_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = sub_14154b500(v1);
    v4 = ((float (*)(FD_ANYARGS))sub_14154b500)(v2,   &v5);
    if (this->f0x1c_8 == 1) {
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v3) - as_f32((uint32_t)v4) > this->f0x18_f32) {
            return v5;
        }
    }
    if (this->f0x1d_8 == 1) {
        if (this->f0x18_f32 > as_f32((uint32_t)v3) - as_f32((uint32_t)v4)) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
