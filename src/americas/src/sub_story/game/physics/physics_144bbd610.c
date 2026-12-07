#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd610.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

void sub_144bbd610(struct s_144bbd610_0 *a1)
{
    float v1, v3, v4, v6, v8, v10, v12, v14, v15, v16, v17, v18, v19;
    bool v2, v5, v7, v9, v11, v13;

    v1 = a1->f0x188_f32;
    v2 = a1->f0x198_64 == 0;
    if (v2) {
        v3 = 0.0f;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x1a0_f32;
    v5 = a1->f0x1b0_64 == 0;
    if (!v5) {
        v3 = v4 + v3;
    }
    v6 = a1->f0x1b8_f32;
    v7 = a1->f0x1c8_64 == 0;
    if (!v7) {
        v3 = v6 + v3;
    }
    v8 = a1->f0x1d0_f32;
    v9 = a1->f0x1e0_64 == 0;
    if (!v9) {
        v3 = v8 + v3;
    }
    v10 = a1->f0x1e8_f32;
    v11 = a1->f0x1f8_64 == 0;
    if (!v11) {
        v3 = v10 + v3;
    }
    v12 = a1->f0x200_f32;
    v13 = a1->f0x210_64 == 0;
    if (__builtin_expect(!!(!v13), 0)) {
        v3 = v12 + v3;
    }
    if (0.0f >= v3) {
        return;
    }
    if (!v2) {
        v14 = v1 * 0.0f / v3;
        a1->f0x188_32 = (uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(a1->f0x18c_f32, v14));
    }
    if (!v5) {
        v15 = v4 * 0.0f / v3;
        a1->f0x1a0_32 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(a1->f0x1a4_f32, v15));
    }
    if (!v7) {
        v16 = v6 * 0.0f / v3;
        a1->f0x1b8_32 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(a1->f0x1bc_f32, v16));
    }
    if (!v9) {
        v17 = v8 * 0.0f / v3;
        a1->f0x1d0_32 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(a1->f0x1d4_f32, v17));
    }
    if (!v11) {
        v18 = v10 * 0.0f / v3;
        a1->f0x1e8_32 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(a1->f0x1ec_f32, v18));
    }
    if (!v13) {
        v19 = v12 * 0.0f / v3;
        a1->f0x200_32 = ~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & (uint128_t)as_u32(f32_min_x86(a1->f0x204_f32, v19));
    }
    return;
}
