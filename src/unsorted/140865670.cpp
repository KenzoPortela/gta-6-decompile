#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140865670.h"

int32_t class_14641a6a0::vf6()
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 32;
        v3 = (uint64_t)v1 * 592;
        do {
            VCALL(v2, 3)(v2, 0);
            v2 = ((char *)(v2)) + 592;
            v3 = v3 - 592;
        } while (v3 != 0);
    }
    v4 = this->f0x14_32;
    this->f0x14_32 = 0;
    return v4;
}
