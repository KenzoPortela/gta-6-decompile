#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455baf60.h"

void sub_1455baf60(void *a1, void *a2, uint64_t a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v15, *v17;
    uint32_t v2, v3, v4, v5, v6, v10, v11, v18, v19, v24, v25, v29, v34;
    uint32_t v7, v8, v9, v12, v14, v16, v20, v21, v22, v35;
    uint64_t v13, v23, v26, v28, v39;
    uint128_t v27, v30, v31, v32, v33, v36, v37, v38, v40, v41;

    v1 = (void *)a5;
    v2 = (int32_t)a3 >> 1;
    v3 = v2 < 2 ? 1 : v2;
    v4 = a4 >> 1;
    v5 = v3 << 1;
    v6 = v4 < 2 ? 1 : v4;
    v7 = v6 << 1;
    v8 = a6 / a7;
    v9 = a3 << 1;
    v10 = 0;
    v11 = 1;
    v12 = 0;
    v13 = v9;
    v14 = 0;
    do {
        v15 = a1 + ((int64_t)v10 << 2);
        v16 = v12 * (uint32_t)a3;
        v17 = a1 + ((int64_t)(int32_t)((a4 < v11 ? a4 : v11) * (uint32_t)a3) << 2);
        v18 = v12 | 1;
        v19 = v12 >> 1;
        v20 = v12 + 2;
        v21 = (v18 >= a4 ? a4 : v18) * (uint32_t)a3;
        v22 = (v19 >= v6 ? v6 : v19) * v8;
        v23 = 0;
        v24 = 0;
        do {
            v25 = v23 + 1;
            v26 = v23 << 2;
            v27 = *(uint32_u *)(v17 + v26);
            v28 = v23 + 2;
            v29 = v25 >= (int32_t)a3 ? (uint32_t)a3 : (uint32_t)v25;
            v30 = *(uint32_u *)(a1 + ((int64_t)(int32_t)(v29 + v16) << 2));
            v31 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v15 + v26), v30, 0, 4, 2, 3), v27, 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v29 + v21) << 2)), 0, 1, 2, 4);
            v32 = v_fmin_x86_32x4(v31, v_shuffle32x4(v31, v31, 1, 0, 7, 6));
            v33 = v_fmin_x86_32x4(v32, v_shuffle64x2(v32, v32, 1, 2));
            if (!(v5 < (int32_t)a3)) {
                if ((int32_t)v7 >= a4) goto L_b4;
                v38 = v_shuffle32x4(v_shuffle32x4(v33, v30, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v23 + (uint32_t)v13) << 2)), 0, 1, 4, 3);
                v39 = (int32_t)(v29 + v20 * (uint32_t)a3);
            } else {
                v34 = (int32_t)v28 < (int32_t)a3 ? (uint32_t)v28 : (uint32_t)a3;
                if ((int32_t)v7 < a4) {
                    v35 = v20 * (uint32_t)a3;
                    v36 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v34 + v16) << 2)), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v34 + v21) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)((uint32_t)v23 + (uint32_t)v13) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v29 + v35) << 2)), 0, 1, 2, 4);
                    v37 = v_fmin_x86_32x4(v36, v_shuffle32x4(v36, v36, 1, 0, 7, 6));
                    v33 = (uint128_t)as_u32(f32_min_x86(f32_min_x86(*(float_u *)(a1 + ((int64_t)(int32_t)(v35 + v34) << 2)), f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v_shuffle32x4(v37, v37, 2, 2, 6, 6)))), as_f32((uint32_t)v33)));
                    goto L_b4;
                }
                v38 = v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)*(uint32_u *)(a1 + ((int64_t)(int32_t)(v34 + v16) << 2)), 0, 4, 2, 3), v27, 0, 1, 4, 3);
                v39 = (int32_t)(v34 + v21);
            }
            v40 = v_shuffle32x4(v38, (uint128_t)*(uint32_u *)(a1 + (v39 << 2)), 0, 1, 2, 4);
            v41 = v_fmin_x86_32x4(v40, v_shuffle32x4(v40, v40, 1, 0, 7, 6));
            v33 = insert128(v41, as_u32(f32_min_x86(as_f32((uint32_t)v41), as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)))), 0, 32);
        L_b4:
            *(uint32_u *)(a2 + ((uint64_t)(v14 + v24) << 2)) = v33;
            if (v1 != NULL) {
                *(uint32_u *)(v1 + ((uint64_t)((v24 < v3 ? v24 : v3) + v22) << 2)) = v33;
            }
            v23 = v28;
            v24 = v24 + 1;
        } while ((int32_t)v23 < v5);
        v10 = v10 + v9;
        v11 = v11 + 2;
        v12 = v20;
        v13 = v13 + v9;
        v14 = v14 + v3;
    } while (v12 < v7);
    return;
}
