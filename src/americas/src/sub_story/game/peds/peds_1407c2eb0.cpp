#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c2eb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"

struct s_1407c2eb0_1 *class_1466803a0::sub_1407c2eb0(struct s_1407c2eb0_1 *a2, float a3)
{
    void *v1, *v3;
    uint32_t v2;
    float v4;

    v1 = *(ptr_u *)(this->f0x8_64 + 40);
    if (v1 == NULL) {
        a2->f0x8_64 = 0;
        a2->f0x0_8 = 1;
    } else {
        v2 = this->f0x60_32;
        v3 = ((char *)((void *)this)) + 112;
        v4 = this->f0xa0_f32 - a3;
        if (__builtin_expect(!!(!(0.004166667f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))), 0)) {
            this->f0xb0_32 = v2;
            this->f0xa0_f32 = a3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, this, v3, 0.004166667f)   == 0) {
                a2->f0x0_8 = 0;
                a2->f0x8_8 = 0;
            } else {
                a2->f0x8_64 = (uint64_t)v3;
                a2->f0x0_8 = 1;
            }
        } else {
            this->f0xb0_32 = v2;
            a2->f0x0_8 = 1;
            a2->f0x8_64 = (uint64_t)v3;
        }
    }
    return a2;
}
