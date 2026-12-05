#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100abf0.h"

void sub_14100abf0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            VCALL(v2, 1)(v2, a3, a4);
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return;
}
