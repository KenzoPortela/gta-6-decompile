#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454130c0.h"

float sub_1454130c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    void *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = a2 + v3;
            v6 = ror32(*(uint32_u *)(v5 + 8), 18);
            v3 = v3 + 68;
            v4 = as_u32(as_f32(v4) + as_f32(~rol32(ror32(*(uint32_u *)(v5 + 4) ^ v6, 16), (uint8_t)(((uint8_t)v6 & 0xf) + 2))));
            if (v2 == v3) {
                return as_f32(v4);
            }
        }
    }
    return 0.0f;
}
