#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d46950.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"

uint64_t class_146544f20::vf7(uint128_t a2)
{
    uint128_t v1, v3;
    uint64_t v2;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    if (this->f0x54_8 != 0) {
        v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1)), 0, 32);
    }
    sub_140b38ae0(((struct s_1400016d0_33 *)(this->f0x40_64)), this->f0x30_32, v1, 1);
    v2 = this->vt->vf2__purecall(this,   &v3);
    this->f0xc_32 = v3;
    return v2;
}
