#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403dc1e0.h"
#include "unsorted/1400856c0.h"

void sub_1403dc1e0(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1403dc1e0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            sub_1403dc220(v2->f0x2c_32, v2->f0x30_64);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}

void sub_1403dc220(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            VCALL(v2, 12)(v2);
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) break;
        }
    }
    return;
}
