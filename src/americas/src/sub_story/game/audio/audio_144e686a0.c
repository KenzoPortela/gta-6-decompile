#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"

float sub_144e686a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = as_u32(as_f32(v3) + *(float_u *)(a2 + v4));
            v4 = v4 + 20;
            if (v2 == v4) {
                return as_f32(v3);
            }
        }
    }
    return 0.0f;
}
