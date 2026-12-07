#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038aa60.h"

float sub_14038aa60(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    float v4, v11;
    void *v5;
    uint32_t v6, v7, v9, v10, v12;
    uint8_t v8;

    if (__builtin_expect(!!(a1 >= 1), 1)) {
        v1 = (uint32_t)a1;
        v2 = (v1 << 6) + (v1 << 2);
        v3 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = a2 + v3;
            v6 = ror32(*(uint32_u *)(v5 + 56), 20);
            v7 = rol32(ror32(*(uint32_u *)(v5 + 52) ^ v6, 16), (uint8_t)(((uint8_t)v6 & 0xf) + 3));
            v8 = rol8(*(uint8_t *)(v5 + 63), 1);
            v9 = ror32(*(uint32_u *)(v5 + 16), 18);
            v10 = ror32(*(uint32_u *)(v5 + 32), 17);
            v11 = as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v5 + 62) ^ v8, (uint8_t)((v8 & 3) + 1)) & 0x10) == 0) {
                v12 = ror32(*(uint32_u *)(v5 + 24), 17);
                v11 = f32_min_x86(v11, as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v12, 16), (uint8_t)(((uint8_t)v12 & 0xf) + 4))));
            }
            v3 = v3 + 68;
            v4 = f32_fma(v11, as_f32(~v7), v4);
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0.0f;
}
