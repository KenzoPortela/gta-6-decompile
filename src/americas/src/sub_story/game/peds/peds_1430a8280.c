#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a8280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

void sub_1430a8280(struct s_1430a8280_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint8_t local_28[12];

    sub_145404590(a1->f0x9c_32, local_28);
    v1 = *(uint32_u *)local_28;
    v2 = *(uint32_u *)&local_28[4];
    v3 = *(uint32_u *)&local_28[8];
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64))));
    return;
}
