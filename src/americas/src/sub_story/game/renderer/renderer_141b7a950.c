#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a950.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"

int32_t sub_141b7a950(struct s_141b7a950_0 *a1, void *a2, uint32_t a3, float a4, uint8_t a5)
{
    uint128_t v1, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29, v30, v31, v32;
    uint8_t v2;
    bool v3;
    uint64_t v4;
    int32_t v5, v6, v7;
    float v9, v15, v16, v21, v27, v28, v33;
    uint32_t v10, v22, v34;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = *(uint128_t *)a2;
    v2 = a5;
    sub_1452e7790(a1, a3, local_b8, local_c8, 0);
    v3 = v2 != 0;
    v4 = v3 ? (uint64_t)local_c8 : (uint64_t)local_b8;
    v5 = a1->f0x14_32;
    v6 = a3 + 1;
    if (v6 >= v5) {
        v7 = v5 - 1;
        return v7 >= v6 ? v6 : v7;
    }
    v8 = *(uint128_t *)v4;
    v9 = a4 + a4;
    if (!v3) {
        v10 = v6;
        for (;;) {
            sub_1452e7790(a1, v10, &local_d8, &local_e8, 0);
            v11 = local_d8;
            v12 = v_fsub32x4(v8, v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) > v9) {
                v17 = v_fsub32x4(v1, v11);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = as_f32(rsqrtss((uint32_t)v20));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32))) > v9) {
                    return v10;
                }
            }
            v22 = v10 + 1;
            if ((uint32_t)v5 == v22) {
                v7 = v5 - 1;
                return v7 >= v6 ? v6 : v7;
            }
            v10 = v22;
        }
    }
    v10 = v6;
    do {
        sub_1452e7790(a1, v10, &local_d8, &local_e8, 0);
        v23 = local_e8;
        v24 = v_fsub32x4(v8, v23);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27)) > v9) {
            v29 = v_fsub32x4(v1, v23);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32(rsqrtss((uint32_t)v32));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32))) > v9) {
                return v10;
            }
        }
        v34 = v10 + 1;
        v10 = v34;
    } while ((uint32_t)v5 != v10);
    v7 = v5 - 1;
    return v7 >= v6 ? v6 : v7;
}
