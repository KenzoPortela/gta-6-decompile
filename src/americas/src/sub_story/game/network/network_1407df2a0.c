#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407df2a0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"

float sub_1407df2a0(struct s_1407df2a0_0 *a1, struct s_1407df300_0 *a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = sub_1407df300(a2, a3);
    if (a1->f0x19a9d_8 != 1) {
        return as_f32((uint32_t)v1);
    }
    v2 = a1->f0x19ad4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return as_f32((uint32_t)v1);
    }
    v3 = (void *)a1->f0x19ad8_64;
    v4 = (uint64_t)v2 << 6;
    v5 = 0;
    for (;;) {
        v6 = v3 + v5;
        if (*(uint32_u *)(v6 + 56) == 3 && *(uint8_t *)(v6 + 60) != 1) break;
        v5 = v5 + 64;
        if (v4 == v5) {
            return as_f32((uint32_t)v1);
        }
    }
    return as_f32((uint32_t)0);
}

float sub_1407df300(struct s_1407df300_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10;
    bool v8;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v3 = a1->f0x4_f32 - v1;
    v5 = v4 - v2;
    if (v3 != 0.0f) {
        v6 = (as_f32((uint32_t)a2) - v1) / v3;
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    } else {
        v7 = as_f32((uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)a2)) & 0x3f800000);
    }
    v8 = f32_unordered(v5, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v5, 0.0f) || v8), 0)) {
        v9 = (as_f32((uint32_t)a2) - v2) / v5;
        v10 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v9)), 0, 32)));
    } else {
        v10 = as_f32((uint32_t)(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= v4), 0, 32) & 0x3f800000));
    }
    return v10 * v7;
}
