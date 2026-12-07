#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e8c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14096a440.h"
#include "americas/src/sub_story/game/physics/physics_140c57130.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8d0.h"

void sub_14359e8c0(struct s_14359e8c0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint16_t v2, v9;
    uint128_t v3, v5, v7, v11, v15;
    float v4, v8, v10, v12, v14;
    uint32_t v6;
    bool v13, v16;

    if (a2 == 0) {
        v1 = sub_140fb15d0();
        v2 = a1->f0x118_16;
        v3 = sub_144d9f8d0(v2);
        v4 = *(float_u *)&g_14abbef4c;
        if ((uint8_t)v1 == 0) {
            v5 = (uint128_t)as_u32(f32_fma(v4, *(float_u *)&g_146b4e100, as_f32((uint32_t)v3)));
            v6 = v2;
        } else {
            v7 = (uint128_t)as_u32(v4);
            v8 = as_f32((uint32_t)v3);
            v6 = v2;
            v5 = insert128(v7, as_u32(f32_fma(-as_f32((uint32_t)v7), *(float_u *)&g_146b4e104, v8)), 0, 32);
        }
    } else {
        v9 = a1->f0x118_16;
        v10 = as_f32((uint32_t)sub_144d9f8d0(v9));
        v11 = *(uint32_u *)&g_14abbef4c;
        v6 = v9;
        v5 = insert128(v11, as_u32(f32_fma(-as_f32((uint32_t)v11), *(float_u *)&g_146b4e104, v10)), 0, 32);
    }
    v12 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32)));
    v13 = 0.0f > v12;
    if (0.0f > as_f32((uint32_t)v5)) {
        v14 = 0.0f;
    } else {
        v15 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v5)), 0, 32), u128(0x437f0000437f0000, 0x437f0000437f0000), insert128(v15, as_u32(as_f32((uint32_t)v15) * 255.0f), 0, 32)));
    }
    v16 = -1.0f > v12;
    a1->f0x118_16 = ((uint32_t)(v16 | v13) << 11) | (v6 & 0xfffff700) | (v16 ? 255 : f32_to_i32_trunc(v14) & 0xff);
    return;
}
