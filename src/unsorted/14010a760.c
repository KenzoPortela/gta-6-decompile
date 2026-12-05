#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010a760.h"

void sub_14010a760(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(*(uint64_u *)(a2 + v1) + 372);
            if (v2 != 0) {
                v3 = v2;
                *(uint32_u *)a3 = v3;
                return;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    v3 = 0;
    *(uint32_u *)a3 = v3;
    return;
}
