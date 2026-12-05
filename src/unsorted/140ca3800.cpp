#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ca3800.h"
#include "unsorted/140656600.h"

float class_1463246b0::vf11()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;
    uint128_t v6;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v5 != NULL) {
                v6 = VCALL(v5, 11)(v5);
                v4 = as_u32(as_f32((uint32_t)v6) + as_f32(v4));
            }
            v3 = v3 + 8;
            if ((uint32_t)v1 << 3 == v3) {
                return as_f32(v4);
            }
        }
    }
    return 0.0f;
}
