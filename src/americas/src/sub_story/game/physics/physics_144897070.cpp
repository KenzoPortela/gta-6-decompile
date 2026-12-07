#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144897070.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

int8_t class_14668a450::vf6()
{
    uint128_t v1;

    if (__builtin_expect(!!((this->f0x14_8 & 0x40) != 0), 0)) {
        if ((this->f0x280_8 & 1) == 0) {
            v1 = *(uint128_u *)(((char *)((void *)this)) + 496) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (f32_max_x86(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5))), as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6))) > 0.007f) {
                return 1;
            }
            return this->f0xac_f32 > 0.007f;
        }
    }
    return 0;
}
