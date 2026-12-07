#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f210.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/peds/peds_140e77540.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"

int32_t class_1465adf70__vf35(void)
{
    return sub_14573f230(sub_144e761d0());
}

int32_t sub_14573f230(struct s_14573f230_0 *a1)
{
    struct s_14573f230_32 *v1;
    uint128_t v2;

    v1 = (struct s_14573f230_32 *)a1->f0x298_64;
    if (v1 != NULL && (v1->f0x34_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_140e77540)(v1->f0x18_64,   &v2);
        if (0.999999f > as_f32((uint32_t)v2)) {
            return sub_14571d3c0(a1->f0x298_64);
        }
    }
    return 0;
}
