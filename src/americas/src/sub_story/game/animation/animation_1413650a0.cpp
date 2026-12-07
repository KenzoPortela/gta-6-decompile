#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413650a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146618130::vf4(struct s_140096f50_44 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    float v4, v5;

    v1 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x50_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = VCALL(v2, 75)(v2, v1, this->f0x1d_8, this->f0x1c_8, this->f0x1e_8, this->f0x1f_8);
    v4 = this->f0x18_f32;
    if (0.0f > v4 || v4 * v4 > as_f32((uint32_t)v3)) {
        v5 = this->f0x14_f32;
        if (0.0f > v5 || as_f32((uint32_t)v3) > v5 * v5) {
            return 1;
        }
    }
    return 0;
}
