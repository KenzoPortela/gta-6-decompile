#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267e690.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_14267e690(void *a1, uint16_t a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    struct s_14267e690_32 *v2;
    uint64_t v3, v9;
    int32_t v4, v10, v13, v26;
    float v5, v12, v25;
    uint128_t v6, v11, v14, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33;
    bool v7;
    uint32_t v8, v15, v17;

    v1 = (void *)a6;
    v2 = (struct s_14267e690_32 *)a5;
    v3 = a7;
    v4 = a2;
    v5 = as_f32((uint32_t)a4) + v2->f0x4_f32;
    v6 = insert128(a4, as_u32(v5), 0, 32);
    v7 = !(0.0f > v5);
    v8 = v7 ? (uint32_t)((uint64_t)a2 - 1) : 0;
    v9 = (uint64_t)v7 << 1;
    v10 = v3 + v9 - 1;
    if (v10 >= v4) {
        v11 = 0;
        *(uint128_t *)a3 = v11;
        return;
    }
    v12 = as_f32((uint32_t)*(uint128_t *)v2);
    v13 = v9 - 1;
    v14 = *(uint128_t *)v1;
    v15 = v10;
    v16 = *(uint128_t *)(a1 + v3 * 80);
    v17 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    for (;;) {
        v18 = *(uint128_t *)(a1 + (uint64_t)v15 * 80);
        v19 = v_fsub32x4(v18, v16);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        v25 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)) & as_u32(as_f32((uint32_t)v24) * as_f32((uint32_t)v22)));
        if (v25 > as_f32(v17) || v8 == v15) break;
        v26 = v15 + v13;
        if (v26 >= v4) {
            v11 = 0;
            *(uint128_t *)a3 = v11;
            return;
        }
        v15 = v26;
        v16 = v18;
        v17 = as_u32(as_f32(v17) - v25);
    }
    v27 = v17;
    v28 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v24, v19);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v28);
    v30 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v28);
    v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v32 = v_fadd32x4(v30, v31);
    v33 = (uint128_t)as_u32(v12 * (float)v13);
    v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v30), v32, 1, 0, 4, 4), v32, 0, 2, 6, 5), 0, 0, 1, 6, 3), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v16), v14));
    *(uint128_t *)a3 = v11;
    return;
}
