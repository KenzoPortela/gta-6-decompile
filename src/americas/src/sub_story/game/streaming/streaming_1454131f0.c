#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454131f0.h"

float sub_1454131f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    float v4, v9, v10;
    void *v5;
    uint8_t v6;
    uint32_t v7, v8, v11;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2);
        v3 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = a2 + v3;
            v6 = rol8(*(uint8_t *)(v5 + 63), 1);
            v7 = ror32(*(uint32_u *)(v5 + 16), 18);
            v8 = ror32(*(uint32_u *)(v5 + 32), 17);
            v9 = as_f32(~ror32(rol32(*(uint32_u *)(v5 + 28) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v5 + 12) ^ v7, (uint8_t)(((uint8_t)v7 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(v5 + 62) ^ v6, (uint8_t)((v6 & 3) + 1)) & 0x10) != 0) {
                v10 = v9;
            } else {
                v11 = ror32(*(uint32_u *)(v5 + 24), 17);
                v10 = f32_min_x86(v9, as_f32(~rol32(ror32(*(uint32_u *)(v5 + 20) ^ v11, 16), (uint8_t)(((uint8_t)v11 & 0xf) + 4))));
            }
            v4 = v10 + v4;
            v3 = v3 + 68;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0.0f;
}
