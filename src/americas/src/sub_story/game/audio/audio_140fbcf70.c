#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fbcf70.h"

uint128_t sub_140fbcf70(float a1)
{
    uint128_t v1, v2;

    if (!(as_f32(as_u32(a1) & 0x7fffffff) > 1e-6f)) {
        v1 = 0x42340000;
    } else {
        v2 = atanf(12.0f / a1);
        v1 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 114.59155f), 0, 32);
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v1))), 0, 32));
}
