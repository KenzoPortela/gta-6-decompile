#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140047d00.h"

uint64_t sub_140047d00(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            v3 = VCALL(v2, 6)(v2);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (((uint64_t)a1 << 3) - 8 == v1) {
                return v3;
            }
            v1 = v1 + 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
