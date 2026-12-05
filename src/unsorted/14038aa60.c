#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038aa60.h"

float sub_14038aa60(int32_t a1, void *a2)
{
    uint64_t v1, v2;
    float v3, v10;
    void *v4;
    uint32_t v5, v6, v8, v9, v11;
    uint8_t v7;

    if (__builtin_expect(!!(a1 >= 1), 1)) {
        v1 = (uint32_t)a1;
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = a2 + v2;
            v5 = ror32(*(uint32_u *)(v4 + 56), 20);
            v6 = rol32(ror32(*(uint32_u *)(v4 + 52) ^ v5, 16), (uint8_t)(((uint8_t)v5 & 0xf) + 3));
            v7 = rol8(*(uint8_t *)(v4 + 63), 1);
            v8 = ror32(*(uint32_u *)(v4 + 16), 18);
            v9 = ror32(*(uint32_u *)(v4 + 32), 17);
            v10 = as_f32(~ror32(rol32(*(uint32_u *)(v4 + 28) ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v4 + 12) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v4 + 62) ^ v7, (uint8_t)((v7 & 3) + 1)) & 0x10) == 0) {
                v11 = ror32(*(uint32_u *)(v4 + 24), 17);
                v10 = f32_min_x86(v10, as_f32(~rol32(ror32(*(uint32_u *)(v4 + 20) ^ v11, 16), (uint8_t)(((uint8_t)v11 & 0xf) + 4))));
            }
            v2 = v2 + 68;
            v3 = f32_fma(v10, as_f32(~v6), v3);
            if ((v1 << 6) + (v1 << 2) == v2) {
                return v3;
            }
        }
    }
    return 0.0f;
}
