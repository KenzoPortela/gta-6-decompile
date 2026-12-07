#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ae920.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1400ae920(void *a1, struct s_1400ae920_1 *a2)
{
    int32_t v1, v2, v17;
    void *v3, *v4, *v8, *v13;
    uint64_t v5, v6, v14, v21;
    uint128_t v7, v9, v10, v11, v12, v15, v16, v18, v19, v20;

    v1 = a2->f0x80_32;
    a2->f0x80_32 = v1 + 1;
    *(uint128_t *)((void *)a2 + ((int64_t)v1 << 4)) = *(uint128_t *)a2;
    v2 = a2->f0x80_32;
    if (v2 < 2) {
        return;
    }
    v3 = a1 + 288;
    v4 = a1 + 144;
    v5 = (int64_t)v2 << 4;
    v6 = 16;
    v7 = *(uint128_t *)a2;
    do {
        v8 = (void *)a2 + v6;
        v9 = *(uint32_u *)(v8 + 4);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)v8;
        v12 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        if (v_fcmp_olt32x4(v12, v10) != 0) {
            v13 = v4;
            v14 = 16;
            v15 = insert128(v7, (uint64_t)v11, 64, 64);
        } else {
            if (v_fcmp_olt32x4(v10, v12) == 0) goto continue_1400ae9fa;
            v13 = v3;
            v14 = 160;
            v15 = insert128(v11, (uint64_t)v7, 64, 64);
        }
        v16 = v_fsub32x4(v11, v7);
        v17 = *(uint32_u *)v13;
        v18 = (uint32_t)v16;
        v19 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v20 = rcpps(v19);
        *(uint32_u *)v13 = v17 + 1;
        v21 = ((int64_t)v17 << 5) + (v14 + (uint64_t)a1);
        *(uint128_t *)v21 = v15;
        *(uint128_t *)(v21 + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    continue_1400ae9fa:
        v6 = v6 + 16;
        v7 = v11;
    } while (v5 != v6);
    return;
}
