#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416ca10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void *sub_14416ca10(void *a1, struct s_14416ca10_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1, v2, v3;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a4 + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4)));
    return a1;
}
