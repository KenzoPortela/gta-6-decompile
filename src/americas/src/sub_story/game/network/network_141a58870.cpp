#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a58870.h"

uint64_t class_146639100::vf1(struct s_141a58870_1 *a2)
{
    struct s_141a58870_32 *v1;
    struct s_141a58870_33 *v2;
    float v3;
    double v4, v5;
    uint32_t local_14;

    v1 = (struct s_141a58870_32 *)a2->f0x20_64;
    v2 = (struct s_141a58870_33 *)v1->f0x10_64;
    if (__builtin_expect(!!((v2->f0x52d2_8 & 2) != 0), 1)) {
        return (uint64_t)v1;
    }
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 33))(v2)) * 255.0f;
    v4 = (double)v3;
    if (v3 > 0.0f) {
        v5 = 0.5;
    } else {
        v5 = -0.5;
    }
    this->f0xb_8 = f64_to_i32_trunc(v5 + v4);
    local_14 = this->f0x8_32;
    v1 = (struct s_141a58870_32 *)VCALL(v2, 31)(v2, &local_14, 0.0);
    v2->f0x52d2_8 = v2->f0x52d2_8 | 2;
    return (uint64_t)v1;
}
