#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806ef0.h"

int32_t sub_144806ef0(int32_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    int32_t v1;
    void *v2, *v3, *v4, *v20;
    float v5, v7, v8;
    uint32_t v6;
    uint64_t v9, v12, v13;
    uint128_t v10, v11, v14, v15, v16, v17, v18, v19;

    v1 = a8;
    v2 = (void *)a9;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = as_f32(a7);
    if (a1 < 1) {
        v6 = 0;
    } else {
        v7 = a4 + v5;
        v8 = v7 * v7;
        v9 = 0;
        v10 = *(uint128_t *)v3;
        v11 = *(uint128_t *)v4;
        v12 = 0;
        v6 = 0;
        v13 = 1;
        do {
            v14 = v_fsub32x4(*(uint128_t *)(a2 + v9), v10);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v8 || (v17 = v_fsub32x4(*(uint128_t *)(a3 + v9), v11), v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v8)) {
                v20 = v2 + (int64_t)(int32_t)v6 * 24;
                *(uint64_u *)v20 = v12 | 0xffffffff00000001;
                *(uint16_u *)(v20 + 8) = 0;
                *(uint64_u *)(v20 + 12) = 0x3f8000003f800000;
                *(uint32_u *)(v20 + 20) = 0xffff;
                v6 = v6 + 1;
                v10 = *(uint128_t *)v3;
                v11 = *(uint128_t *)v4;
            }
            if (v13 >= (uint32_t)a1) {
                return v6;
            }
            v9 = v9 + 16;
            v12 = v12 + 0x10000;
            v13 = v13 + 1;
        } while ((int32_t)v6 < v1);
    }
    return v6;
}
