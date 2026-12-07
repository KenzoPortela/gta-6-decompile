#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145413120.h"

float sub_145413120(uint32_t a1, void *a2)
{
    uint32_t v1, v8, v10, v11;
    uint64_t v2, v3, v4;
    float v5, v9;
    void *v6;
    uint8_t v7;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 6) + (v2 << 2);
        v4 = 0;
        v5 = 0.0f;
        do {
            v6 = a2 + v4;
            v7 = rol8(*(uint8_t *)(v6 + 63), 1);
            if (__builtin_expect(!!((rol8(*(uint8_t *)(v6 + 62) ^ v7, (uint8_t)((v7 & 3) + 1)) & 0x10) == 0), 0)) {
                v8 = ror32(*(uint32_u *)(v6 + 24), 17);
                v9 = as_f32(~rol32(ror32(*(uint32_u *)(v6 + 20) ^ v8, 16), (uint8_t)(((uint8_t)v8 & 0xf) + 4)));
            } else {
                v10 = ror32(*(uint32_u *)(v6 + 16), 18);
                v11 = ror32(*(uint32_u *)(v6 + 32), 17);
                v9 = as_f32(~ror32(rol32(*(uint32_u *)(v6 + 28) ^ v11, (uint8_t)(((uint8_t)v11 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(v6 + 12) ^ v10, (uint8_t)(((uint8_t)v10 & 0xf) + 3)), 16));
            }
            v5 = v9 + v5;
            v1 = as_u32(v5);
            v4 = v4 + 68;
        } while (v3 != v4);
    }
    return as_f32(v1);
}
