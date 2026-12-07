#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141457c70.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_141457c70(int32_t a1, struct s_14519d480_1 *a2, uint128_t a3)
{
    struct s_141457cc0_0 *v1;

    if (a1 >= 1) {
        v1 = (struct s_141457cc0_0 *)sub_14519d480((uint32_t)a1, a2, a3);
        if (v1 != NULL) {
            sub_141457cc0(v1, a3); return;
        }
    }
    return;
}

__regs_t sub_141457cc0(struct s_141457cc0_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5;

    if (a1->f0x14_32 != 2) {
        v1 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_14519d430)(a1, a2,   &rax,   &v2);
        v3 = a1->f0x40_64;
        v4 = (uint64_t)v_shuffle32x4(v2, 0x3f80000000000000, 0, 5, 6, 7);
        v5 = v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), v_shuffle64x2(v3, v3, 0, 0));
        v1 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    }
    return __regs(  rax,   v1);
}
