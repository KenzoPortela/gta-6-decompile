#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/peds/peds_145315a70.h"

void sub_1451ee960(struct s_1451ee960_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 1) {
        v1 = 0x40c90fdb;
    } else {
        v2 = *(uint64_u *)(a1->f0x0_64 + 136);
        if (__builtin_expect(!!(v2 != (uint64_t)class_1466227b0__vf17), 0)) {
            v1 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(a1, a2, class_1466227b0__vf17);
        } else {
            v1 = a1->f0x68_32;
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    return;
}
