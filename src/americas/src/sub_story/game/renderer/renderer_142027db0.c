#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142027db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

void sub_142027db0(struct s_142027db0_0 *a1, uint32_t a2, float a3, float a4)
{
    uint64_t v1, v3;
    uint128_t v2, v4;
    float v5, v6, v7, v8;

    v1 = sub_144f3aef0(a2);
    if (v1 == 0) {
        v2 = a1->f0x18_32;
    } else {
        v3 = sub_1450e52e0(v1 + 16, 45);
        v4 = sub_1452da5b0((uint32_t)v3, *(uint32_u *)&g_14abbef40);
        v5 = a1->f0x18_f32;
        if (0.0f > v5) {
            v6 = f32_fma(-as_f32((uint32_t)v4), a4, v5);
            if (!(v6 > 0.0f)) {
                v2 = (uint128_t)as_u32(v6);
                v7 = as_f32((uint32_t)v2) + a3;
                a1->f0x18_32 = ~insert128(v2, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
                return;
            }
        } else {
            if (!(v5 > 0.0f)) {
                v2 = (uint128_t)as_u32(v5);
                v7 = as_f32((uint32_t)v2) + a3;
                a1->f0x18_32 = ~insert128(v2, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
                return;
            }
            v8 = f32_fma(as_f32((uint32_t)v4), a4, v5);
            if (!(0.0f > v8)) {
                v2 = (uint128_t)as_u32(v8);
                v7 = as_f32((uint32_t)v2) + a3;
                a1->f0x18_32 = ~insert128(v2, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
                return;
            }
        }
        v2 = 0;
    }
    v7 = as_f32((uint32_t)v2) + a3;
    a1->f0x18_32 = ~insert128(v2, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
    return;
}
