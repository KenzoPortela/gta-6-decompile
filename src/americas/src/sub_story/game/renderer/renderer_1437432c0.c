#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437432c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_1437432c0(struct s_1437432c0_0 *a1, float a2)
{
    uint128_t xmm0;
    uint32_t v1;
    float v2;

    v1 = a1->f0x2c_32;
    v2 = f32_fma((float)(int32_t)((v1 >> 16) & 0xff), 0.003921569f, -a2);
    if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(xmm0, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return;
    }
    a1->f0x2c_32 = ((uint32_t)(uint8_t)f32_to_i64_trunc(a2 * 255.0f) << 16) | (v1 & 0xff00ffff);
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(a1, (uint8_t)v1); return;
}
