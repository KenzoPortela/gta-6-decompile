#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140650390.h"
#include "unsorted/140281040.h"
#include "unsorted/144e9c050.h"

int32_t sub_140650390(void *a1, void *a2, struct s_140650390_2 *a3, float a4)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    void *v4, *v8;
    uint128_t v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v9, v11, v21, v22;
    uint64_t v10;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x8_16;
    local_11c = as_u32(a4);
    if (v1 < 2) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = (void *)a3->f0x0_64;
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)a1;
        v7 = *(uint128_t *)v4;
        v8 = v4 + 80;
        v9 = 3.4028235e38f;
        v10 = 0;
        v11 = 0.0f;
        v3 = 0;
        do {
            v12 = v_fadd32x4(v7, v5);
            v7 = *(uint128_t *)v8;
            v13 = v_fsub32x4(v_fadd32x4(v7, v5), v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.0f)) {
                v16 = 0;
            } else {
                local_f8 = v13;
                local_118 = v6;
                local_108 = v12;
                v16 = sub_144e9cad0(&local_108, &local_f8, &local_118);
            }
            v17 = (uint32_t)v16;
            v18 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13, v12), v6);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (v9 > v21 && 3.4028235e38f > v21 && (v22 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)), as_f32(local_11c) > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22))) {
                v9 = v21;
                v11 = as_f32((uint32_t)v16);
                v3 = v10;
            }
            v10 = v10 + 1;
            v8 = v8 + 80;
        } while ((uint64_t)v1 - 1 != v10);
        v2 = v11 == 0.0f;
    }
    return v3 != 1 ? v3 : ((v2 & 1) == 0 ? v3 : 0);
}
