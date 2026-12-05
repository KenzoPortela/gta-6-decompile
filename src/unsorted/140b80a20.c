#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b80a20.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140155910.h"

void sub_140b80a20(struct s_140b80a20_0 *a1, struct s_140b80a20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    if (__builtin_expect(!!((a2->f0x8_8 & 1) == 0), 0)) {
        VCALL(a2, 4)(a2);
    }
    a2->f0x8_64 = 0;
    return;
}
