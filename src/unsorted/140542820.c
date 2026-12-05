#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140542820.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1451289a0.h"

uint128_t sub_140542820(struct s_140542820_0 *a1, uint8_t a2)
{
    uint128_t v1;
    float v2, v3;

    v1 = sub_1451289a0((void *)a1 + 5264, a1->f0x8_64 & 0xfffffffffffffff0, 2);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !f32_unordered(as_f32((uint32_t)v1), 0.0f)) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        v2 = 3.0f;
    } else {
        v2 = 7.0f;
    }
    v3 = as_f32((uint32_t)v1) / v2;
    return ~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
}
