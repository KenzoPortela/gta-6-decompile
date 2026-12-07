#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fae730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141230a70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t sub_141fae730(struct s_141fae730_0 *a1)
{
    float v1, v3, v7, v8, v10, v12, v13;
    void *v2;
    uint128_t v4, v5, v6, v9, v11;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x4c_f32;
    if (v1 >= 0.0f) {
        return (uint128_t)as_u32(v1);
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0x3f800000;
    }
    sub_141230a70(a1, &local_38);
    local_28 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_28, &local_48);
    v3 = a1->f0x48_f32;
    if (v3 > 0.0f) {
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        v10 = as_f32((uint32_t)v9) * 1.25f / v3 + -0.25f;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32));
        v12 = as_f32((uint32_t)v11) * as_f32((uint32_t)v11);
        if (!(v12 > 0.0f)) {
            return 0x3dcccccd;
        }
        v13 = f32_fma(v12, 0.9f, 0.1f);
        return v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32));
    }
    return 0x3f800000;
}
