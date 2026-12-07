#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8710.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8680.h"

uint64_t sub_1405d8710(uint32_t a1, struct s_1405d8710_1 *a2, struct s_1405d8710_2 *a3, struct s_1405d8710_3 *a4)
{
    float v1, v2, v4;
    uint128_t v3;
    int32_t v5;
    uint8_t v6;
    uint64_t v7;

    v1 = (float)(int32_t)(uint32_t)a3->f0x4_16;
    v2 = v1 * 150.0f * *(float_u *)(g_1461664d0 + ((uint64_t)(a3->f0x6_8 == 0) << 2));
    __unknown("unlifted vcvtph2ps",   a2->f0x24_32,   &v3);
    v4 = v2 / as_f32((uint32_t)v3);
    v5 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v4 + as_f32((as_u32(v4) & 0x80000000) | 0x3effffff))) + a1;
    v6 = a4->f0x2_8;
    if (__builtin_expect(!!((v6 & 1) != 0 && (a2->f0x31_8 & 1) != 0), 0)) {
        v7 = v5 + (uint32_t)f32_to_i64_trunc(v1 * 179.99998f);
    } else {
        v7 = v5;
    }
    if (__builtin_expect(!!((v6 & 8) != 0 && (a2->f0xc_8 & 0x40) != 0), 0)) {
        v7 = (uint32_t)v7 + (uint32_t)f32_to_i64_trunc(v1 * 600.0f);
    }
    return v7;
}
