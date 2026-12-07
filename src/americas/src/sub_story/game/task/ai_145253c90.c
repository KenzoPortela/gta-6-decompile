#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145253c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145253c90(void *a1, struct s_145253c90_1 *a2)
{
    struct s_1403e2be0_0 *v1;
    v256_t v2;
    uint128_t v3, v4;

    if (a2->f0x30_8 == 3) {
        v1 = (struct s_1403e2be0_0 *)sub_144fa1030(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1403e2be0(v1, 0x34c53e77, a1); return;
        }
    }
    v2 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(a1 + 16) = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)a1 = v2;
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    return;
}
