#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81a60.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1405756b0.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"

void sub_141f81a60(struct class_1461f7f70 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14074b810_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;
    float v25, v26, v28;
    uint32_t v27;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = (void *)a1->f0x10_64;
    v2 = (struct s_14074b810_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14074b810(v2, &local_a8, a3);
    sub_14074b810(v2, local_b8, a2);
    v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_a8);
    v4 = v_fmul32x4(v3, v3);
    v5 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v6 = v_fmuladd32x4(v3, v5, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v7 = (uint32_t)v3;
    v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v6, v6)));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v6, v6, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
    v12 = v_select32x4(v11, v5, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
    v13 = v_select32x4(v11, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    v14 = rcpps(v12);
    v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v13);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v19)));
    v23 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v15), v_select32x4(v_fcmp_olt32x4(0, v13), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v15), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v13, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), ~v10 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_shuffle64x2(v23, v23, 1, 2);
    v25 = f32_max_x86(as_f32((uint32_t)v24 ^ 0x80000000), as_f32((uint32_t)v24));
    v26 = v25 + -3.1415927f;
    if (0.1f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) {
        v27 = 0x3fc90fdb;
    } else if (0.1f >= f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)) {
        v27 = 0xbfc90fdb;
    } else {
        v28 = as_f32((uint32_t)v24) + 1.5707964f;
        if (!(0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(v24, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28))) {
            return;
        }
        v27 = 0x40490fdb;
    }
    a1->f0xb4_32 = v27;
    return;
}
