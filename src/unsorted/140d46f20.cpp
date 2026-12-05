#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d46f20.h"
#include "unsorted/1402bc450.h"

uint64_t class_146637080::vf74(uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2);
    return VCALL(v3, 8)(v3, a2);
}
