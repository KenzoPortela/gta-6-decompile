#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186a850.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

uint64_t sub_14186a850(struct s_14186a850_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v11, v12, v14, v15;
    uint64_t v3, v7, v8, v16;
    void *v6, *v9;
    uint8_t v10;
    float v13;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = a1->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 2);
        v8 = 0;
        do {
            v9 = v6 + v8;
            v10 = rol8(*(uint8_t *)(v9 + 63), 1);
            v11 = ror32(*(uint32_u *)(v9 + 16), 18);
            v12 = ror32(*(uint32_u *)(v9 + 32), 17);
            v13 = as_f32(~ror32(rol32(*(uint32_u *)(v9 + 28) ^ v12, (uint8_t)(((uint8_t)v12 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v9 + 12) ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v9 + 62) ^ v10, (uint8_t)((v10 & 3) + 1)) & 0x10) == 0) {
                v14 = ror32(*(uint32_u *)(v9 + 24), 17);
                v13 = f32_min_x86(v13, as_f32(~rol32(ror32(*(uint32_u *)(v9 + 20) ^ v14, 16), (uint8_t)(((uint8_t)v14 & 0xf) + 4))));
            }
            v15 = ror32(*(uint32_u *)(v9 + 8), 18);
            *(uint32_u *)(v9 + 4) = ror32(ror32(~as_u32(f32_min_x86(v13, 0.0f)), 16), (uint8_t)(((uint8_t)v15 & 0xf) + 2)) ^ v15;
            v8 = v8 + 68;
        } while (v7 != v8);
    }
    sub_1408dc650(a1, a2, a3);
    if (v4 == -1) {
        v16 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v16);
    }
    return sub_1408dc4a0(a1, v2, v1, v16);
}
