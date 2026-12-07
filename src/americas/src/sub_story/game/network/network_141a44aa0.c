#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a44aa0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

void sub_141a44aa0(struct s_141a44aa0_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15;
    uint8_t v2, v6, v7, v10;
    float v9, v12;

    if (!(a2 >= 1e-6f)) {
        return;
    }
    v1 = ror32(a1->f0x10_32, 18);
    v2 = ((uint8_t)v1 & 0xf) + 3;
    v3 = ror32(ror32(~as_u32(a2), v2), 16);
    a1->f0xc_32 = v1 ^ v3;
    v4 = ror32(a1->f0x8_32, 18);
    v5 = v4 & 0xf;
    v6 = 30 - v5;
    v7 = v5 + 2;
    v8 = rol32(ror32(a1->f0x4_32 ^ v4, 16), v7);
    v9 = as_f32(~v8);
    v10 = rol8(a1->f0x3f_8, 1);
    v11 = ror32(a1->f0x20_32, 17);
    v12 = as_f32(~ror32(rol32(a1->f0x1c_32 ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(v3, v2), 16));
    if ((rol8(a1->f0x3e_8 ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) == 0) {
        v13 = ror32(a1->f0x18_32, 17);
        v12 = f32_min_x86(v12, as_f32(~rol32(ror32(a1->f0x14_32 ^ v13, 16), (uint8_t)(((uint8_t)v13 & 0xf) + 4))));
    }
    if (v12 > v9) {
        v14 = v8;
    } else {
        v14 = ~as_u32(v12);
    }
    v15 = ror32(v14, 16);
    a1->f0x4_32 = (shl32(v15, v6) | lshr32(v15, v7)) ^ v4;
    return;
}
