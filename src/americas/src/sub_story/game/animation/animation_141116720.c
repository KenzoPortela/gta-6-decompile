#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141116720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13b20.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_141116720(struct s_141116720_0 *a1)
{
    struct s_141116720_32 *v1, *v6, *v17;
    uint128_t v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v25;
    struct s_141116720_33 *v4, *v18, *v24;
    float v15, v16, v22, v23;
    uint32_t v26, v27, v28, v30, v32, v33, v34;
    struct s_141116720_34 *v29;
    void *v31;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (a1->f0x34_32 != 0) {
        v1 = (struct s_141116720_32 *)a1->f0x80_64;
        v2 = *(uint32_u *)&g_14abb3358;
        v3 = 0;
        while (v1 != NULL) {
            v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fadd32x4(v3, *(uint128_u *)((void *)v1 + 208)));
            v1 = (struct s_141116720_32 *)v1->f0x0_64;
        }
        v4 = (struct s_141116720_33 *)a1->f0x90_64;
        v5 = *(uint32_u *)&g_14abb3358;
        while (v4 != NULL) {
            v3 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 80), v_fadd32x4(v3, *(uint128_u *)((void *)v4 + 208)));
            v4 = (struct s_141116720_33 *)v4->f0x0_64;
        }
        v6 = (struct s_141116720_32 *)a1->f0x80_64;
        v7 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a1->f0x98_32 + (float)(int64_t)(uint64_t)a1->f0x88_32);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3);
        v11 = 0;
        while (v6 != NULL) {
            v12 = v_fsub32x4(*(uint128_t *)((void *)v6 + 208), v10);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = (struct s_141116720_32 *)v6->f0x0_64;
            v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * v15, 0.5f), v16, v16) * v15)) + v6->f0xdc_f32)), 0, 32);
            v6 = v17;
        }
        v18 = (struct s_141116720_33 *)a1->f0x90_64;
        while (v18 != NULL) {
            v19 = v_fsub32x4(*(uint128_t *)((void *)v18 + 208), v10);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
            v23 = as_f32(rsqrtss(as_u32(v22)));
            v24 = (struct s_141116720_33 *)v18->f0x0_64;
            v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * v22, 0.5f), v23, v23) * v22)) + v18->f0xdc_f32)), 0, 32);
            v18 = v24;
        }
        v25 = v_shuffle32x4(v10, v11, 0, 1, 2, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            sub_141c10d40(a1); return;
        }
        if (*(float_u *)&g_14abb3358 + 0.5f >= as_f32((uint32_t)v11)) {
            return;
        }
        sub_143a13b20(a1);
        v26 = a1->f0x5c_32;
        if (v26 != -1) {
            v27 = (uint32_t)sub_14049dce0(v26);
            if (v27 == 0) {
                a1->f0x5c_32 = 0xffffffff;
            } else if ((v27 & 0xfffffffd) == 4) {
                sub_141c10d40(a1); return;
            }
        }
        v28 = a1->f0x18_32;
        if (v28 == 0x1ffff) {
            return;
        }
        v29 = *(ptr_u *)&g_14abbe2e8;
        v30 = v28 & 0x1ffff;
        v31 = (void *)v29->f0x28_64;
        v32 = *(uint32_u *)(v31 + ((uint64_t)v30 << 2));
        if ((~v32 & v29->f0x30_32) != 0) {
            return;
        }
        if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000) || v29->f0x0_64 == 0) {
            return;
        }
        v33 = v29->f0x8_32;
        v34 = (v30 * v33 / v33) & 0x1ffff;
        *(uint32_u *)local_78 = (*(uint32_u *)(v31 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        *(uint128_t *)&local_78[16] = v25;
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[8] = (void *)sub_143a016c0;
        *(ptr_u *)&local_58[16] = (void *)sub_142d2f420;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_58, v33);
        return;
    }
    sub_141c10d40(a1);
    a1->f0x30_8 = a1->f0x30_8 & 0xf7;
    return;
}
