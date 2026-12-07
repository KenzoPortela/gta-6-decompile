#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t sub_141fc7660(struct s_141fc7660_0 *a1, void *a2, void *a3)
{
    struct s_141fc7660_32 *v1;
    struct s_141fc7660_33 *v2;
    uint128_t v3, v7, v8, v9;
    float v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24;
    uint64_t v5;
    struct s_141fc7660_34 *v21;
    struct s_141fc7660_35 *v22;
    uint8_t v23;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141fc7660_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1401781c0(v1->f0x14_32) == 0) {
        return 0;
    }
    v2 = (struct s_141fc7660_33 *)sub_1414fd5e0(a1);
    v3 = sub_145255c10(a1->f0xf8_16, 0.0f, 1.0f);
    v4 = v2->f0x8_f32;
    *(float_u *)a2 = f32_fma(as_f32((uint32_t)v3), v2->f0xc_f32 - v4, v4);
    v5 = sub_142b80910(a1->f0x9c_32);
    if (v5 == 0) {
        v6 = 0.0f;
    } else {
        local_98 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_98, &local_78);
        local_a8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v7 = v_fsub32x4(local_78, local_88);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    }
    v12 = v2->f0x10_f32;
    v13 = v2->f0x18_f32;
    v14 = v2->f0x20_f32;
    v15 = v2->f0x24_f32;
    v16 = f32_fma(as_f32((uint32_t)v3), v2->f0x14_f32 - v12, v12);
    v17 = f32_fma(as_f32((uint32_t)v3), v2->f0x1c_f32 - v13, v13);
    v18 = v15 - v14;
    if (v18 >= 1e-6f) {
        v19 = (v6 - v14) / v18;
        v20 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19))), v17 - v16, v16);
    } else {
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= v6), (uint128_t)as_u32(v17), (uint128_t)as_u32(v16)));
    }
    *(float_u *)a3 = v20;
    v21 = (struct s_141fc7660_34 *)v1->f0x20_64;
    v22 = (struct s_141fc7660_35 *)sub_140f177d0(v21->f0x38_32, v21->f0x3c_32);
    v23 = 1;
    if (v22 == NULL) {
        return v23;
    }
    v24 = *(float_u *)(v22->f0x10_64 + 48);
    *(float_u *)a2 = v24 * *(float_u *)a2;
    *(float_u *)a3 = v24 * *(float_u *)a3;
    return v23;
}
