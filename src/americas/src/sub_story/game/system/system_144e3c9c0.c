#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"
#include "americas/src/sub_story/game/system/system_144e3cb70.h"

int32_t sub_144e3c9c0(struct s_144e3c9c0_0 *a1, void *a2, int32_t a3, uint128_t a4)
{
    void *v1, *v2;
    uint128_t v3, v7, v8, v10, v11, v12, v13;
    uint32_t v4, v5, v9;
    uint16_t v6;
    uint8_t local_68[48];

    sub_144e3cb70(a1, a2, (uint32_t)a3);
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1 + 32;
    }
    v3 = *(uint128_t *)a2;
    v4 = (uint32_t)*(uint16_u *)(v2 + (int64_t)a3 * 12 + 6) & 0x7ff;
    if ((uint16_t)v4 == 2047) {
        v5 = v4;
    } else {
        v6 = v4;
        do {
            sub_144e3cac0(a1, v6, local_68, a4);
            v7 = v_fmul32x4(v3, *(uint128_u *)&local_68[32]);
            v8 = *(uint128_t *)local_68;
            v9 = (uint32_t)*(uint16_u *)(v2 + (uint64_t)v6 * 12 + 6) & 0x7ff;
            v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v11 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
            v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
            a4 = v_fadd32x4(v12, v12);
            v13 = *(uint32_u *)&local_68[12];
            v3 = v_fadd32x4(v_fmuladd32x4(a4, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v7, *(uint128_u *)&local_68[16])), v_fmuladd32x4(v11, v_shuffle32x4(a4, a4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(a4, a4, 2, 0, 5, 7), v10)));
            v6 = v9;
        } while ((uint16_t)v9 != 2047);
        v5 = v9;
    }
    *(uint128_t *)a2 = v3;
    return v5;
}
