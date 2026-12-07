#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c120.h"

uint128_t sub_14415c120(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v11, v12, v15;
    uint128_t v4, v5, v6, v8, v9, v10, v13, v14, v17, v18;
    void *v7, *v16, *v19;

    v1 = ((uint32_t)a4 + 7) >> 3;
    if (a3 == NULL) {
        if (a4 != 0) {
            v2 = v1 << 4;
            v3 = 0;
            v4 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   a1,   v3,   &v5,   &v6);
                v7 = a2 + (v3 << 1);
                v3 = v3 + 16;
                v8 = v_fsub32x4(*(uint128_t *)v7, v6);
                v9 = v_fsub32x4(*(uint128_t *)(v7 + 16), v5);
                v4 = v_fmuladd32x4(v9, v9, v_fmuladd32x4(v8, v8, v4));
            } while (v2 != v3);
            v10 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        }
    } else if (a4 != 0) {
        v11 = v1 << 4;
        v12 = 0;
        v4 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   a1,   v12,   &v13,   &v14);
            v15 = v12 << 1;
            v16 = a2 + v15;
            v17 = v_fsub32x4(*(uint128_t *)v16, v14);
            v18 = v_fsub32x4(*(uint128_t *)(v16 + 16), v13);
            v19 = a3 + v15;
            v4 = v_fmuladd32x4(v_fmul32x4(v18, v18), *(uint128_u *)(v19 + 16), v_fmuladd32x4(v_fmul32x4(v17, v17), *(uint128_u *)v19, v4));
            v12 = v12 + 16;
        } while (v11 != v12);
        v10 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        return v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    }
    v4 = 0;
    v10 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
}

uint128_t sub_14415c1e0(uint64_t a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    v1 = sub_14415c120(a1, a2, a3, a4);
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v1)) & insert128(v1, as_u32(f32_sqrt(as_f32((uint32_t)v1))), 0, 32);
}
