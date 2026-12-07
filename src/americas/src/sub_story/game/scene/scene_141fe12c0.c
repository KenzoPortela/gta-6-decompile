#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe12c0.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"

void sub_141fe12c0(struct s_141fe12c0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7;

    a1->f0x124_32 = 8;
    a1->f0x110_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_1417f4940(a1); return;
    }
    v1 = (void *)a1 + 256;
    v2 = (void *)a1 + 240;
    VCALL(a2, 12)(a2, v2, v1);
    v3 = *(uint128_t *)v1;
    v4 = v_fmul32x4(v_fadd32x4(v3, *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fsub32x4(v3, v4);
    *(uint128_t *)((void *)a1 + 208) = v4;
    *(uint128_t *)((void *)a1 + 224) = v5;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    a1->f0x120_32 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return;
}
