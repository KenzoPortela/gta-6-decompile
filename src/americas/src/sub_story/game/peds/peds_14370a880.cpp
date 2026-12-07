#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370a880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_14370a7f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ff530::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370a880_32 *v1;
    uint8_t v2, v5;
    struct s_14370a880_33 *v3, *v4;

    v1 = (struct s_14370a880_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14370a880_33 *)sub_144f68b80(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_14370a880_33 *)sub_140e6b180(v3->f0xcc8d_8, 0);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
