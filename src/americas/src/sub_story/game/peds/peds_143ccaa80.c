#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_143ccaa80(struct s_143ccaa80_0 *a1)
{
    void *v1;
    struct s_143ccaa80_32 *v2;
    uint32_t v3, v7;
    uint128_t v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    bool v6;
    float v9;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = (struct s_143ccaa80_32 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return;
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_90, v2->f0x2b54_16, v2->f0x2b56_8);
    v3 = *(uint32_u *)&g_14a9b3f50;
    v4 = sub_14501bc80(sub_14501bc50(local_90), v3);
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_90, v2->f0x2b58_16, v2->f0x2b5a_8);
    v5 = sub_14501bc80(sub_14501bc50(local_90), v3);
    v6 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v6) {
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            return;
        }
    }
    v7 = *(uint32_u *)&g_14a951450;
    v8 = sinf(v7);
    v9 = as_f32((uint32_t)as_u128(cosf(v7)));
    v10 = atan2f(f32_fma(-v9, as_f32((uint32_t)v4), -(as_f32((uint32_t)v8) * as_f32((uint32_t)v5))), f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v4), -(v9 * as_f32((uint32_t)v5))));
    v11 = cosf(v10);
    v12 = as_u128(sinf(v10)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 4, -1, -1), v12, 0, 1, -1, 4);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)((void *)a1 + 0x2e20) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fadd32x4(v13, v13), local_88);
    return;
}
