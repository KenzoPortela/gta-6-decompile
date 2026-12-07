#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aceef0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint128_t sub_144aceef0(float a1, uint128_t a2, struct s_144aceef0_2 *a3)
{
    float v1, v2;

    a3->f0x4_f32 = a1;
    v1 = a3->f0x4_f32;
    v2 = v1 - a1;
    return insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) + -1e-6f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0, 32) & 0x3f800000;
}
