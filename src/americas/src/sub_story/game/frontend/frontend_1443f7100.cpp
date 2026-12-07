#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1443f7100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e10a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_1466197b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f7100_32 *v1;
    uint32_t v2;
    struct s_141a85900_0 *v3;
    uint128_t v4;

    v1 = (struct s_1443f7100_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141a85900_0 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_141a85900)(v3,   &v4);
            v2 = as_f32((uint32_t)v4) >= this->f0x14_f32;
        }
    }
    return v2;
}
