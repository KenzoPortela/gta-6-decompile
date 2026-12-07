#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026220.h"

float sub_143026220(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7, v8, v9;
    void *v5;
    uint8_t v6;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = (v1 << 6) + (v1 << 2);
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2 + v3;
        if (*(int32_u *)v5 < 1) goto continue_b6;
        v6 = rol8(*(uint8_t *)(v5 + 63), 1);
        if ((rol8(*(uint8_t *)(v5 + 62) ^ v6, (uint8_t)((v6 & 3) + 1)) & 0x10) != 0) {
            v7 = ror32(*(uint32_u *)(v5 + 16), 18);
            v8 = ror32(*(uint32_u *)(v5 + 32), 17);
            v4 = as_u32(f32_fma(as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 3)), 16)), as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 5)), 16)), as_f32(v4)));
        } else {
            v9 = ror32(*(uint32_u *)(v5 + 24), 17);
            v4 = as_u32(as_f32(v4) + as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v9, 16), (uint8_t)(((uint8_t)v9 & 0xf) + 4))));
        }
    continue_b6:
        v3 = v3 + 68;
    } while (v2 != v3);
    return as_f32(v4);
}
