#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14094e190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f60f0.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"

void sub_14094e190(struct s_14094e190_0 *a1, struct s_14094e190_1 *a2)
{
    uint32_t v1, v30;
    struct s_14094e190_32 *v2;
    struct s_1400b25e0_0 *v3;
    uint64_t v4;
    uint8_t v5, v32;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v31;
    struct s_14094e190_33 *v29;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_14094e190_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    local_fc = 0;
    v4 = sub_140140130(v3, 0x1fbefc586, &local_fc);
    v5 = (local_fc == 0x981f195b) & (uint8_t)v4;
    if ((uint8_t)sub_14094e5d0(v2->f0x8_64) != 0) {
        if (a1->f0x24_32 != 1) {
            return;
        }
        a1->f0x8_8 = a1->f0x8_8 | 0x40;
        if (v2->f0x2d90_8 == 1) {
            local_e8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_e8, &local_b8);
            sub_141b8a420(&local_c8, a2);
            v6 = v_fsub32x4(local_b8, local_c8);
            v7 = v_fmul32x4(v6, v6);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 0.001f)) goto L_b12;
            sub_1414f69c0((void *)v2 + 0x28e0, &local_d8);
            v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_d8);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v12 = (uint32_t)v8;
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
            v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
            v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
            v19 = rcpps(v17);
            v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
            v22 = rcpps(v21);
            v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v23, v24)));
            v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v15 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = (struct s_14094e190_33 *)sub_144ecfea0(v2);
            v30 = v29->f0x10_32;
            local_f8 = *(uint128_t *)v29;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v30, 1,   &v31);
            if (!(as_f32((uint32_t)(as_u128(sub_145244b60(v2->f0x2bb8_32, v31, v_shuffle64x2(v28, v28, 1, 2))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.25f)) goto L_b12;
        }
        if (v5 != 0) {
            return;
        }
        sub_1404b8950(v3, 0x1fbefc586, &g_1463d5ec0, 0x8000);
        return;
    }
    v32 = a1->f0x8_8;
    if ((v32 & 0x40) == 0) {
        return;
    }
    a1->f0x8_8 = v32 & 0xbf;
L_b12:
    if (v5 != 0) {
        sub_1400b25e0(v3, 0x1fbefc586);
    }
    return;
}
