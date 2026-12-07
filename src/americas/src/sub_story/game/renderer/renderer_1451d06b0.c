#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d06b0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

void sub_1451d06b0(struct s_1451d06b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;

    if (a1->f0xc_8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)((void *)a1 + (v1 << 3) + 16);
            v1 = v1 + 1;
            v3 = *(uint128_t *)(v2 + 48);
            v4 = *(uint128_t *)(v2 + 224);
            *(uint128_t *)(v2 + 320) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(v2 + 208)));
            *(uint128_t *)(v2 + 336) = v4;
        } while (v1 < a1->f0xc_8);
    }
    return;
}
