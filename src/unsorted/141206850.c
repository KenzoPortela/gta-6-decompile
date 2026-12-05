#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141206850.h"
#include "unsorted/140d03110.h"

void sub_141206850(struct s_141206850_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    v1 = a1->f0x3c_32;
    if ((v1 >> 13) & 1) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 32);
    if ((v1 >> 17) & 1) {
        v3 = u128(0xc0000000c0000000, 0xc0000000c0000000);
    } else {
        v3 = u128(0xc0400000c0400000, 0xc0400000c0400000);
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v2, v3, *(uint128_u *)a1);
    return;
}
