#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371ccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_14371cc30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1464f5f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ccc0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14371ccc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14342e980(v1->f0x9c_32, 0xe4b1cf68);
        if ((uint8_t)v3 == 0) {
            return sub_14342e980(v1->f0x9c_32, 0xc9843c43);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
