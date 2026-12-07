#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142440ca0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"

void sub_142440ca0(void *a1)
{
    uint128_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25,
        v27, v28, v29;
    float v2, v6, v10, v14, v18, v22, v26, v30;

    v1 = *(uint128_t *)a1;
    v2 = *(float_u *)(g_147599ec0 + ((uint64_t)*(uint8_t *)&g_147599ecc << 2));
    if (*(uint32_u *)&g_14aa43fe4 != 0) {
        v3 = v_fsub32x4(v1, *(uint128_u *)&g_14aa44430);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v2 > v6) {
            v2 = v6;
        }
    }
    if (*(uint32_u *)&g_14aa44564 != 0) {
        v7 = v_fsub32x4(v1, *(uint128_u *)&g_14aa449b0);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v2 > v10) {
            v2 = v10;
        }
    }
    if (*(uint32_u *)&g_14aa44ae4 != 0) {
        v11 = v_fsub32x4(v1, *(uint128_u *)&g_14aa44f30);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (v2 > v14) {
            v2 = v14;
        }
    }
    if (*(uint32_u *)&g_14aa45064 != 0) {
        v15 = v_fsub32x4(v1, *(uint128_u *)&g_14aa454b0);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (v2 > v18) {
            v2 = v18;
        }
    }
    if (*(uint32_u *)&g_14aa455e4 != 0) {
        v19 = v_fsub32x4(v1, *(uint128_u *)&g_14aa45a30);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (v2 > v22) {
            v2 = v22;
        }
    }
    if (*(uint32_u *)&g_14aa45b64 != 0) {
        v23 = v_fsub32x4(v1, *(uint128_u *)&g_14aa45fb0);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        if (v2 > v26) {
            v2 = v26;
        }
    }
    if (*(uint32_u *)&g_14aa460e4 != 0) {
        v27 = v_fsub32x4(v1, *(uint128_u *)&g_14aa46530);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        if (v2 > v30) {
            v2 = v30;
        }
    }
    return;
}
