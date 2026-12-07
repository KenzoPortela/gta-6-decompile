#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1443ecd60.h"
#include "americas/src/sub_story/game/control/control_1443eccf0.h"

uint64_t class_14661da70::vf4(struct s_1443ecd60_1 *a2)
{
    struct s_1443ecd60_32 *v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5;

    v1 = (struct s_1443ecd60_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v1->f0x10_32 == 170) {
        v3 = this->f0x14_f32;
        v4 = v1->f0x130_f32;
        if (!(v3 > 0.0f) || !(v3 > v4)) {
            v5 = this->f0x10_32;
            v2 = (uint32_t)(v_fcmp_uge32x4(0, v5) | v_fcmp_uge32x4(v5, (uint128_t)as_u32(v4)));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
