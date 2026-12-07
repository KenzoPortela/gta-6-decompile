#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a2860.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

int8_t sub_1416a2860(struct s_144d9e2f0_0 *a1, float a2)
{
    uint8_t v1;
    uint128_t v2;
    float v3;

    if ((uint8_t)sub_1416a28c0(a1) != 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144debd00)(a1,   &v2);
        v3 = 1.0f - as_f32((uint32_t)v2);
        v1 = a2 >= as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    }
    return v1;
}

int32_t sub_1416a28c0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xb73b1280));
    return sub_144f21480(local_10, 0);
}
