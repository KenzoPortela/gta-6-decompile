#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f230.h"

void sub_14044f230(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_149e38478;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            VCALL(v4, 7)(v4);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}
