#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14045f670.h"
#include "americas/src/sub_story/game/renderer/renderer_141900df0.h"
#include "americas/src/sub_story/game/peds/peds_142fe6ff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db220.h"

void sub_14580d9d0(struct s_14580d9d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v14, v15, v17, v22, v23, v24, v26, v27, v28;
    void *v3;
    float v6, v7, v11, v12, v13, v16, v18, v19, v20, v21, v25;
    uint8_t v8;
    bool v9, v10;
    uint8_t local_8e;
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    sub_141900df0(a1->f0x9c_32, local_88, &local_8c, &local_8e, local_8d);
    v1 = sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(v1 + 7536);
        sub_14045f670(v3, local_68);
        v4 = sub_144fc5f20(a1, local_68);
        sub_144fc5f60(v3, local_78);
        v5 = sub_144fc5f20(a1, local_78);
        v6 = f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
        v2 = insert128(v5, as_u32(v6 + v6), 0, 32);
    }
    v7 = *(float_u *)&g_149aa3334;
    v8 = local_8e;
    v9 = v8 == 0;
    v10 = v8 != 0;
    if (v10) {
        v11 = v7;
    } else {
        v11 = *(float_u *)&g_149aa332c;
    }
    v12 = *(float_u *)&g_149aa3344;
    v13 = *(float_u *)&g_149aa3348;
    v14 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
    v15 = insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32);
    if (!v9) {
        v7 = *(float_u *)&g_149aa333c;
    }
    v16 = *(float_u *)&g_149aa3338;
    v17 = ~v15 & v14;
    v18 = v13 - v12;
    v19 = as_f32(local_8c);
    v20 = v7 - v11;
    if (v10) {
        v21 = v16;
    } else {
        v21 = *(float_u *)&g_149aa3330;
    }
    v22 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v17), v18, v12));
    v23 = *(uint128_t *)local_88;
    v24 = *(uint128_u *)&g_149aa3384;
    v25 = f32_fma(v19, v20, v11);
    if (!v9) {
        v16 = *(float_u *)&g_149aa3340;
    }
    v26 = v_shuffle32x4(v24, v22, 4, 1, 2, 3);
    v27 = v_shuffle32x4(v23, insert128(v17, as_u32(f32_fma(f32_fma(v16 - v21, v19, v21 - v25), as_f32((uint32_t)v17), v25 + *(float_u *)&local_88[4])), 0, 32), 0, 4, 2, 3);
    v28 = v_select32x4(v_fcmp_olt32x4(v27, v26), v26, v_fmin_x86_32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)&g_149aa338c, 0, 4, 2, 3), v27));
    *(uint128_t *)a2 = v_shuffle32x4(v28, v28, 0, 1, 4, 4);
    return;
}
