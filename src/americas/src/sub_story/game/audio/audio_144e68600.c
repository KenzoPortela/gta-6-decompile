#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"

uint128_t sub_144e68600(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint128_t v3;
    float v5, v7, v8;
    void *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = 0;
    v4 = 0;
    v5 = 0.0f;
    for (;;) {
        v6 = a2 + v4;
        v7 = as_f32((uint32_t)v3) + *(float_u *)(v6 + 4);
        v8 = v5 + *(float_u *)v6;
        v4 = v4 + 20;
        if (v2 != v4) {
            v3 = insert128(v3, as_u32(v7), 0, 32);
            v5 = v8;
        } else {
            break;
        }
    }
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & insert128(v3, as_u32(v7 / v8), 0, 32);
}
