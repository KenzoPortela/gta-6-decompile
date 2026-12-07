#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e2060.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void sub_1458e2060(struct s_1458e2060_0 *a1, struct s_1458e2060_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a1 + 336;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = sub_144de7c70(a1->f0x90_32);
    if (v2 != 0) {
        v3 = *(uint128_t *)(v2 + 64);
        v4 = *(uint128_t *)(v2 + 96);
        v5 = *(uint128_t *)(v2 + 80);
        v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
        v7 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v8 = a2->f0x4_32;
        v9 = a2->f0x0_32;
        v10 = a2->f0x8_32;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    }
    return;
}
