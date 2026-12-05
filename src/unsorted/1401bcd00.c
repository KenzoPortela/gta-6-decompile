#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bcd00.h"
#include "unsorted/14001cc30.h"

void *sub_1401bcd00(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4;
    struct s_1401bcd00_32 *v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            if ((uint8_t)VCALL(v3, 15)(v3, a3, a4)   != 0) break;
            v2 = v2 + 8;
            if ((uint64_t)a1 << 3 == v2) {
                return NULL;
            }
        }
        v4 = v3->f0x20_64;
        v1 = (void *)(v4 == 0 ? v4 : (uint64_t)v3);
    }
    return v1;
}
