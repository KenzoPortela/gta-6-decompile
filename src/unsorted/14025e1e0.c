#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025e1e0.h"

void sub_14025e1e0(struct s_14025e1e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v6, v8, v9, v10, v11, v12;
    uint32_t v2, v4, v5, v7;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v3 = *(uint128_t *)a3;
    v4 = a1->f0x10_32;
    v5 = a1->f0x18_32;
    v6 = 0;
    v7 = v2;
    do {
        v8 = *(uint128_t *)((void *)a1 + 32 + (uint64_t)(v5 - (v5 < v4 ? 0 : v4)) * 3376 + 16);
        v9 = v_fsub32x4(v3, v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (as_f32((uint32_t)v12) >= as_f32((uint32_t)v6)) {
            v1 = v8;
        }
        v5 = v5 + 1;
        v6 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)!(as_f32((uint32_t)v6) <= as_f32((uint32_t)v12)), 0, 32), v6, v12);
        v7 = v7 - 1;
    } while (v7 != 0);
    *(uint128_t *)a2 = v1;
    return;
}
