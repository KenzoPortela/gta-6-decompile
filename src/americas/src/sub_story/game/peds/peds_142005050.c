#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005050.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

float sub_142005050(struct class_1463d6d70 *a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v3, v5, v7, v8, v9, v10;
    uint128_t v2, v4;
    bool v6;
    uint8_t local_38[12];

    v1 = as_f32((uint32_t)a2) * a4;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    if (__builtin_expect(!!(a1->f0xb8_8 == 1), 1)) {
        v3 = as_f32((uint32_t)a3) * 1.2f;
        v4 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), insert128(0x3f99999a, as_u32(f32_fma(-as_f32((uint32_t)a3), 1.2f, -0.0f)), 0, 32), insert128(a3, as_u32(v3), 0, 32));
        v2 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), v1)), 0, 32);
    } else {
        v5 = a1->f0xac_f32;
        v6 = f32_unordered(v5, -1.0f);
        if (!f32_lessgreater(v5, -1.0f) && !v6) {
            return as_f32((uint32_t)v2);
        }
        sub_144fbe900(a1, local_38);
        v7 = *(float_u *)&local_38[8];
        if (!(v1 > v7)) {
            if (v5 != 0.0f) {
                v8 = v5 * 0.5f;
                if (!(0.0f > v8)) {
                    v9 = f32_min_x86(1.0f, v8);
                    if (v9 > 0.0f) {
                        v10 = f32_fma(v1 - v7, v9, v7);
                        return as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < v1), 0, 32), v2, (uint128_t)as_u32(f32_min_x86(v7, v10))));
                    }
                }
            }
            v2 = (uint128_t)as_u32(v7);
        }
    }
    return as_f32((uint32_t)v2);
}
