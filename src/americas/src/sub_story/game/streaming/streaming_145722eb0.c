#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722eb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

void sub_145722eb0(struct s_145722eb0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v32, v34;
    void *v19, *v26;
    float v30, v31, v33;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fcmp_olt32x4(v7, v_shuffle32x4(v7, v7, 1, 2, 4, 7)) & v_fcmp_ole32x4(v7, v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 2, 3, 6, 7);
    v11 = (v_shuffle32x4(0, (v9 | v_shuffle32x4(v9, v9, 1, 1, 5, 5) | v10) ^ v_eq32x4(v10, v10), 4, 1, 2, 3) | v9) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v12));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
    *(uint128_t *)a1 = v18;
    v19 = (void *)a1 + 16;
    *(uint128_t *)v19 = v6;
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v8));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    v26 = (void *)a1 + 32;
    *(uint128_t *)v26 = v25;
    *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
    v33 = as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
    v34 = insert128(a4, as_u32(v33), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v18, v34, 0, 1, 2, 4);
    *(uint128_t *)v19 = v_shuffle32x4(v6, insert128(v32, as_u32(as_f32((uint32_t)v32) + v33), 0, 32), 0, 1, 2, 4);
    *(uint128_t *)v26 = v_shuffle32x4(v25, v34, 0, 1, 2, 4);
    a1->f0x48_32 = 2;
    return;
}
