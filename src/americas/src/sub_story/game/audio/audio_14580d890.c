#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

uint128_t sub_14580d890(struct s_14522cfc0_0 *a1, uint128_t a2, struct s_14580d890_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10;
    float v6, v7, v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a3->f0x51_8 & 1) == 0) {
        v1 = *(uint128_t *)((void *)a3 + 16);
        v2 = *(uint128_t *)(a4 + 16);
        v3 = v_fsub32x4(v1, *(uint128_u *)a3);
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fmuladd32x4(v2, u128(0xbe99999abe99999a, 0xbe99999abe99999a), v_fadd32x4(v1, u128(0x3f400000, 0x0)));
        local_58 = v5;
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = (uint128_t)as_u32(f32_max_x86(0.0f, 4.5f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6))));
        local_48 = v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5);
        if ((uint8_t)sub_141a3c030(a1, &local_58, &local_48, &local_68, 0x3d4ccccd) == 0) {
            v9 = v_fsub32x4(local_68, *(uint128_u *)(a4 + 48));
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            a2 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)))), 0, 32);
        }
    }
    return a2;
}
