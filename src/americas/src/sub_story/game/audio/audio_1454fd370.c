#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454fd370.h"
#include "americas/src/sub_story/game/audio/audio_1411684a0.h"

float sub_1454fd370(struct s_1454fd370_0 *a1, uint8_t a2)
{
    float v1;

    if (__builtin_expect(!!(a1 != NULL && (a2 & 1) == 0), 1)) {
        v1 = *(float_u *)(a1->f0x10_64 + 64);
        if (v1 != 0.0f) {
            return f32_min_x86(v1, 200.0f);
        }
    }
    return f32_min_x86(200.0f, 200.0f);
}
