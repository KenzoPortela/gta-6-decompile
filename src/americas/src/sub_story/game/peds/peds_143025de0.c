#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143025de0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

__regs_t sub_143025de0(struct s_143025de0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v5;
    float v4, v6;
    uint128_t v7;

    v1 = rol8(a1->f0x3f_8, 1);
    v2 = ror32(a1->f0x10_32, 18);
    v3 = ror32(a1->f0x20_32, 17);
    v4 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v3, (uint8_t)(((uint8_t)v3 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(a1->f0xc_32 ^ v2, (uint8_t)(((uint8_t)v2 & 0xf) + 3)), 16));
    if (__builtin_expect(!!((rol8(a1->f0x3e_8 ^ v1, (uint8_t)((v1 & 3) + 1)) & 0x10) == 0), 0)) {
        v5 = ror32(a1->f0x18_32, 17);
        v6 = as_f32(~rol32(ror32(a1->f0x14_32 ^ v5, 16), (uint8_t)(((uint8_t)v5 & 0xf) + 4)));
        a1 = (struct s_143025de0_0 *)(uint64_t)as_u32(v6);
        v7 = (uint128_t)as_u32(f32_min_x86(v4, v6));
    } else {
        v7 = (uint128_t)as_u32(v4);
    }
    return __regs(  (uint64_t)a1,   v7);
}
