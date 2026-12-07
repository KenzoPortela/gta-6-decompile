#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026400.h"

int8_t sub_143026400(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;
    float v6;
    bool v7;

    if (a1 == 0) {
        return 1;
    }
    v1 = a1;
    v2 = (v1 << 6) + (v1 << 2) - 68;
    v3 = 0;
    for (;;) {
        v4 = a2 + v3;
        v5 = ror32(*(uint32_u *)(v4 + 8), 18);
        v6 = as_f32(~rol32(ror32(*(uint32_u *)(v4 + 4) ^ v5, 16), (uint8_t)(((uint8_t)v5 & 0xf) + 2)));
        v7 = 0.0f >= v6;
        if (!(0.0f >= v6)) break;
        if (v2 != v3) {
            v3 = v3 + 68;
        } else {
            break;
        }
    }
    return v7;
}
