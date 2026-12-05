#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140047d40.h"
#include "unsorted/14053c4c0.h"

int8_t class_14652bd80::vf6()
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_140047d40_32 *v4;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)this->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140047d40_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        v5 = sub_14053c4c0(v4->f0x44_32, ((void *)(v4->f0x48_64)));
        if ((uint8_t)v5 == 0) break;
        if (((uint64_t)v1 << 3) - 8 == v3) break;
        v3 = v3 + 8;
    }
    return v5;
}
