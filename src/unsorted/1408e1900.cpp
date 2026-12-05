#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e1900.h"
#include "unsorted/140066af0.h"

void class_1465d8f10::vf8()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return;
}
