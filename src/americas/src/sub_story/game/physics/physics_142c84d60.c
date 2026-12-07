#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c84d60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

int32_t sub_142c84d60(struct s_142c84d60_0 *a1, int32_t a2, int32_t a3)
{
    struct s_142c84d60_32 *v1;
    int32_t v2, v19;
    void *v3, *v8, *v9, *v10, *v20, *v21, *v24, *v31;
    uint64_t v4, v6, v13, v17, v23, v30;
    uint32_t v5, v7, v11, v12, v18;
    uint128_t v14, v15, v26, v27, v29;
    bool v16, v52;
    float v22, v25, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v50, v51;
    uint8_t v48, v49;

    v1 = (struct s_142c84d60_32 *)a1->f0x0_64;
    v2 = v1->f0x13c_32;
    if (((v2 <= a2) | (a2 < 0)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == a3 || a3 < 0 || v2 <= a3), 0)) {
        return 0;
    }
    v3 = (void *)v1->f0x140_64;
    v4 = (uint64_t)v3 + ((uint64_t)(uint32_t)a2 << 4);
    v5 = *(uint32_u *)(v4 + 4);
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(uint32_t)a3 << 4) + (uint64_t)v3;
    v7 = *(uint32_u *)(v6 + 4);
    if (v7 == 0) {
        return 0;
    }
    v8 = *(ptr_u *)(v6 + 8);
    v9 = (void *)a1->f0x10_64;
    v10 = *(ptr_u *)(v4 + 8);
    v11 = *(uint32_u *)v8;
    v12 = *(uint32_u *)v10;
    v13 = (uint64_t)v12 << 6;
    v14 = v_shuffle32x4((uint128_t)*(uint32_u *)(v9 + ((uint64_t)v11 << 6) + 32), (uint128_t)*(uint32_u *)(v9 + v13 + 32), 0, 4, 2, 3);
    v15 = v_fcmp_uge32x4(v14, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
    v16 = as_f32((uint32_t)v15) > as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 7, 7));
    v17 = v16 ? v4 : v6;
    v18 = (v13 & 0xffffffffffffff00) | (uint8_t)v16;
    v19 = *(uint32_u *)(v17 + 4);
    v20 = *(ptr_u *)(v17 + 8);
    v21 = v9 + ((uint64_t)*(uint32_u *)*(uint64_u *)((v16 ? v6 : v4) + 8) << 6);
    v22 = *(float_u *)(v21 + 32);
    v23 = (uint64_t)*(uint32_u *)v20 << 6;
    v24 = v9 + ((uint64_t)*(uint32_u *)(v20 + ((uint64_t)(uint32_t)(v19 - 1) << 2)) << 6);
    v25 = *(float_u *)(v24 + 36);
    v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v22), 0, 4, 2, 3);
    v27 = v_fcmp_uge32x4(v26, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26);
    v28 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 7, 7));
    if (!(v28 > as_f32((uint32_t)v27))) {
        if (v19 < 1) {
            v29 = (uint128_t)as_u32(v25);
        } else {
            v30 = 0;
            v29 = (uint128_t)as_u32(v25);
            do {
                v31 = v9 + ((uint64_t)*(uint32_u *)(v20 + (v30 << 2)) << 6);
                v32 = *(float_u *)(v31 + 32);
                if (!(v28 >= v32)) goto continue_b13;
                v33 = *(float_u *)(v31 + 36);
                if (__builtin_expect(!!(v33 > v28), 0)) {
                    v34 = (v28 - v32) / (v33 - v32);
                    v35 = *(float_u *)v31;
                    v36 = as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34)));
                    v37 = *(float_u *)(v31 + 24);
                    v38 = *(float_u *)(v31 + 8);
                    v29 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, (uint128_t)as_u32(f32_fma(v36, *(float_u *)(v31 + 4) - v35, v35)), 4, 5, 2, 3), (uint128_t)as_u32(f32_fma(v36, *(float_u *)(v31 + 28) - v37, v37)), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v36, *(float_u *)(v31 + 12) - v38, v38)), 0, 1, 4, 3);
                }
            continue_b13:
                v30 = v30 + 1;
            } while ((uint32_t)v19 != v30);
        }
    } else {
        v39 = *(float_u *)(v24 + 32);
        v40 = (as_f32((uint32_t)v27) - v39) / (v25 - v39);
        v41 = *(float_u *)v24;
        v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
        v43 = *(float_u *)(v24 + 24);
        v44 = *(float_u *)(v24 + 8);
        v29 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(f32_fma(v42, *(float_u *)(v24 + 4) - v41, v41)), (uint128_t)as_u32(f32_fma(v42, *(float_u *)(v24 + 28) - v43, v43)), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(v42, *(float_u *)(v24 + 12) - v44, v44)), 0, 1, 4, 3);
    }
    v45 = *(float_u *)(v21 + 36);
    v46 = *(float_u *)(v21 + 24);
    v47 = *(float_u *)(v21 + 28);
    v48 = *(uint8_t *)(v9 + v23 + 40);
    v49 = *(uint8_t *)(v21 + 40);
    if (__builtin_expect(!!(v12 == v11 && *(uint32_u *)(v10 + ((uint64_t)(v5 - 1) << 2)) == *(uint32_u *)(v8 + ((uint64_t)(v7 - 1) << 2))), 1)) {
        return 0;
    }
    v50 = (v28 - v22) / (v45 - v22);
    v51 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))), v47 - v46, v46) - as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
    if (__builtin_expect(!!(v51 > 0.001f), 0)) {
        return v18;
    }
    v52 = !(0.001f > f32_max_x86(as_f32(as_u32(v51) ^ 0x80000000), v51));
    if (!v52 && v49 != 0 && v48 == 0) {
        return v18;
    }
    if (!(-0.001f > v51) && (v52 || v49 != 0 || v48 == 0)) {
        return 0;
    }
    v18 = (v13 & 0xffffffffffffff00) | (v16 ^ 1);
    return v18;
}
