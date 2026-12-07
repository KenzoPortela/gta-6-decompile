#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455adaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

int8_t sub_1455adaf0(struct s_1455adaf0_0 *a1, void *a2, int32_t a3)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6, v8, v11, v16, v19, v24, v25, v27, v30;
    uint128_t v7, v12, v20, v26, v31;
    float v9, v10, v13, v14, v15, v17, v18, v21, v22, v23, v28, v29, v32, v33, v34;

    v1 = a1->f0x270_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = (void *)a1 + 320;
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v4 = (uint32_t)v1 << 4;
            v5 = (uint64_t)(uint32_t)a3 << 4;
            v6 = 0;
            v2 = 0;
            for (;;) {
                v7 = *(uint64_u *)(v3 + (v6 << 4));
                v8 = 0;
                v9 = -3.4028235e38f;
                v10 = 3.4028235e38f;
                do {
                    v11 = v8 + 16;
                    v12 = v_fmul32x4(v7, (uint128_t)*(uint64_u *)((void *)a1 + v8 + 32));
                    v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) + as_f32((uint32_t)v12);
                    v14 = f32_max_x86(v9, v13);
                    v15 = f32_min_x86(v10, v13);
                    v8 = v11;
                    v9 = v14;
                    v10 = v15;
                } while (v4 != v8);
                v16 = 0;
                v17 = -3.4028235e38f;
                v18 = 3.4028235e38f;
                do {
                    v19 = v16 + 16;
                    v20 = v_fmul32x4(v7, (uint128_t)*(uint64_u *)(a2 + v16));
                    v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) + as_f32((uint32_t)v20);
                    v22 = f32_max_x86(v17, v21);
                    v23 = f32_min_x86(v18, v21);
                    v16 = v19;
                    v17 = v22;
                    v18 = v23;
                } while (v5 != v16);
                if (v23 > v14 || v15 > v22) {
                    return v2 & 1;
                }
                v6 = v6 + 1;
                v2 = v6 >= v1;
                if (v6 == v1) {
                    return v2 & 1;
                }
            }
        }
        v24 = (uint32_t)v1 << 4;
        v25 = 0;
        v2 = 0;
        do {
            v26 = *(uint64_u *)(v3 + (v25 << 4));
            v27 = 0;
            v28 = -3.4028235e38f;
            v29 = 3.4028235e38f;
            do {
                v30 = v27 + 16;
                v31 = v_fmul32x4(v26, (uint128_t)*(uint64_u *)((void *)a1 + v27 + 32));
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v33 = f32_max_x86(v28, v32);
                v34 = f32_min_x86(v29, v32);
                v27 = v30;
                v28 = v33;
                v29 = v34;
            } while (v24 != v27);
            if (3.4028235e38f > v33 || v34 > -3.4028235e38f) {
                return v2 & 1;
            }
            v25 = v25 + 1;
            v2 = v25 >= v1;
        } while (v25 != v1);
    }
    return v2 & 1;
}
