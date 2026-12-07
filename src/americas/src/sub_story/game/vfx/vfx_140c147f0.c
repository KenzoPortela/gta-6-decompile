#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140c147f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14049dce0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140c147f0(struct s_140c147f0_0 *a1)
{
    struct s_140c147f0_32 *v1;

    v1 = (struct s_140c147f0_32 *)a1->f0x258_64;
    while (v1 != NULL) {
        sub_140c14830(v1, a1->f0x270_32, a1->f0x2c0_32);
        v1 = (struct s_140c147f0_32 *)v1->f0x20_64;
    }
    return;
}

void sub_140c14830(struct s_140c14830_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v18, v19, v20, v22, v24, v25, v26;
    uint128_t v2, v3, v4, v5, v7, v11, v12, v13, v16, v17;
    bool v6;
    uint64_t v8, v9, v10;
    float v14, v15;
    struct s_140c14830_32 *v21;
    void *v23;
    uint8_t local_5138[32];
    uint8_t local_5118[64];
    uint128_t local_50d8;
    uint8_t local_50c8[16];
    uint8_t local_50b8[32];
    uint8_t local_5098[32];
    uint8_t local_5078[32];
    uint8_t local_5058[8];

    __chkstk();
    if ((a1->f0x18_8 & 2) == 0) {
        sub_141b0c150(a1); return;
    }
    sub_140ddbd80(a2, a3, local_5118);
    *(ptr_u *)local_5098 = local_50c8;
    *(ptr_u *)&local_5098[8] = (void *)sub_143a014e0;
    *(ptr_u *)local_50c8 = &local_50d8;
    *(ptr_u *)&local_5098[16] = (void *)sub_1408d04c0;
    local_50d8 = 0;
    *(uint64_u *)local_5058 = 1280;
    *(ptr_u *)&local_50c8[8] = local_5058;
    *(ptr_u *)&local_5098[24] = (void *)sub_140004380;
    sub_143a01550(a1->f0x0_64, local_5098);
    v1 = *(uint32_u *)&local_5058[4];
    v2 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), local_50d8);
    local_50d8 = v5;
    v6 = v1 == 0;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (uint64_t)v1 << 4;
        v9 = 0;
        v7 = 0;
        do {
            v10 = (uint64_t)local_5138 + v9;
            v11 = v_fsub32x4(*(uint128_t *)(v10 + 240), v5);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v9 = v9 + 16;
            v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)) + *(float_u *)(v10 + 252))), 0, 32);
        } while (v8 != v9);
    }
    if (v6) {
        sub_141b0c150(a1);
        return;
    }
    v16 = (uint32_t)v5;
    v17 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_5118[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_5118[16], v_fmuladd32x4(*(uint128_t *)local_5118, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_5118[48]))), v7, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        sub_141b0c150(a1);
        return;
    }
    if (1.0f >= as_f32((uint32_t)v7)) {
        return;
    }
    sub_143a01590(a1);
    v18 = a1->f0xc_32;
    if (v18 != -1) {
        v19 = (uint32_t)sub_14049dce0(v18);
        if (v19 == 0) {
            a1->f0xc_32 = 0xffffffff;
        } else if ((v19 & 0xfffffffd) == 4) {
            sub_141b0c150(a1);
            return;
        }
    }
    v20 = a1->f0x8_32;
    if (v20 == 0x1ffff) {
        return;
    }
    v21 = *(ptr_u *)&g_14abbe2e8;
    v22 = v20 & 0x1ffff;
    v23 = (void *)v21->f0x28_64;
    v24 = *(uint32_u *)(v23 + ((uint64_t)v22 << 2));
    if ((~v24 & v21->f0x30_32) != 0) {
        return;
    }
    if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000) || v21->f0x0_64 == 0) {
        return;
    }
    v25 = v21->f0x8_32;
    v26 = (v22 * v25 / v25) & 0x1ffff;
    *(uint32_u *)local_50b8 = (*(uint32_u *)(v23 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    *(uint128_t *)&local_50b8[16] = v17;
    *(ptr_u *)local_5078 = local_50b8;
    *(ptr_u *)&local_5078[8] = (void *)sub_143a016c0;
    *(ptr_u *)&local_5078[16] = (void *)sub_142d2f420;
    *(ptr_u *)&local_5078[24] = (void *)sub_140004380;
    ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_5078, v25);
    return;
}
