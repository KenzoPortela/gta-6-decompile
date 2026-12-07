#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094ea50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"

uint64_t class_14662e0f0::vf2()
{
    void *v1;
    struct s_14094ea50_32 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14094ea50_32 *)VCALL(v1, 20)(v1, 1);
    if (v2 != NULL) {
        this->f0x90_32 = v2->f0xb44_32;
    }
    v3 = ((float (*)(FD_ANYARGS))sub_14094eaa0)(this,   &v4);
    this->f0x94_32 = v3;
    return v4;
}

float sub_14094eaa0(struct class_14662e0f0 *a1)
{
    float v1;
    struct s_14094eaa0_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;

    v1 = a1->f0x88_f32;
    if (v1 >= 0.0f) {
        return v1;
    }
    v2 = (struct s_14094eaa0_32 *)a1->f0x80_64;
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (v3 > -1) {
            return (float)v3 * 0.01f;
        }
    }
    v4 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v4 == *(uint64_u *)(*(uint64_u *)&g_14ab5cdf8 + 3992)) {
        v5 = as_u32(f32_max_x86(*(float_u *)(g_149e2f548 + ((uint64_t)*(uint8_t *)&g_149e2f554 << 2)), a1->f0x8c_f32));
    } else {
        v5 = a1->f0x8c_32;
    }
    return as_f32(v5);
}
