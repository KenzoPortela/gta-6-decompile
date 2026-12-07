#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b849c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145430ea0.h"

int8_t sub_141b849c0(struct s_141b849c0_0 *a1, struct s_141b849c0_1 *a2, void *a3, uint8_t a4)
{
    struct s_141b849c0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3, v9, v11, v12, v13, v14, v15, v16, v18, v23, v24, v27, v28, v30, v31, v32, v33, v34;
    void *v5, *v6, *v26, *v29;
    uint32_t v7;
    struct s_144f485a0_0 *v8;
    struct s_141b849c0_33 *v10;
    float v17, v19, v20, v21, v22;
    v256_t v25;
    uint8_t local_8d;
    uint32_t local_8c;
    uint8_t local_88[32];

    v1 = (struct s_141b849c0_32 *)VCALL(a2, 18)(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x44_32 == 0) {
        return 0;
    }
    local_8d = a4;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x30_32;
        v5 = *(ptr_u *)(a1->f0x38_64 + 120);
        local_8c = 0xffffffff;
        v6 = v5 + (v4 << 5);
        sub_14006feb0(v1->f0x0_64, *(uint32_u *)(*(uint64_u *)v6 + (v2 << 2)), &local_8c);
        v7 = local_8c;
        if (v7 == -1) {
            return 0;
        }
        v8 = (struct s_144f485a0_0 *)sub_144e258f0(a2);
        if (v8 == NULL) {
            sub_14518fd50(v1, local_88, v7, __noarg);
            v9 = *(uint128_t *)local_88;
        } else {
            sub_145430ea0(v8, v7, local_88, __noarg);
            v9 = *(uint128_t *)&local_88[16];
        }
        v10 = (struct s_141b849c0_33 *)(uint64_t)a1->f0x44_32;
        v2 = v2 + 1;
        v11 = v_fadd32x4(v9, *(uint128_u *)(v6 + 16));
        v3 = v_fadd32x4(v11, v3);
    } while (v2 < (uint64_t)v10);
    v12 = (uint128_t)as_u32((float)(int32_t)v2);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rcpps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v3);
    if (local_8d != 0) {
        v16 = v_fsub32x4(v11, v15);
        v17 = a1->f0x134_f32;
        v10 = (struct s_141b849c0_33 *)a1->f0x38_64;
        v18 = v_fmul32x4(v16, v16);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
        v22 = f32_max_x86(f32_sqrt(f32_max_x86(f32_fma(v17, v17, -(v21 * v21)), 0.0f)), 0.1f);
        if (v10->f0x1e8_8 != 1) {
            v23 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
            v15 = v_shuffle32x4(v15, insert128(v23, as_u32(as_f32((uint32_t)v23) - v22), 0, 32), 0, 4, 2, 3);
        } else {
            v24 = v_shuffle64x2(v15, v15, 1, 2);
            v15 = v_shuffle32x4(v15, insert128(v24, as_u32(as_f32((uint32_t)v24) - v22), 0, 32), 0, 1, 4, 3);
        }
    }
    v25 = *(v256_u *)((void *)a2 + 64);
    v26 = a3 + 32;
    *(v256_u *)v26 = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)a3 = v25;
    v27 = (uint32_t)v15;
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = a3 + 48;
    v30 = *(uint128_t *)v29;
    v31 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v26, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)a3, v30)));
    v32 = v_shuffle32x4(v31, v30, 0, 1, 2, 7);
    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28), v32));
    v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
    *(uint128_t *)v29 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v30), 0, 1, 2, 7);
    return 1;
}
