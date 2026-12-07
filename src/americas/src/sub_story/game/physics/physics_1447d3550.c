#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d3550.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_1447d3550(struct s_1447d3550_0 *a1, struct s_1447d3550_1 *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v22, v23, v25;
    uint128_t v14, v15, v17, v18, v20, v21, v24, v26, v27;

    v1 = a1->f0x70_f32;
    v2 = a1->f0x74_f32;
    v3 = *(float_u *)a3;
    if (v3 > f32_max_x86(v1, v2)) {
        return;
    }
    v4 = a1->f0x78_f32;
    v5 = f32_min_x86(v1, v2);
    v6 = v4 * 0.5f;
    if (!(v3 > v5)) {
        v7 = a2->f0x4_f32;
    } else {
        v8 = f32_max_x86(v2, v1);
        v9 = (v8 - v3) * v4 / (v8 - v5);
        v10 = a2->f0x4_f32;
        if (!(v2 > v1)) {
            if (v6 - v9 > v10) {
                return;
            }
            v7 = v10;
        } else {
            if (v10 > v9 - v6) {
                return;
            }
            v7 = v10;
        }
    }
    v11 = v1 - v3;
    if (v7 > v11 + v6) {
        return;
    }
    if (!(v7 > v6)) {
        v12 = v2 - v3;
        v13 = as_f32(as_u32(v6) ^ 0x80000000);
        if (v7 > v13) {
            v14 = *(uint128_t *)a2;
            v15 = v_fmul32x4(v14, v14);
            v16 = (v1 - v2) * 0.5f * (v6 - v7) / v6 + v12;
            v17 = v_shuffle32x4(v15, v15, 0, 2, 4, 6);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v16 * v16) {
                return;
            }
            return;
        }
        if (!(v7 >= v13 - v12)) {
            return;
        }
        v18 = *(uint128_t *)a2;
        v19 = v7 + v6;
        v20 = v_fmul32x4(v18, v18);
        v21 = v_shuffle32x4(v20, v20, 0, 2, 4, 6);
        v22 = f32_fma(v19, v19, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
        v23 = v12 * v12;
    } else {
        v24 = *(uint128_t *)a2;
        v25 = v7 - v6;
        v26 = v_fmul32x4(v24, v24);
        v27 = v_shuffle32x4(v26, v26, 0, 2, 4, 6);
        v22 = f32_fma(v25, v25, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))));
        v23 = v11 * v11;
    }
    if (!(v22 > v23)) {
        return;
    }
    return;
}
