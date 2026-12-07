#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void *sub_14416c9d0(void *a1, struct s_14416c9d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_32;
        v3 = a2->f0x4_32;
        v4 = a2->f0x8_32;
        v1 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a3 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 80), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 64))));
    }
    *(uint128_t *)a1 = v1;
    return a1;
}
