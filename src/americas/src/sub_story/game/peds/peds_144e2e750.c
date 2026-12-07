#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_144e2e750(struct s_144e2e750_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    int32_t v1, v5;
    void *v2, *v10;
    float v3, v9;
    int64_t v4;
    uint32_t v6;
    uint128_t v7, v8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return v1 != 0;
    }
    v2 = (void *)a1 + 16;
    v3 = 100000.0f;
    v4 = 0;
    v5 = v1;
    do {
        local_88 = *(uint128_t *)a2;
        sub_1451bc7b0(v2, &local_78, &local_88, &local_98);
        v6 = local_78;
        v7 = v_fsub32x4(*(uint128_t *)a2, local_98);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v3 >= v9 || (v4 > *(int32_u *)a5 && *(float_u *)a4 >= 1.0f)) {
            v10 = (void *)a5;
            *(uint128_t *)a3 = local_98;
            *(uint32_u *)a4 = v6;
            *(uint32_u *)v10 = v4;
            v5 = a1->f0x4_32;
            v3 = v9;
        }
        v4 = v4 + 1;
        v2 = v2 + 80;
    } while (v4 < v5);
    return v1 != 0;
}
