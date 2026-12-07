#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145427370.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"

float sub_145427370(void *a1, int32_t a2, uint128_t a3)
{
    void *v1;
    struct s_145427370_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9;

    v1 = a1 + ((int64_t)(int32_t)sub_145427430(a1, (uint32_t)a2) << 8);
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = as_f32(v2->f0xc4_32);
    }
    v4 = *(float_u *)&g_14abbef4c;
    v5 = *(float_u *)(v1 + 248);
    if (!(v3 > as_f32((uint32_t)a3))) {
        v6 = v5;
    } else {
        v7 = v3 * 1.1f;
        v6 = v7;
        if (!(v5 > v7)) {
            v6 = v5;
        }
    }
    v8 = v4 * v3;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) - v6), insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), f32_fma(v8, 20.0f, v6))), 0, 32), insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), f32_fma(v8, -5.0f, v6))), 0, 32)));
    return f32_fma(v6 - v9, 0.4f, v9);
}

int32_t sub_145427430(void *a1, int32_t a2)
{
    int32_t v1;
    void *v2;

    v1 = 1 - a2;
    v2 = a1 + ((int64_t)v1 << 8);
    if (*(uint64_u *)(v2 + 40) != 0) {
        if ((*(uint8_t *)(a1 + ((int64_t)a2 << 8) + 92) & 1) != 0 && (*(uint8_t *)(v2 + 92) & 1) == 0) {
            return v1;
        }
    }
    return a2;
}
