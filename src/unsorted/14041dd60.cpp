#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041dd60.h"
#include "unsorted/1400946e0.h"

uint64_t class_14639c3d0::vf56()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = this->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            v5 = VCALL(v4, 56)(v4);
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (((uint64_t)v1 << 3) - 8 == v3) {
                return v5;
            }
            v3 = v3 + 8;
        }
    }
    return 0;
}
