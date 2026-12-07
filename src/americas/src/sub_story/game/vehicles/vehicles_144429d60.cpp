#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144429cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t class_1466022d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144429d60_32 *v1;
    struct s_144429d60_33 *v2;
    uint64_t v3;

    v1 = (struct s_144429d60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144429d60_33 *)sub_144f3aef0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v2->f0xa50_64)));
            return this->f0x14_32 == (uint32_t)v3;
        }
    }
    return 0;
}
