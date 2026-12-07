#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bc810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_1457bc810(struct s_1457bc810_0 *a1, uint128_t a2)
{
    uint128_t v1, v3;
    float v2;

    if (100.0f >= as_f32((uint32_t)a2)) {
        __unknown("unlifted vcvtph2ps",   a1->f0xe2_16,   &v1);
        v2 = as_f32((uint32_t)a2) - as_f32((uint32_t)v1);
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            __unknown("unlifted vcvtps2ph",   a2,   &v3);
            a1->f0xe2_16 = v3;
        }
    }
    return;
}

void sub_1457bc870(struct s_1457bc870_0 *a1, uint128_t a2)
{
    uint128_t v1, v3, v4;
    float v2;

    __unknown("unlifted vcvtph2ps",   a1->f0xe0_32,   &v1);
    v2 = as_f32((uint32_t)a2) - as_f32((uint32_t)v1);
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))), 0)) {
        __unknown("unlifted vcvtph2ps",   a1->f0xe2_16,   &v3);
        if (as_f32((uint32_t)a2) > as_f32((uint32_t)v3)) {
            sub_1457bc810(a1, a2);
        }
        __unknown("unlifted vcvtps2ph",   a2,   &v4);
        a1->f0xe0_16 = v4;
    }
    return;
}
