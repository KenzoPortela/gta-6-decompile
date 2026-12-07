#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"

uint64_t sub_144ed4530(uint128_t a1, uint32_t a2)
{
    return sub_144ed4540(a1, a2);
}

float sub_144ed4540(float a1, uint32_t a2)
{
    float v1;
    struct s_144ed4540_32 *v2;

    if ((a2 & 0x180) == 0) {
        v1 = 1.0f;
    } else {
        v2 = *(ptr_u *)&g_14ab7f990;
        if (__builtin_expect(!!(v2->f0x18d_8 == 0 || v2->f0x134_8 != 1), 1)) {
            v1 = 1.0f;
        } else {
            v1 = as_f32(v2->f0x13c_32);
        }
    }
    return v1 * a1 * *(float_u *)(((uint8_t)a2 & 8) == 0 ? (uint64_t)&g_14ab49104 : (uint64_t)&g_14ab49298);
}
