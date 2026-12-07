#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408a00d0.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int8_t class_146401c40::vf10()
{
    bool v1;

    v1 = as_f32((uint32_t)this->sub_1408a00f0()) > 0.0f;
    return v1;
}

float class_146401c40::sub_1408a00f0()
{
    float v1, v3;
    bool v2, v4;
    uint128_t v5;

    v1 = this->f0x24c_f32;
    if (v1 != 1.0f) {
        v2 = f32_unordered(v1, 0.0f);
        if (f32_lessgreater(v1, 0.0f) || v2) {
            if (this->f0x240_8 != 0 || this->f0x241_8 == 1) {
                v1 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)this)) + 560, v1));
            }
        }
    }
    v3 = this->f0x11c_f32;
    if (v3 == 1.0f) {
        return f32_max_x86(as_f32((uint32_t)(uint128_t)as_u32(v3)), v1);
    }
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        if (this->f0x110_8 != 0 || this->f0x111_8 == 1) {
            v5 = sub_1400fac80(((char *)((void *)this)) + 256, v3);
        } else {
            v5 = (uint128_t)as_u32(v3);
        }
    } else {
        v5 = (uint128_t)as_u32(v3);
    }
    return f32_max_x86(as_f32((uint32_t)v5), v1);
}
