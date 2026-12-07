#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/camera/camera_141b8be10.h"
#include "americas/src/sub_story/game/renderer/renderer_142cf0230.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1424a6e80(void *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    uint64_t v2, v3;
    uint8_t v9;
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[112];

    local_f8 = *(uint128_t *)a1;
    sub_144dc3790(&local_f8, local_128);
    sub_141b8c520(local_a8, a2, &local_128[8], &g_146663d78, 0, 0);
    v1 = *(uint128_t *)local_128;
    local_108 = v1;
    v2 = sub_141a1d890(local_a8, &local_108);
    sub_142cf0440(local_a8, local_e8, local_118);
    v3 = (uint32_t)v2;
    v4 = *(uint128_t *)(local_158 + ((uint32_t)v2 << 4) + 112);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) + *(float_u *)(local_158 + (v3 << 2) + 64) > 0.2f)) {
        v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > -0.087f;
    } else {
        v9 = 0;
    }
    return v9;
}
