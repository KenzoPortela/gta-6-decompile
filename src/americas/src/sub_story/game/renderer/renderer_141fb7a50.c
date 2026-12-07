#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"

void sub_141fb7a50(struct s_141fb7a50_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141fb7a50_32 *v3;
    struct s_141fb7a50_33 *v5;
    struct s_141fb7a50_35 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_141fb7a50_34 *v15;
    struct class_1462e6510 *v16;
    float v28;
    uint8_t local_b8[32];
    uint128_t local_98;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_141fb7a50_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0x3f800000;
        a1->f0xf8_32 = v4;
        return;
    }
    v5 = (struct s_141fb7a50_33 *)v3->f0x898_64;
    if (((v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
        v6 = (struct s_141fb7a50_35 *)v5->f0x20_64;
        if (v6 == NULL || (v6->f0x416_8 & 8) == 0) {
            v4 = 0x3f800000;
            a1->f0xf8_32 = v4;
            return;
        }
        class_1462e6510__vf70((struct class_1462e6510 *)v5, local_b8);
        v7 = *(uint128_t *)local_b8;
        v8 = *(uint128_t *)&local_b8[16];
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_14013fd50(v5, local_b8, 0);
        v9 = *(uint128_t *)((void *)v5 + 112);
        v10 = *(uint128_t *)((void *)v5 + 64);
        v11 = *(uint128_t *)((void *)v5 + 80);
        v12 = *(uint128_t *)((void *)v5 + 96);
        v13 = v_shuffle32x4(v7, *(uint128_u *)local_b8, 4, 5, 2, 7);
        v14 = v_shuffle32x4(v8, *(uint128_u *)&local_b8[16], 4, 5, 2, 7);
    } else {
        v15 = (struct s_141fb7a50_34 *)sub_144e63d10(v2);
        v16 = (struct class_1462e6510 *)sub_1450021f0(v15->f0x234_32, v15->f0xb30_32);
        if (v16 == NULL) {
            v4 = 0x3f800000;
            a1->f0xf8_32 = v4;
            return;
        }
        class_1462e6510__vf70(v16, local_b8);
        v9 = *(uint128_t *)((void *)v16 + 112);
        v10 = *(uint128_t *)((void *)v16 + 64);
        v11 = *(uint128_t *)((void *)v16 + 80);
        v12 = *(uint128_t *)((void *)v16 + 96);
        v13 = *(uint128_t *)local_b8;
        v14 = *(uint128_t *)&local_b8[16];
    }
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, local_b8);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)local_b8);
    v19 = v_shuffle32x4(v_fmul32x4(v10, v18), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v11, v18), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v12, v18), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    v24 = rcpps(v13);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    v26 = rcpps(v14);
    v27 = v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v25), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v25));
    v28 = f32_fma(f32_max_x86(f32_max_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2))), 4.0f, -2.0f);
    v4 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
    a1->f0xf8_32 = v4;
    return;
}
