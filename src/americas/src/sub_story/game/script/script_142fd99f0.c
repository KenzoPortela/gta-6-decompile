#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142fd99f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_142fd99f0(struct s_142fd99f0_0 *a1, struct s_142fd99f0_1 *a2)
{
    struct s_142fd99f0_32 *v1;
    struct s_142fd99f0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142fd99f0_32 *)a2->f0x38_64;
    if (v1->f0x156_8 != 1) {
        return;
    }
    sub_140b38590(v1->f0x1c_8, v1->f0x20_64);
    v2 = *(ptr_u *)&g_14a9e88e8;
    if (v2 == NULL) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else if (!(v2->f0x20_f32 > 0.0f)) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v4);
        if (!(v2->f0x20_f32 > as_f32((uint32_t)v4))) {
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v5);
            v6 = (uint128_t)as_u32(as_f32((uint32_t)v5) / v2->f0x20_f32);
            v3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        }
    }
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_88);
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_98);
    v7 = local_98;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
    v13 = local_88;
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    local_88 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v14, u128(0x44ed800044ed8000, 0x44ed800044ed8000), u128(0x42c8000042c80000, 0x42c8000042c80000)), v_fmul32x4(v3, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13))), v_fmul32x4(v_fmuladd32x4(v14, u128(0x42c8000042c80000, 0x42c8000042c80000), u128(0x42c8000042c80000, 0x42c8000042c80000)), v3), 0, 1, 6, 3);
    local_a8 = local_88;
    sub_14196df30(v1, &local_a8);
    v19 = *(uint128_t *)((void *)a1 + 64);
    local_e8 = *(uint128_t *)((void *)a1 + 112);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmul32x4(v19, v3), v_fmuladd32x4(v14, u128(0x4316000043160000, 0x4316000043160000), u128(0x42c8000042c80000, 0x42c8000042c80000)));
    v25 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
    sub_144dc3790(&local_e8, &local_b8);
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v_fmul32x4(v19, v_fsub32x4(local_c8, local_b8))), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    local_88 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v_fmul32x4(v25, v24), v_fmuladd32x4(v_fneg32x4(v24), v25, u128(0x8000000080000000, 0x8000000080000000)));
    local_d8 = local_88;
    sub_14196df30(v1, &local_d8);
    return;
}
