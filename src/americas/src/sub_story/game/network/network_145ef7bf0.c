#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ef7bf0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_145ef7bf0(struct s_145ef7bf0_0 *a1)
{
    uint16_t v1;
    uint128_t v2, v3, v5, v7, v8;
    float v4, v6;

    v1 = *(uint16_u *)(a1->f0x40_64 + 234);
    __unknown("unlifted vcvtph2ps",   a1->f0x76_16,   &v2);
    __unknown("unlifted vcvtph2ps",   v1,   &v3);
    if (!(0.0f > as_f32((uint32_t)v2))) {
        v4 = as_f32((uint32_t)v2);
    } else {
        v4 = as_f32((uint32_t)v2 ^ 0x80000000);
    }
    if (((1e-6f > v4) & (0.0f > as_f32((uint32_t)v3))) != 0) {
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   a1->f0x78_32,   &v5);
    if (!(0.0f > as_f32((uint32_t)v5))) {
        v6 = as_f32((uint32_t)v5);
    } else {
        v6 = as_f32((uint32_t)v5 ^ 0x80000000);
    }
    __unknown("unlifted vcvtph2ps",   v1,   &v7);
    if (((1e-6f > v6) & (as_f32((uint32_t)v7) > 0.0f)) == 0) {
        __unknown("unlifted vcvtph2ps",   v1,   &v8);
        if (0.0f > as_f32((uint32_t)v8)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        return 1.0f >= as_f32((uint32_t)v3);
    }
    return 0;
}
