#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449487f0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/renderer/renderer_1449486e0.h"

float class_1466a2170::vf2(void *a2)
{
    uint128_t v1;
    float v2, v4;
    void *v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    v1 = sub_14066ea70(&local_28);
    v2 = this->f0x18_f32;
    if (v2 >= 0.0f) {
        v3 = (void *)this->f0x10_64;
        if (v3 != NULL) {
            v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, v2, 0.0));
        }
        v4 = this->f0x8_f32;
        this->f0x8_f32 = f32_fma(v2, this->f0xc_f32 - v4, v4);
    } else {
        this->f0x8_32 = v1;
    }
    this->f0xc_32 = v1;
    this->f0x18_32 = 0;
    return as_f32((uint32_t)v1);
}
