#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd16d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

uint128_t sub_144fd16d0(struct s_144dc9cb0_0 *a1, struct class_146677730 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return ((struct class_146677730 *)(a2))->vf23(local_c);
    }
    return v2;
}

float class_146677730::vf23(float a2)
{
    float v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(!(a2 > 1.0f)), 0)) {
        if (!(0.0f > a2)) {
            v1 = a2;
            v2 = 0;
            this->f0xe0_f32 = v1;
            return as_f32(v2);
        }
    }
    v3 = f32_min_x86(1.0f, a2);
    v1 = as_f32((uint32_t)-(int32_t)!(a2 < 0.0f) & as_u32(v3));
    v2 = as_u32(v3);
    this->f0xe0_f32 = v1;
    return as_f32(v2);
}
