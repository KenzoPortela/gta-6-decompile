#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380c710.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140283720.h"

float sub_14380c710(struct s_14380c710_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v12;
    float v2, v7, v9;
    uint128_t v3, v4, v5, v6, v11;
    bool v8, v10;

    v1 = a5;
    v2 = a1->f0x8_f32;
    v3 = ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    if ((a2 & 0x40) == 0) {
        v4 = (uint32_t)a4;
        v5 = v_fsub32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v3, a3, 0, 4, 2, 3));
        v6 = v_select32x4(v_fcmp_olt32x4(v5, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v5, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v8 = f32_unordered(as_f32((uint32_t)v6), v7);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v6), v7)), 0)) {
            if (!v8) {
                v9 = as_f32((uint32_t)a3);
                if (v1 != 1) {
                    return 0.0f;
                }
                return (as_f32((uint32_t)a4) - v9) * 15.0f * (a1->f0x10_f32 - a1->f0x14_f32);
            }
        }
        v10 = f32_unordered(as_f32((uint32_t)a4), as_f32((uint32_t)a3));
        if (!f32_lessgreater(as_f32((uint32_t)a4), as_f32((uint32_t)a3)) && !v10) {
            v11 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v5)) < 0.1f), 0, 32), a3, v3));
            if (v1 != 1) {
                return 0.0f;
            }
            return (as_f32((uint32_t)a4) - v9) * 15.0f * (a1->f0x10_f32 - a1->f0x14_f32);
        }
        v12 = 0;
    } else {
        v12 = as_u32((a1->f0x10_f32 - a1->f0x14_f32) * (as_f32((uint32_t)a4) - as_f32((uint32_t)v3)) * *(float_u *)&g_14abbef54);
    }
    return as_f32(v12);
}
