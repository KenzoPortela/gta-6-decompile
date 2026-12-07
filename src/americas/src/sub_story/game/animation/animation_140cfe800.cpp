#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

float class_1467068d0::sub_140cfe800(uint128_t a2)
{
    uint128_t v1, v2, v4, v10, v13;
    float v3, v11, v12;
    struct s_140cfe800_32 *v5;
    uint32_t v6;
    struct s_1453588a0_0 *v7;
    double v8, v9;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = insert128(v1, as_u32(v3), 0, 32);
    local_6c = as_u32(v3);
    v5 = (struct s_140cfe800_32 *)this->f0x8_64;
    v6 = v5->f0x58_32;
    local_70 = v6;
    v7 = (struct s_1453588a0_0 *)this->f0x48_64;
    sub_1453588a0(v7, local_78);
    if ((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_78))) != 0) {
        sub_1453588a0(v7, local_78);
        v8 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_78))));
        sub_1452e8fa0(&local_6c, v8);
        sub_1453588a0(v7, local_78);
        v9 = (double)as_f32((uint32_t)sub_1450fe0a0(((struct s_14023cbc0_0 *)(*(uint64_u *)local_78))));
        sub_1452e8fa0(&local_70, v9);
        v4 = local_6c;
        v10 = local_70;
    } else {
        v10 = v6;
    }
    v11 = as_f32((uint32_t)v4) + v5->f0x54_f32;
    v12 = v5->f0x5c_f32;
    v13 = insert128(v4, as_u32(f32_fma(v12, v11, as_f32((uint32_t)v10))), 0, 32);
    *(float_u *)local_78 = f32_fma(v12, as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v4, as_u32(f32_min_x86(v11, as_f32((uint32_t)a2))), 0, 32))), as_f32((uint32_t)v10));
    sub_140385250(((struct s_140385250_0 *)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))))), local_78, v10, v13);
    return f32_max_x86(0.0f, *(float_u *)local_78);
}
