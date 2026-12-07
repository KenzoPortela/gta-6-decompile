#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f73c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_140001830_35 *class_1461d8dd0::vf50(struct s_140001830_35 *a2)
{
    struct s_141f73c40_32 *v1;

    if (__builtin_expect(!!(this->f0x2d4_32 != 0), 0)) {
        v1 = (struct s_141f73c40_32 *)this->f0x2d8_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502ca00(((struct s_1404179a0_1 *)(a2)));
    }
    return a2;
}
