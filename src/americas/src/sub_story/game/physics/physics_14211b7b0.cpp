#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211b7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/network/network_14512ae40.h"

float class_14667f310::vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3)
{
    uint16_t v1;
    void *v2;
    uint128_t v3, v5;
    uint32_t v4;
    float v6;

    v1 = this->f0x18_16;
    v2 = (void *)this->f0x10_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, a2->f0x8_64, 0,   &v3);
    if (this->f0x40_8 != 0) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, a3->f0x8_64, 0,   &v5);
            v6 = as_f32((uint32_t)v5);
        } else {
            v6 = 1.0f;
        }
        v4 = as_u32((f32_max_x86(as_f32((uint32_t)v3) - this->f0x34_f32, 0.0f) + f32_max_x86(this->f0x30_f32 - as_f32((uint32_t)v3), 0.0f)) * v6);
    }
    return as_f32(v4);
}
