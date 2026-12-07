#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a527f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144979d20.h"

float class_14669abf0::vf4(uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    float v4;
    uint8_t local_28[24];

    this->f0x8_64 = a2;
    this->f0x28_8 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf27__purecall)(this);
    v1 = this->f0x30_32;
    if (!(v1 != 2)) {
        this->vt->vf26__purecall(this, local_28);
        v3 = (uint64_t)local_28;
    } else {
        if (v1 == 0) {
            v2 = this->f0x1c_32;
            this->f0x20_32 = this->f0x18_32;
            this->f0x24_32 = v2;
            return as_f32(v2);
        }
        this->vt->vf25__purecall(this, local_28);
        v3 = (uint64_t)local_28;
    }
    v4 = as_f32((uint32_t)*(uint128_t *)v3);
    this->f0x20_f32 = v4 * this->f0x18_f32;
    v2 = as_u32(v4 * this->f0x1c_f32);
    this->f0x24_32 = v2;
    return as_f32(v2);
}
