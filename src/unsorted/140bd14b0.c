#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bd14b0.h"

void sub_140bd14b0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if ((uint32_t)VCALL(v3, 0)(v3)   == a3) {
            VCALL(v3, 1)(v3, a4, v1);
        }
        v2 = v2 + 8;
    } while ((uint64_t)a1 << 3 != v2);
    return;
}
