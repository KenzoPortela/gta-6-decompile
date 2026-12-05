#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140305cc0.h"

void sub_140305cc0(struct s_140305cc0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    *(uint128_u *)((void *)a1 + 1452) = 0;
    a1->f0x5a8_32 = a1->f0x5a8_32 & 0xffff801c;
    a1->f0x5ec_32 = 0;
    v1 = a1->f0x1b8_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)((void *)a1 + v2 + 304);
            VCALL(v3, 6)(v3);
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
    }
    return;
}
