#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_1455b5d70(struct s_1455b5d70_0 *a1, uint32_t a2, uint8_t a3, float a4)
{
    uint128_t xmm1;
    float v1;
    uint32_t v2;

    a1->f0x0_32 = (uint32_t)f32_to_i64_trunc(a4 * 4095.0f) & 0xfff;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = (float)(int32_t)(uint32_t)a3 + -2.0f;
        v2 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3dcccccd, as_u32(f32_fma(f32_min_x86(5.0f, v1), 0.1f, 0.5f)), 0, 32));
    } else {
        v2 = 0x3f800000;
    }
    a1->f0x4_32 = v2;
    a1->f0xc_32 = a2;
    a1->f0x8_32 = a3;
    return;
}
