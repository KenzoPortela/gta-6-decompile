#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141094180.h"
#include "unsorted/1400946e0.h"

void class_14639c3d0::vf5()
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 5)(v4);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    this->f0x8_32 = 0;
    return;
}
