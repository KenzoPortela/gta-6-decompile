#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444298e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144429850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int32_t class_146602630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14522cfc0_0 *v1;
    uint64_t local_8;

    v1 = (struct s_14522cfc0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        local_8 = 0;
        sub_14522cfb0(v1, &local_8, 1);
    }
    return 0;
}
