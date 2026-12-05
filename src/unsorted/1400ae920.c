#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400ae920.h"
#include "unsorted/140096e60.h"

void sub_1400ae920(void *a1, struct s_1400ae920_1 *a2)
{
    int32_t v1, v2, v14;
    uint64_t v3, v11, v18;
    uint128_t v4, v6, v7, v8, v9, v12, v13, v15, v16, v17;
    void *v5, *v10;

    v1 = a2->f0x80_32;
    a2->f0x80_32 = v1 + 1;
    *(uint128_t *)((void *)a2 + ((int64_t)v1 << 4)) = *(uint128_t *)a2;
    v2 = a2->f0x80_32;
    if (v2 < 2) {
        return;
    }
    v3 = 16;
    v4 = *(uint128_t *)a2;
    do {
        v5 = (void *)a2 + v3;
        v6 = *(uint32_u *)(v5 + 4);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = *(uint128_t *)v5;
        v9 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        if (v_fcmp_olt32x4(v9, v7) != 0) {
            v10 = a1 + 144;
            v11 = 16;
            v12 = insert128(v4, (uint64_t)v8, 64, 64);
        } else {
            if (v_fcmp_olt32x4(v7, v9) == 0) goto continue_1400ae9fa;
            v10 = a1 + 288;
            v11 = 160;
            v12 = insert128(v8, (uint64_t)v4, 64, 64);
        }
        v13 = v_fsub32x4(v8, v4);
        v14 = *(uint32_u *)v10;
        v15 = (uint32_t)v13;
        v16 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
        v17 = rcpps(v16);
        *(uint32_u *)v10 = v14 + 1;
        v18 = ((int64_t)v14 << 5) + (v11 + (uint64_t)a1);
        *(uint128_t *)v18 = v12;
        *(uint128_t *)(v18 + 16) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    continue_1400ae9fa:
        v3 = v3 + 16;
        v4 = v8;
    } while ((uint64_t)((int64_t)v2 << 4) != v3);
    return;
}
