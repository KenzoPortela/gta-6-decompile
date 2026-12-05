#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bbc950.h"

void sub_140bbc950(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if ((uint32_t)VCALL(v2, 0)(v2)   == a3) {
            VCALL(v2, 2)(v2, a4);
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
