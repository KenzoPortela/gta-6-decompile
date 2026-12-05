#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411225b0.h"

int32_t class_1463b7110::vf1()
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return rdi;
        }
        if ((uint8_t)VCALL(v4, 1)(v4)   != 0) {
            return rdi;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    rdi = 0;
    return rdi;
}
