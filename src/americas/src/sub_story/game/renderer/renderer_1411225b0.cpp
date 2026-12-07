#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411225b0.h"

int32_t class_1463b7110::vf1()
{
    uint64_t rdi;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        rdi = 0;
        return rdi;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return rdi;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 0) {
            return rdi;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    rdi = 0;
    return rdi;
}
