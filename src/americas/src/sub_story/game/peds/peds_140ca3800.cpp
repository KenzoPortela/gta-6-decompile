#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3800.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

float class_1463246b0::vf11()
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t v5;
    uint128_t v7;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v6 != NULL) {
                v7 = VCALL(v6, 11)(v6);
                v5 = as_u32(as_f32((uint32_t)v7) + as_f32(v5));
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                return as_f32(v5);
            }
        }
    }
    return 0.0f;
}
