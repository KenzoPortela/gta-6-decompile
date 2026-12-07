#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/scene/scene_141d2b6e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465c4ac0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14432ec80_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_14432ec80_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x648cde51);
    if (v4 > 5) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    switch ((uint64_t)v4) {
    case 0:
        v2 = this->f0x14_32;
        break;
    case 1:
        v2 = this->f0x18_32;
        break;
    case 2:
        v2 = this->f0x10_32;
        break;
    case 3:
        v2 = this->f0xc_32;
        break;
    case 4:
        v2 = this->f0x1c_32;
        break;
    case 5:
        v2 = this->f0x20_32;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
