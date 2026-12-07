#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076cd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_143b707c0.h"

int32_t sub_140076cd0(uint32_t a1, uint32_t a2)
{
    struct s_140076cd0_32 *v1;
    int32_t v2;
    float v3;

    v1 = *(ptr_u *)&g_14928d7b0;
    if (v1 != NULL) {
        v2 = a1 + a2;
        v3 = as_f32((uint32_t)sub_143b707c0(v1->f0x4_32, v1->f0x8_64, (uint32_t)v2));
        if (1.0f > v3) {
            return f32_to_i32_trunc(v3 * (float)v2);
        }
    }
    return 0xffffffff;
}
