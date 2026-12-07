#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_141ff4d60(struct s_141ff4d60_0 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5;
    struct s_141ff4d60_33 *v6;
    float v7, v8, v9;

    if (*(uint8_t *)(a1->f0xe8_64 + 180) != 1) {
        return 0;
    }
    v1 = *(uint128_t *)a1->f0xf8_64;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)))) {
        return 0;
    }
    v5 = sub_144ead850(a1->f0x50_64);
    v6 = (struct s_141ff4d60_33 *)a1->f0xf8_64;
    if ((uint8_t)v5 != 0) {
        v7 = v6->f0x20_f32;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7) > 0.05f) {
            return v5;
        }
        v8 = v6->f0x24_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 0.05f) {
            return v5;
        }
    }
    v9 = v6->f0x28_f32;
    return (v5 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 0.05f);
}
