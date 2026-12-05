#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cdf20.h"

void sub_1401cdf20(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL) {
            VCALL(v2, 7)(v2, a3);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
