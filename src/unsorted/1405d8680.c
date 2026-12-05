#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d8680.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140132370.h"

uint64_t sub_1405d8680(uint32_t a1, struct s_1405d8680_1 *a2, struct s_1405d8680_2 *a3, struct s_1405d8680_3 *a4)
{
    float v1, v3;
    uint128_t v2;
    int32_t v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (float)(int32_t)(uint32_t)a3->f0x4_16;
    __unknown("unlifted vcvtph2ps",   a2->f0x24_32,   &v2);
    v3 = v1 * 150.0f / as_f32((uint32_t)v2);
    v4 = (uint32_t)f32_to_i64_trunc(f32_round_trunc(v3 + as_f32((as_u32(v3) & 0x80000000) | 0x3effffff))) + a1;
    v5 = a4->f0x2_8;
    if (__builtin_expect(!!((v5 & 1) == 0 || (a2->f0x31_8 & 1) == 0), 1)) {
        v6 = v4;
    } else {
        v6 = v4 + (uint32_t)f32_to_i64_trunc(v1 * 179.99998f);
    }
    if ((v5 & 8) != 0 && (a2->f0xc_8 & 0x40) != 0) {
        v6 = (uint32_t)v6 + (uint32_t)f32_to_i64_trunc(v1 * 600.0f);
    }
    return v6;
}
