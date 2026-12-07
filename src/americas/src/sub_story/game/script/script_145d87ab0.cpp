#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d87ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t class_1464fe2d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d87ab0_32 *v1;
    struct s_145d87ab0_33 *v2;
    int32_t v3;
    int8_t v4;

    v1 = (struct s_145d87ab0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d87ab0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x5ec0_8;
    if (v3 >= (int8_t)this->f0x14_8) {
        v4 = this->f0x15_8;
        if (v4 == -1) {
            return 1;
        }
        return (uint32_t)(v3 <= v4);
    }
    return 0;
}
