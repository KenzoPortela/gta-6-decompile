#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14016a240.h"
#include "unsorted/1452e4470.h"

int32_t sub_14016a240(struct s_14016a240_0 *a1, struct s_14016a240_1 *a2, void *a3)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2;
    void *v3, *v14;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    float v10;
    uint32_t v18, v19;

    v1 = a2->f0x10_8;
    if ((v1 & 1) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    if ((v1 & 2) == 0) {
        a1->f0x34_8 = 0;
        sub_1452e4470(a1);
    }
    v2 = a1->f0x30_32;
    if (v2 <= (int32_t)a1->f0x0_32) {
        if (a1->f0x34_8 != 0) {
            return v2;
        }
        v3 = (void *)a1 + 32;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)a3;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            *(uint128_t *)v3 = *(uint128_t *)a3;
            v11 = *(uint128_t *)a3;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        }
        v14 = (void *)a1 + 16;
        v15 = *(uint128_t *)v14;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v10) {
            *(uint128_t *)v14 = *(uint128_t *)a3;
        }
        v18 = v2 + *(uint32_u *)&g_14abbef50;
        a1->f0x30_32 = v18;
        v19 = v18;
    } else {
        a1->f0x34_8 = 1;
        v19 = v2;
    }
    return v19;
}
