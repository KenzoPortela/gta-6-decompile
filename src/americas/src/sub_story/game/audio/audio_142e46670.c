#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e46670.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"

float sub_142e46670(uint32_t a1, struct s_142e46670_1 *a2)
{
    uint32_t v1;
    float v2, v3;
    uint128_t v4;

    if ((uint8_t)sub_1400c0fb0(a1) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_1400c0fb0(a2->f0x4_32) == 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_1418806e0(a2) == 0) {
        v1 = 0x3f800000;
    } else {
        if (__builtin_expect(!!(a2->f0x8c_8 < 3), 0)) {
            v1 = *(uint32_u *)&g_147c73e7c;
        } else {
            v1 = 0x3f800000;
        }
        if (__builtin_expect(!!(a2->f0xd8_8 == 0), 0)) {
            v1 = 0x3f800000;
        }
    }
    v2 = a2->f0x50_f32;
    if (13.0f > v2) {
        v3 = v2 * 0.07692308f;
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v3), 0.8f, 0.2f)), 0, 32));
        v1 = as_u32(as_f32((uint32_t)v4) * as_f32(v1));
    }
    return as_f32(v1);
}
