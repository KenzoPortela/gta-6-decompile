#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9ca40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

__regs_t sub_142d9ca40(void *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint8_t local_11;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v1 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v2, 0x294ac70e,   &xmm0);
        if ((uint8_t)v1 == 0) {
            local_11 = 1;
            ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v2, 0x294ac70e, &local_11, 30,   &xmm0);
            v1 = sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
            if (v1 != 0) {
                return __tailcall(sub_140437dc0(v1 + 8144));
            }
        }
    }
    return __regs(  v1,   xmm0);
}
