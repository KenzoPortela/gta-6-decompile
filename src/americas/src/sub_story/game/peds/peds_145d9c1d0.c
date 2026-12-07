#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9c1d0.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"

void sub_145d9c1d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    float v10, v19, v20, v21, v23, v34, v35, v36, v37;
    bool v22;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 1;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)v2;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fsub32x4(v3, v4);
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) - v10 > -1e-6f) {
        v11 = v_fsub32x4(v3, v5);
        if (as_f32((uint32_t)(v_shuffle64x2(v11, v11, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    v12 = *(uint128_t *)a8;
    v13 = v_fsub32x4(v3, v12);
    v14 = v_fmul32x4(v13, v13);
    if (__builtin_expect(!!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0)) {
        *(uint8_t *)a2 = 0;
        return;
    }
    local_e8 = v4;
    local_d8 = v3;
    local_f8 = v5;
    sub_141b666b0(&local_b8, &local_d8, &local_e8, &local_f8);
    v15 = local_b8;
    v16 = v_fsub32x4(v3, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19;
    v22 = 1.1754944e-38f <= v19;
    if (((uint8_t)(v_fcmp_ole32x4(v15, v3) >> 64) & 1) != 0) {
        v23 = 1.0f;
    } else {
        v23 = 0.3f;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)v22 & as_u32(v21)) > v23)), 1)) {
        v24 = *(uint128_t *)a5;
        v25 = v_fsub32x4(v24, v4);
        v26 = v_fmul32x4(v25, v25);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) - v10 > -1e-6f) {
            v27 = v_fsub32x4(v24, v5);
            if (as_f32((uint32_t)(v_shuffle64x2(v27, v27, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-6f) {
                *(uint8_t *)a2 = 0;
                return;
            }
        }
        v28 = v_fsub32x4(v24, v12);
        v29 = v_fmul32x4(v28, v28);
        if (0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            *(uint8_t *)a2 = 0;
            return;
        }
        local_118 = v4;
        local_108 = v24;
        local_128 = v5;
        sub_141b666b0(&local_c8, &local_108, &local_118, &local_128);
        v30 = local_c8;
        v31 = v_fsub32x4(v24, v30);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32)));
        if (((uint8_t)(v_fcmp_ole32x4(v30, v24) >> 64) & 1) != 0) {
            v37 = 1.0f;
        } else {
            v37 = 0.3f;
        }
        if (__builtin_expect(!!(!(v36 > v37)), 1)) {
            return;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    *(uint8_t *)a3 = 1;
    return;
}
