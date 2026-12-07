#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e686d0.h"

float sub_144e686d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    void *v5;
    float v6, v7;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0.0f;
    }
    v1 = a1;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = a2 + v3;
        if (*(uint8_t *)(v5 + 68) == 1 && *(uint32_u *)(v5 + 8) == a3) {
            v4 = as_u32(as_f32(v4) + *(float_u *)(v5 + 12));
        }
        if (a3 == 1 && *(uint32_u *)v5 == 0x9e9b3d1e) {
            v6 = *(float_u *)(v5 + 16);
            if (v6 > 0.0f) {
                v7 = *(float_u *)(v5 + 12);
                if (__builtin_expect(!!(v7 == 0.0f), 0)) {
                    v4 = as_u32(1000.0f / v6 + as_f32(v4));
                }
            }
        }
        v3 = v3 + 72;
        if (v2 == v3) break;
    }
    return as_f32(v4);
}
