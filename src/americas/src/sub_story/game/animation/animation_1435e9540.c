#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e9540.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

uint64_t sub_1435e9540(uint32_t a1, struct s_1435e9540_1 *a2, struct s_1435e9540_2 *a3, struct s_1435e9540_3 *a4)
{
    uint32_t v1, v7, v8, v9, v10, v11;
    uint128_t v2;
    float v3, v5, v6;
    uint8_t v4;

    v1 = a2->f0x30_32;
    if ((int16_t)v1 > -1) {
        __unknown("unlifted vcvtph2ps",   a2->f0x24_32,   &v2);
        v3 = as_f32((uint32_t)v2);
    } else {
        v3 = 100.0f;
    }
    v4 = a4->f0x2_8;
    v5 = (float)(int32_t)(uint32_t)a3->f0x4_16;
    v6 = v5 * 150.0f / f32_max_x86(10.0f, v3);
    v7 = f32_to_i64_trunc(v5 * 359.99997f);
    v8 = (v4 & 4) == 0 ? 0 : ((int32_t)(v1 << 9) >> 31) & v7;
    v9 = (((v1 & 0x10) | (a2->f0xc_32 & 0x2000000)) != 0 ? v7 : 0) + a1 + ((v4 & 1) == 0 ? 0 : ((v1 & 0x20100) != 256 ? 0 : (uint32_t)f32_to_i64_trunc(v5 * 179.99998f))) + (uint32_t)f32_to_i64_trunc(f32_round_trunc(v6 + as_f32((as_u32(v6) & 0x80000000) | 0x3effffff)));
    v10 = v9 + v8;
    v11 = (v4 & 2) == 0 ? v10 : ((v1 >> 20) & 1 ? (uint32_t)(v8 + (uint64_t)v9 + 4500) : v10);
    return (a2->f0x11_8 & 8) == 0 ? v11 : v11 + 0x34bc;
}
