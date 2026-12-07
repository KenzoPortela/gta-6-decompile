#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d990.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d910.h"

int8_t class_1464fdfd0::vf11(uint64_t a2, struct s_14370d990_2 *a3)
{
    float v1, v2;
    uint8_t v3;

    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    v1 = a3->f0xacc0_f32;
    if (v1 >= this->f0x20_f32) {
        v2 = this->f0x24_f32;
        v3 = 1;
        if (__builtin_expect(!!(v2 != 0.0f), 0)) {
            v3 = v2 >= v1;
        }
        return v3;
    }
    return 0;
}
