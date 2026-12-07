#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faeb50.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_141faeb50(struct s_141faeb50_0 *a1)
{
    struct s_141faeb50_32 *v1;
    struct s_141faeb50_33 *v2;
    float v3, v5, v6;
    uint8_t v4, v7;

    v1 = (struct s_141faeb50_32 *)sub_1407bc1b0(a1->f0x268_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141faeb50_33 *)sub_144df8430(v1);
    v3 = v2->f0x40_f32;
    v4 = a1->f0xf6a_8;
    if ((v4 & 8) != 0) {
        v5 = v2->f0x38_f32;
        v6 = *(float_u *)&g_14a02e1a4;
        if (!(v3 >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v5, v2->f0x3c_f32 * v1->f0x8c_f32)))))) {
            return;
        }
        v7 = v4 & 0xf7;
    } else {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
            return;
        }
        v7 = v4 | 8;
    }
    a1->f0xf6a_8 = v7;
    return;
}
