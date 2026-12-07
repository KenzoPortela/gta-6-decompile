#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a80400.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

uint128_t sub_142a80400(struct s_142a80400_0 *a1, float a2)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = a1->f0x128_f32;
    v2 = v1 - a2;
    v3 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f;
    v4 = insert128(0x3f800000, as_u32(v3), 0, 32);
    if (v3 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return v4;
    }
    a1->f0x128_f32 = a2;
    sub_140b85100(a1, 0x8d559faf);
    return sub_14076c100(a1, 8);
}
