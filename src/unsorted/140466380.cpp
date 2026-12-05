#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140466380.h"
#include "unsorted/140466360.h"

uint64_t class_146325830::vf2()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return VCALL(v1, 2)(v1);
}
