#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a5ea90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/scene/scene_1407f3b00.h"

void sub_142a5ea90(struct s_142a5ea90_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v5, v6, v7;
    float v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    sub_1407f3f70(a1, &local_48, &local_58, a2);
    if (a4 != 0) {
        local_38 = *(uint128_t *)a3;
        if ((uint8_t)sub_1406741e0(a1, &local_38) == 0) {
            v1 = local_58;
            v2 = v_fmul32x4(v1, v1);
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
            v4 = as_f32(rsqrtss(as_u32(v3)));
            v5 = a1->f0x10_32;
            v6 = (uint128_t)as_u32(v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f));
            v7 = v3 > 0.0f;
            *(uint64_u *)a2 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        }
    }
    return;
}
